# Wave 196 W3 — raw effect-script chunks (pair table 0x987C8)

Repo main `0a299dc`, no repo edits. Deliverables in
`~/workspace/fd-wave196-w3/`: `tools/gen_effect_chunks.py`,
`include/effect_chunks.h`, this SUMMARY, plus generated
`generated/effect_chunks.json`, `generated/effect_chunks.inc.c`,
`generated/proof.json`.

## Target choice

Most tractable of the three remaining classes:

| Class | Size | Consumer/format |
|---|---|---|
| ADPCM pools `0x925C40–0xB93EF0` | hundreds of KB | binary audio samples |
| Tail bin `0xBC1FB0–0xC00000` | 254,032 B | role unproven |
| **Raw `0x987C8` extents** | **23,824 B** | **consumer + stream grammar proven** |

## Converted

Pair table ROM `0x987C8` (VRAM `0x8012DBC8`), 35
`{u32 rom_start, u32 rom_end}` BE pairs. Entries 0 and 34 empty,
entry 10 == entry 22 (`0x868990–0x8689E0`), leaving **32 unique
extents, 23,824 B, tiling `0x866970–0x86C680` contiguously**
(table order swaps the last two). All sizes multiples of 16.
These are the extents wave 194 left opaque ("record/command-like
u16 data with `0xFFFF` terminators, format and consumer
unproven") — both are now proven.

23 `effect` extents (directory + spawner/frame/motion stream
pool; extent 16 has an empty directory, extent 20 only an alias
triple) and 9 `extra` extents (`0x86A140–0x86C4D0`, 384-entry
offset table + looping frame sub-streams). Directory triples:
291 total, 19 alias. Spawner records: 448. Body segments: 154
spawner, 141 frame, 144 motion, 3 empty.

## Proof

Serializer input is only the structured JSON (directory triples
and typed stream commands; header length, `0xFFFF` terminators
and zero pad recomputed — no raw byte/u16 blobs). Baserom SHA-1
asserted (`5472fe1d…e58665`).

```
$ python3 tools/gen_effect_chunks.py --rom <repo>/baserom.z64
pair table: 35 entries, 32 unique extents, 23824 bytes, tiling 0x866970-0x86C680
directory triples: 291 (19 alias), spawner records: 448, segments: {'spawner': 154, 'frame': 141, 'motion': 144, 'empty': 3}
BYTE-IDENTICAL: 32 unique extents, 23824 bytes
$ python3 tools/gen_effect_chunks.py --rom <repo>/baserom.z64 --verify
... BYTE-IDENTICAL: 32 unique extents, 23824 bytes
```

`generated/proof.json` holds per-extent size and SHA-256 pairs
(serialized vs ROM), all matching.

Negative control: flipping one structured value in a scratch
copy of the JSON — first extent's first directory type, and
separately a motion parameter in the last extent's tail segment
— makes `--verify` print `MISMATCH extent …` and exit 1 in both
cases. Original restored and re-verified byte-identical.

Generated C + header pass host
`cc -std=c99 -Wall -Wextra -fsyntax-only` against repo
`include/`. Target/IDO compile not attempted. No yaml/build
wiring; generated asset form only.

## Consumer evidence

- `func_800C6ABC` (unmatched asm): index → `D_8012DBD0[index]`
  (table + 8, pair index+1), malloc `end-start`, DMA-load raw
  via `gameRomDmaRead` (not LZ), register directory triples.
- `func_800C683C` (matched): registry setup (capacity `0xAA`);
  loads index 0 if registry empty, `character_id+1`, `0x1F` if
  a3, `D_8012DCD8[character_id]` with a3=2 (extra extents,
  characters 9–19), `0x20` for a null object.
- `func_800C6C9C` (unmatched): resource load per registry entry
  with type bit `0x8000`; group `(type & 0x300) >> 8`, index
  `type & 0xFF`, bit `0x1000` loader variant, handle to +0xC.
- `func_800C7280` / `func_800C76C8` (unmatched): spawner setup
  and interpreter; records spawn objects via `func_800C79DC`.
- `func_800C80A8` (unmatched): frame-stream interpreter.
- `func_800C8270` (matched): motion-stream interpreter.
- `func_800C6E98` (matched): extra-extent body handed to a
  spawned object (registry key `D_8012DCD8[character] + 0x400`).

## Format

All u16 BE. Extent: `header_len` in u16 units (`== 2 + 3*k`),
k directory triples `{key, body_off, type}`, `0xFFFF`, body u16
stream pool (`body_off` counts u16s from body start), zero pad
to 16 B.

Registration (`func_800C6ABC`, registry `D_8020A7D4..D_8020A7D8`,
16 B entries `{key, type, stream, base, handle}`):

- `key & 0x8000`: alias — only `0x8016` (19 triples); copies
  stream/base of registry key `0x16` into a new entry keyed by
  the `body_off` field (170 or 171).
- `key & 0x6000`: side/variant bits; loader a1 selects which of
  `0x2000`/`0x4000` registers. Registry key `key & 0x7FFF`.
- New key: `{key, type|0x8000, stream = body+body_off, base = 0,
  handle = 0}`. Re-registering an existing key only sets
  `base` to the current body — first extent supplies the
  spawner stream, a later extent the base its offsets resolve
  against, so spawner offsets need not land in their own extent.
- Type: loader a2 == 0 clears bit `0x1000`;
  `(type & 0x300) != a3<<8` (key != 9) clears bit `0x8000`.

Body segments are `0xFFFF`-separated in spawner / frame / motion
section order. Streams share suffixes: a segment can hold
concatenated sub-streams, and a final command's parameters can
run into the following `0xFFFF`/next segment (e.g. lone `0xA3FF`
colour segments; three motion segments truncated likewise).
Segment kind in the JSON is by referencing offset (directory →
spawner, spawner `frame_off` → frame, `motion_off` → motion),
falling back to section order for unreferenced segments.

- Spawner: 3-u16 records `{cmd, frame_off, motion_off}` to
  `0xFFFF`. `cmd & 0x7FF` delay, `cmd & 0x1000` flag,
  `cmd & 0xE000` mode; offsets are u16 into the registry base
  body, becoming the spawned object's frame/motion streams.
- Frame: `cmd < 0x8000` → frame `cmd>>8`, delay `cmd & 0xFF`;
  `0x900N` loop back N u16s; `0xA3xx` colour + 2 params;
  `0xB3xx` set byte field; other `0x8xxx` no-ops; `0xFFFF` end.
- Motion: `0x0000`/`0xFFFF` end; `cmd & 0x8000` jump back
  `cmd & 0xFFF`; else delay `cmd & 0xFFF`, s16 parameter groups
  in flag order `0x1000`: 3, `0x2000`: 4, `0x4000`: 3.
- Extra extents: directory key `0x416–0x41E`, type
  `0x0E00–0x0E09`, `body_off` 0 (extent 27 has two side-keyed
  triples `0x241C`/`0x441C`). Body: 384-entry u16 offset table,
  zero separator, looping frame sub-streams each ending `0x900N`
  with N its length, zero pad. Every table value is a
  sub-stream start (asserted).

Extent 31's body ends with an unterminated motion segment (no
`0xFFFF`, no pad); all other effect extents end in zero pad.

## Opaque / unproven remainder

- Exact resource kind behind directory `type` (loading proven,
  kind not).
- What indexes the extra extents' 384-entry table (offset →
  looping frame stream structure proven; index meaning not).
- Segment kind for unreferenced segments rests on section
  order; a segment labelled by its first sub-stream can contain
  concatenated sub-streams of the other kind. Frame/motion
  grammars overlap, so per-command kind inside such segments is
  by the segment's grammar, not independently proven.
- Runtime stream/base pairing per key depends on registration
  order and character loading sequence; mechanism documented,
  no fixed pairing asserted.
- Spawner `cmd` mode/flag semantics beyond dispatch, and motion
  parameter axis names, unproven.
- Still remaining after this wave: ADPCM pools inside
  `0x925C40–0xB93EF0` and tail bin `0xBC1FB0–0xC00000`
  (254,032 B).

## Integration steps for coordinator

1. Copy `tools/gen_effect_chunks.py` → repo `tools/`,
   `include/effect_chunks.h` → repo `include/`, this file →
   `docs/data-effect-chunks.md`.
2. Run `python3 tools/gen_effect_chunks.py --rom baserom.z64`
   (generated JSON/C/proof are gitignored asset form), then
   `--verify`; confirm the `BYTE-IDENTICAL: 32 unique extents,
   23824 bytes` line.

## Build integration (wave206 W4, implemented)

All 32 extents / 23,824 B now build from generated C instead of
the raw asset-pool bin blob; `make split && make verify` is
byte-identical (SHA-1 `5472fe1d…e58665`). Wiring, following the
wave205 char-data pattern:

1. The yaml splits the asset-pool `bin` segment
   (`0x102610–0xB93EF0`) into three named bin segments at the
   effect region: `asset_pool` (`0x102610–0x866970`),
   `effect_chunks` (`0x866970–0x86C680`), `asset_pool_tail`
   (`0x86C680–0xB93EF0`), chained with `follows_vram`. Split
   still extracts `assets/effect_chunks.bin`, but nothing links
   it: `tools/fix_ld.py` swaps its `build/assets/effect_chunks.o`
   line in `flyingdragon.ld` for
   `build/generated/effect_chunks_data.o(.data)` (asserting the
   yaml region start), and the Makefile's `BIN_OBJS` keeps only
   ipl3 / `asset_pool` / `asset_pool_tail` / tail pad.
2. `tools/gen_effect_chunks.py --rom baserom.z64 --emit-c
   generated` (Makefile stamp rule) emits
   `generated/effect_chunks_data.c` (gitignored): one
   `EffectChunksData effect_chunks_data` struct object with the
   32 extents as members in ROM order. Each extent member is
   typed at the header level (`u16 header_len`,
   `EffectDirEntry directory[k]` — omitted for extent 16's empty
   directory — `u16 terminator`) with the body as a `u16 body[m]`
   stream array. Every word comes from `serialize_extent()`,
   asserted byte-identical to the ROM slice in the generator, so
   the structured JSON form remains the source of truth; with
   `--emit-c` the tool writes no JSON/inc.c/proof, so a build
   never dirties the tree.
3. No pointer rebasing is needed: the format contains no
   pointers, only u16 offsets. All members are u16-typed (no
   padding), every extent size is a multiple of 16, and a
   `FD_STATIC_ASSERT` pins `sizeof(EffectChunksData)` to
   `EFFECT_TOTAL_BYTES`; IDO 5.3 `.data` is exactly 23,824 B.

Remaining gap: bodies are u16 stream arrays, not per-command
typed initializers (the JSON holds the typed commands); the
extracted `assets/effect_chunks.bin` still appears on split
(unused), as with the char overlays.
