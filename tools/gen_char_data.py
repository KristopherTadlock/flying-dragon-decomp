#!/usr/bin/env python3
"""Wave199 W3: char-overlay data schema + serializer proof (Flying Dragon USA).

Parses flyingdragon.yaml + src/matched/ov<N>_func_*.c init sources from the
repo, partitions each of the 38 character overlays' data segment into the
83 canonical chunks (HEAD + 81 pointed-to tables + 72-slot descriptor),
classifies each chunk's element type from pooled evidence, builds a typed
intermediate representation (pointers stored as data-relative offsets;
descriptor derived from chunk offsets, not copied), serializes big-endian,
and verifies byte-identity against baserom.z64 for all 397,152 bytes.

Also emits inventory.json and char_data_schema.h next to this script, and
(--layout-check) compiles a per-overlay C layout instantiation with
_Static_assert(offsetof == inventory offset) for every chunk.

No ROM bytes are written out: only offsets, sizes, types and hashes.
Usage: gen_char_data.py [--repo PATH] [--layout-check]
       gen_char_data.py --repo PATH --emit-c DIR
         Build integration (wave205): also emit one generated C source
         per overlay (DIR/char_data_ov<N>.c, gitignored like every
         generated/ file) instantiating CharData from
         include/char_data_schema.h. Pointer entries are &member[i]
         initializers, so the linker rebases them to whichever VRAM
         base the overlay is linked at (even/odd pair identity above);
         the descriptor is derived from chunk offsets, not copied.
         With --emit-c the header/inventory next to this script are
         NOT rewritten, so a build never dirties the tree.
"""
import argparse, collections, hashlib, json, pathlib, re, struct, subprocess, sys, tempfile

CANONICAL_ORDER = (
    'HEAD unk15C unk124 unk0 unk4 unk8 unkC unk74 unk78 unk7C unk80 unk84 '
    'unk88 unk8C unk90 unk94 unk98 unk9C unkA0 unkA4 unkA8 unkB0 unkB4 unkBC '
    'unkC0 unkC4 unkC8 unkCC unkD0 unkD4 unkE4 unkE8 unkEC unk100 unk104 '
    'unk108 unk10C unk110 unk4C unk50 unk54 unk58 unk5C unk60 unk64 unk68 '
    'unk12C unk130 unk114 unk6C unk70 unk118 unkD8 unkDC unk160 unk164 '
    'unk168 unk16C unk120 unk18 unk20 unk10 unk14 unk28 unk2C unk30 unk34 '
    'unk38 unk3C unk40 unk134 unk138 unk44 unk48 DESC unk148 unk158 unk150 '
    'unk154 unk144 unk13C unk140 unk14C').split()
assert len(CANONICAL_ORDER) == 83

def parse_yaml(repo):
    segs, cur = [], None
    for line in (repo / 'flyingdragon.yaml').read_text().splitlines():
        m = re.match(r'  - name: overlay(\d+)$', line)
        if m:
            cur = {'n': int(m.group(1)), 'subs': []}; segs.append(cur); continue
        if re.match(r'  - (type:|\[)', line):
            cur = None; continue
        if cur is not None:
            m = re.match(r'    (start|vram): (0x[0-9A-Fa-f]+)$', line)
            if m: cur[m.group(1)] = int(m.group(2), 16)
            m = re.match(r'      - \[(0x[0-9A-Fa-f]+), (\w+)(?:, ([^\]]+))?\]', line)
            if m: cur['subs'].append((int(m.group(1), 16), m.group(2), m.group(3)))
            m = re.match(r'      - \{ type: bss, vram: (0x[0-9A-Fa-f]+) \}', line)
            if m: cur['bss'] = int(m.group(1), 16)
    return [s for s in segs if s['n'] >= 6]

def parse_init(repo, n, vram):
    t = (repo / f'src/matched/ov{n}_func_{vram:08X}.c').read_text()
    return [(m.group(1), int(m.group(2)[2:], 16), '(s32)&' in m.group(0))
            for m in re.finditer(
                r'arg0->(unk[0-9A-Fa-f]+) = (?:\(s32\)&)?(D_[0-9A-Fa-f]+);', t)]

def load(repo, rom):
    ovs = {}
    for s in parse_yaml(repo):
        n = s['n']; dr = s['subs'][1][0]
        assert s['subs'][1][1] == 'bin' and dr - s['start'] == 0x3E0
        dv = s['vram'] + (dr - s['start']); size = s['bss'] - dv
        a = parse_init(repo, n, s['vram'])
        slots = sorted(set(x[1] for x in a if not x[2]))
        ds, de = slots[0], slots[-1] + 4
        vals = {f: (slot if c else struct.unpack(
            '>I', rom[dr + slot - dv:dr + slot - dv + 4])[0]) for f, slot, c in a}
        bounds = sorted(set([dv, dv + size, ds, de] + list(vals.values())))
        chunks = []
        for i, b in enumerate(bounds[:-1]):
            owners = tuple(sorted(f for f, t in vals.items() if t == b))
            name = owners[0] if owners else ('HEAD' if b == dv else 'DESC')
            chunks.append({'name': name, 'owners': owners,
                           'offset': b - dv, 'size': bounds[i + 1] - b})
        ovs[n] = dict(n=n, rom_start=s['start'], vram=s['vram'], data_rom=dr,
                      data_vram=dv, size=size, assigns=a, desc_start=ds,
                      desc_end=de, vals=vals, chunks=chunks,
                      data=rom[dr:dr + size])
    return ovs

def chunk_bytes(o, ch):
    return o['data'][ch['offset']:ch['offset'] + ch['size']]

def classify(ovs):
    """Element kind per chunk name, from pooled evidence over the 19 even
    overlays (odd overlays are pointer-rebased duplicates, proved below).
    ptr: every word points into own data. word: some words do (union).
    s16: every s16 in [-1024,1024]. s32: storage type, consumer type
    unknown. Grades: ptr/word = proven by values; s16 = strong; s32 = weak."""
    kinds, stats = {}, {}
    for name in CANONICAL_ORDER:
        ptrw = totw = s16small = s16tot = zerob = totb = 0
        exts, norm_hashes = [], set()
        for n, o in ovs.items():
            ch = next(c for c in o['chunks'] if c['name'] == name)
            exts.append(ch['size'])
            if n % 2: continue
            raw = chunk_bytes(o, ch); norm = bytearray(raw)
            for i in range(0, len(raw) - 3, 4):
                w = struct.unpack('>I', raw[i:i + 4])[0]; totw += 1
                if o['data_vram'] <= w < o['data_vram'] + o['size']:
                    ptrw += 1
                    norm[i:i + 4] = struct.pack('>I', w - o['data_vram'])
            for i in range(0, len(raw) - 1, 2):
                v = struct.unpack('>h', raw[i:i + 2])[0]; s16tot += 1
                s16small += -1024 <= v <= 1024
            zerob += raw.count(0); totb += len(raw)
            norm_hashes.add(hashlib.sha256(bytes(norm)).hexdigest())
        if name == 'DESC' or ptrw == totw: kind = 'ptr'
        elif ptrw: kind = 'word'
        elif s16small == s16tot: kind = 's16'
        else: kind = 's32'
        kinds[name] = kind
        stats[name] = dict(kind=kind, extent_min=min(exts), extent_max=max(exts),
                           extent_distinct=len(set(exts)),
                           ptr_word_frac=round(ptrw / totw, 4) if totw else 0,
                           s16_small_frac=round(s16small / s16tot, 4) if s16tot else 0,
                           zero_byte_frac=round(zerob / totb, 4) if totb else 0,
                           distinct_normalized=len(norm_hashes))
    return kinds, stats

def to_ir(o, kinds):
    """Typed IR: list of (name, kind, values). Pointers -> data offsets.
    DESC values are derived from chunk offsets via the slot->field map."""
    slot_fields = {}
    for f, slot, c in o['assigns']:
        if not c: slot_fields.setdefault(slot, []).append(f)
    desc_order = [slot_fields[s][0] for s in sorted(slot_fields)]
    off = {c['name']: c['offset'] for c in o['chunks']}
    # unk18/unk1C share a chunk; canonical name is unk18
    off['unk1C'] = off['unk18']
    ir = []
    for ch in o['chunks']:
        name, kind, raw = ch['name'], kinds[ch['name']], chunk_bytes(o, ch)
        if name == 'DESC':
            vals = [off[f] for f in desc_order]          # derived, not copied
            read = [struct.unpack('>I', raw[i:i + 4])[0] - o['data_vram']
                    for i in range(0, len(raw), 4)]
            assert vals == read, (o['n'], 'descriptor derivation mismatch')
        elif kind == 'ptr':
            vals = [struct.unpack('>I', raw[i:i + 4])[0] - o['data_vram']
                    for i in range(0, len(raw), 4)]
            assert all(0 <= v < o['size'] for v in vals)
        elif kind == 'word':
            vals = []
            for i in range(0, len(raw), 4):
                w = struct.unpack('>I', raw[i:i + 4])[0]
                if o['data_vram'] <= w < o['data_vram'] + o['size']:
                    vals.append(('ptr', w - o['data_vram']))
                else:
                    vals.append(('s32', struct.unpack('>i', raw[i:i + 4])[0]))
        elif kind == 's16':
            vals = list(struct.unpack(f'>{len(raw)//2}h', raw))
        else:
            vals = list(struct.unpack(f'>{len(raw)//4}i', raw))
        ir.append((name, kind, vals))
    return ir

def serialize(o, ir):
    out = bytearray()
    for name, kind, vals in ir:
        if kind == 'ptr':
            out += b''.join(struct.pack('>I', o['data_vram'] + v) for v in vals)
        elif kind == 'word':
            out += b''.join(struct.pack('>I', o['data_vram'] + v) if t == 'ptr'
                            else struct.pack('>i', v) for t, v in vals)
        elif kind == 's16':
            out += struct.pack(f'>{len(vals)}h', *vals)
        else:
            out += struct.pack(f'>{len(vals)}i', *vals)
    return bytes(out)

def emit_header(path, kinds, stats, ovs):
    o6 = ovs[6]
    slot_fields = {}
    for f, slot, c in o6['assigns']:
        if not c: slot_fields.setdefault(slot, []).append(f)
    desc_order = [slot_fields[s] for s in sorted(slot_fields)]
    consts = [f for f, _, c in o6['assigns'] if c]
    elem = {'ptr': 'CharPtr', 'word': 'CharWord', 's16': 's16', 's32': 's32'}
    L = []
    L.append('/* Wave199 W3 char-overlay data schema (generated by serializer.py;')
    L.append('   do not hand-edit kinds/order -- rerun serializer.py).')
    L.append('   Flying Dragon USA, 38 char overlays, 397152 data bytes.')
    L.append('   Layout: 83 chunks in canonical order in every overlay;')
    L.append('   chunk sizes vary per character (19 unique datasets, each')
    L.append('   present at both VRAM bases). Sizes are supplied per overlay')
    L.append('   as CHAR_SZ_<chunk> byte-size macros before including. */')
    L.append('#ifndef CHAR_DATA_SCHEMA_H')
    L.append('#define CHAR_DATA_SCHEMA_H')
    # stddef only for offsetof in the host layout check; IDO 5.3 as
    # invoked by the Makefile has no system include path, and the
    # generated build sources include this header under IDO.
    L.append('#ifdef CHAR_DATA_HOST_CHECK')
    L.append('#include <stddef.h>')
    L.append('#endif')
    L.append('typedef signed char s8; typedef unsigned char u8;')
    L.append('typedef short s16; typedef unsigned short u16;')
    L.append('typedef int s32; typedef unsigned int u32;')
    L.append('#ifdef CHAR_DATA_HOST_CHECK')
    L.append('typedef u32 CharPtr; /* host layout check: target void* is 4B */')
    L.append('#define CHAR_FIELD(T) u32')
    L.append('#else')
    L.append('typedef void *CharPtr;')
    L.append('#define CHAR_FIELD(T) T *')
    L.append('#endif')
    L.append('typedef union { CharPtr p; s32 i; } CharWord;')
    L.append('')
    L.append('/* Descriptor: 72 pointer slots at DESC chunk; slot -> Big field(s).')
    L.append('   unk18 and unk1C share slot 40. 9 further Big fields are')
    L.append('   address constants in the init code: ' + ' '.join(consts) + '. */')
    L.append('typedef struct { CharPtr slot[72]; } CharDescriptor;')
    for i, fs in enumerate(desc_order):
        L.append(f'/* desc slot {i:2d}: {" + ".join(fs)} */')
    L.append('')
    L.append('/* Big: destination struct filled by the init function.')
    L.append('   92 word slots (0x170 B); 82 assigned, 10 never written by')
    L.append('   init: unk24 unkAC unkB8 unkE0 unkF0 unkF4 unkF8 unkFC unk11C unk128. */')
    L.append('typedef struct {')
    assigned = {f for f, _, _ in o6['assigns']}
    for i in range(0, 0x170, 4):
        f = f'unk{i:X}'
        if f in assigned:
            k = kinds['unk18' if f == 'unk1C' else f]
            src = 'const' if f in consts else 'desc'
            L.append(f'    CHAR_FIELD({elem[k]}) {f}; /* +0x{i:X}, {src}, chunk {stats["unk18" if f=="unk1C" else f]["extent_min"]}'
                     f'..{stats["unk18" if f=="unk1C" else f]["extent_max"]} B */')
        else:
            L.append(f'    CharPtr {f}; /* +0x{i:X}, unassigned by init */')
    L.append('} CharTables; /* Big */')
    L.append('')
    L.append('/* CharData: one overlay data segment, canonical chunk order.')
    L.append('   HEAD has no Big field; reached via unk15C pointer array.')
    L.append('   DESC is CharDescriptor. unk1C aliases the unk18 chunk. */')
    L.append('typedef struct {')
    for name in CANONICAL_ORDER:
        if name == 'DESC':
            L.append('    CharDescriptor desc;')
        else:
            k = kinds[name]; div = 2 if k == 's16' else 4
            L.append(f'    {elem[k]} {name.lower()}[CHAR_SZ_{name} / {div}];'
                     f' /* {k}, {stats[name]["extent_min"]}..{stats[name]["extent_max"]} B */')
    L.append('} CharData;')
    L.append('#endif')
    path.write_text('\n'.join(L) + '\n')

def layout_check(ovs, kinds, here):
    """Compile one instantiation per overlay; assert every chunk offset."""
    for n, o in sorted(ovs.items()):
        lines = ['#define CHAR_DATA_HOST_CHECK 1']
        for ch in o['chunks']:
            if ch['name'] != 'DESC':
                lines.append(f"#define CHAR_SZ_{ch['name']} {ch['size']}")
        lines.append('#include "char_data_schema.h"')
        for ch in o['chunks']:
            member = 'desc' if ch['name'] == 'DESC' else ch['name'].lower()
            lines.append(f'_Static_assert(offsetof(CharData, {member}) == {ch["offset"]}, "{member}");')
        lines.append(f'_Static_assert(sizeof(CharData) == {o["size"]}, "size");')
        lines.append('_Static_assert(sizeof(CharTables) == 0x170, "big");')
        lines.append('_Static_assert(sizeof(CharDescriptor) == 288, "desc");')
        lines.append('int main(void){return 0;}')
        with tempfile.TemporaryDirectory() as td:
            src = pathlib.Path(td) / 'check.c'; src.write_text('\n'.join(lines))
            r = subprocess.run(['gcc', '-std=c11', '-Wall', '-Werror',
                                f'-I{here}', str(src), '-o', f'{td}/check'],
                               capture_output=True, text=True)
            assert r.returncode == 0, (n, r.stderr)
    return len(ovs)

def _ptr_expr(o, kinds, sym, off):
    """Data-relative offset -> &ov<N>_char_data.<chunk>[i] expression.
    Every pointer target is element-aligned in its chunk (asserted);
    DESC targets are chunk starts, so the descriptor comes out as
    &chunk[0] initializers derived from the layout."""
    ch = max((c for c in o['chunks'] if c['offset'] <= off),
             key=lambda c: c['offset'])
    assert off < ch['offset'] + ch['size'], (o['n'], off)
    if ch['name'] == 'DESC':
        assert off == ch['offset']
        return f'(CharPtr)&{sym}.desc'
    es = 2 if kinds[ch['name']] == 's16' else 4
    delta = off - ch['offset']
    assert delta % es == 0, (o['n'], ch['name'], delta)
    return f'(CharPtr)&{sym}.{ch["name"].lower()}[{delta // es}]'


def _s32_lit(v):
    return '-2147483647-1' if v == -2147483648 else str(v)


def emit_c(outdir, ovs, kinds):
    """One CharData instantiation per overlay. The single struct object
    keeps chunk order/extents exact (no per-array reordering, no .bss
    for the all-zero chunks: the struct as a whole is initialized, so
    it lands in .data with explicit zeros)."""
    outdir.mkdir(parents=True, exist_ok=True)
    written = []
    for n, o in sorted(ovs.items()):
        sym = f'ov{n}_char_data'
        L = [f'/* GENERATED by tools/gen_char_data.py --emit-c from baserom.z64;',
             f'   do not edit, do not commit (generated/ is gitignored).',
             f'   Character overlay {n}: ROM {o["data_rom"]:#x}, VRAM {o["data_vram"]:#x},',
             f'   {o["size"]} bytes, data sha256 {hashlib.sha256(o["data"]).hexdigest()}.',
             f'   83 chunks in canonical order; pointer entries are &member[i]',
             f'   initializers rebased by the linker; descriptor derived. */']
        for ch in o['chunks']:
            if ch['name'] != 'DESC':
                L.append(f'#define CHAR_SZ_{ch["name"]} {ch["size"]}')
        L.append('#include "char_data_schema.h"')
        L.append(f'CharData {sym} = {{')
        for name, kind, vals in to_ir(o, kinds):
            raw = chunk_bytes(o, next(c for c in o['chunks']
                                      if c['name'] == name))
            member = 'desc' if name == 'DESC' else name.lower()
            if not any(raw):
                L.append(f'    {{0}}, /* {member}: {kind}[{len(vals)}], all zero */')
                continue
            if kind == 'ptr':
                items = [_ptr_expr(o, kinds, sym, v) for v in vals]
                per = 2
            elif kind == 'word':
                items = ['{%s}' % (_ptr_expr(o, kinds, sym, v) if tag == 'ptr'
                                   else f'(CharPtr)(s32){_s32_lit(v)}')
                         for tag, v in vals]
                per = 4
            elif kind == 's16':
                items = [str(v) for v in vals]; per = 16
            else:
                items = [_s32_lit(v) for v in vals]; per = 8
            L.append(f'    {{ /* {member}: {kind}[{len(vals)}] */')
            for i in range(0, len(items), per):
                L.append('        ' + ', '.join(items[i:i + per]) + ',')
            L.append('    },')
        L.append('};')
        path = outdir / f'char_data_ov{n}.c'
        path.write_text('\n'.join(L) + '\n')
        written.append(path)
    return written


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--repo', default=str(pathlib.Path.home() /
                    'workspace/projects/flying-dragon-decomp'))
    ap.add_argument('--layout-check', action='store_true')
    ap.add_argument('--emit-c', metavar='DIR',
                    help='emit generated/char_data_ov<N>.c build sources')
    args = ap.parse_args()
    repo = pathlib.Path(args.repo); here = pathlib.Path(__file__).parent
    rom = (repo / 'baserom.z64').read_bytes()
    assert hashlib.sha1(rom).hexdigest() == '5472fe1dcaaacaecba8d1bed8eab4a2146e58665'
    ovs = load(repo, rom)
    assert sorted(ovs) == list(range(6, 22)) + list(range(24, 36)) + list(range(38, 48))
    # structural invariants
    assert len(set(tuple(f for f, _, _ in o['assigns']) for o in ovs.values())) == 1
    for o in ovs.values():
        assert len(o['assigns']) == 82
        assert [c['name'] for c in o['chunks']] == CANONICAL_ORDER
        assert sum(c['size'] for c in o['chunks']) == o['size']
        assert all(c['size'] % 4 == 0 and c['offset'] % 4 == 0 for c in o['chunks'])
        assert o['vals']['unk18'] == o['vals']['unk1C']
        assert o['vals']['unk148'] == o['desc_end']      # unk148 right after DESC
        assert all(o['data_vram'] <= v < o['data_vram'] + o['size']
                   for v in o['vals'].values())
    kinds, stats = classify(ovs)
    # serializer proof
    total = 0; inv_ovs = []
    for n, o in sorted(ovs.items()):
        out = serialize(o, to_ir(o, kinds))
        assert out == o['data'], f'ov{n} serializer mismatch'
        total += len(out)
        inv_ovs.append(dict(overlay=n, pair=n - n % 2, rom_start=hex(o['rom_start']),
                            vram=hex(o['vram']), data_rom=hex(o['data_rom']),
                            data_vram=hex(o['data_vram']), data_size=o['size'],
                            data_sha256=hashlib.sha256(o['data']).hexdigest(),
                            desc_offset=o['desc_start'] - o['data_vram'],
                            chunks=[dict(name=c['name'], offset=c['offset'],
                                         size=c['size'], kind=kinds[c['name']],
                                         sha256=hashlib.sha256(chunk_bytes(o, c)).hexdigest())
                                    for c in o['chunks']]))
    assert total == 397152, total
    # pair identity: odd = even with every differing word rebased +0x3400
    for n in sorted(ovs):
        if n % 2 == 0:
            a, b = ovs[n], ovs[n + 1]
            assert a['size'] == b['size']
            for i in range(0, a['size'], 4):
                wa, wb = struct.unpack('>II', a['data'][i:i + 4] + b['data'][i:i + 4])
                assert wb == wa or wb == wa + 0x3400, (n, i)
    if args.emit_c:
        written = emit_c(pathlib.Path(args.emit_c), ovs, kinds)
        print(f'emitted {len(written)} generated C sources to {args.emit_c}')
    else:
        emit_header(here / 'char_data_schema.h', kinds, stats, ovs)
    inv = dict(repo_head='44c30ec', rom_sha1=hashlib.sha1(rom).hexdigest(),
               overlays=len(ovs), unique_datasets=19, total_data_bytes=total,
               canonical_chunk_order=CANONICAL_ORDER,
               chunk_kinds=kinds, chunk_stats=stats, overlay_inventory=inv_ovs)
    if not args.emit_c:
        (here / 'inventory.json').write_text(json.dumps(inv, indent=1) + '\n')
    print(f'OK serializer byte-identical: 38/38 overlays, {total} bytes')
    print('kinds:', dict(collections.Counter(kinds.values())))
    print('pair rebase identity: 19/19 (odd = even, ptr words +0x3400)')
    if args.layout_check:
        print(f'layout check: {layout_check(ovs, kinds, here)}/38 overlays compile, '
              'all chunk offsets + sizeof asserted')

if __name__ == '__main__':
    main()
