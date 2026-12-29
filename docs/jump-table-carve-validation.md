# Jump-table carve proposal — validation by simulated split (wave-183 w5)

Repo HEAD `38fcd0f`, read-only. Input: wave181-w4 proposal (131 uncarved
tables, `proposals/jump-tables-{main,ov1,ov0}.input.json` in this tarball;
that doc is not yet in the repo). Reproduce:
`harness/analyze.py <repo> proposals harness/results.json --emit-asm <dir>`.
Output proposal: `proposals/rodata-carve.json` (85 owner blobs).

## Verdict: carve is safe as tables-only; do not absorb gaps blindly

All 131 tables (main 72 / ov1 51 / ov0 8; 1,623 entries; 6,492 B) still
validate at this HEAD, and none of the 85 owners has matched since wave181:

- every entry (1,623/1,623) is 4-aligned and lands inside its owner extent;
- `sltiu` switch bound = entry count wherever present (123/123; 8 absent);
- every table is referenced by `lui %hi(jtbl_)` in its owner's asm;
- no overlap with existing carved rodata (48 main / 16 ov1 / 5 ov0 pieces)
  or with each other; no `globals.h` address falls inside a table extent;
- completeness: 193 asm `jtbl_` references total = 131 proposed + 62 in
  already-carved blobs (incl. ov5), zero unaccounted.

## Simulated split + byte-identical reassembly

The 131 tables merge into **85 owner blobs** (27 multi-table owners, and
every multi-table owner's tables are exactly contiguous — the compiler
`.rodata` shape). Simulating the splat split of each segment's whole data
extent (existing carved + proposed owner blobs + unnamed gaps, in ROM
order) and reassembling:

| segment | data extent | pieces (proposed) | unnamed B left | byte-identical |
|---|---|---:|---:|---|
| main | `0x80e00–0xa9be0` | 158 (53) | 160,648 | yes, sha256[:16] `9c8e8e83f1429dda` |
| ov1 | `0xe5360–0xee580` | 43 (24) | 33,852 | yes, `984bbde096eed294` |
| ov0 | `0xfb3f0–0xfe810` | 17 (8) | 12,708 | yes, `25491d9bb45c5e0b` |

`--emit-asm` also emits splat-style `.word` asm for every piece in scratch
(41,848 + 9,352 + 3,336 words, no `.byte` tails — all extents are
word-sized) and the proposed pieces round-trip through emitted asm
byte-identically. Because carving only inserts subsegment boundaries at
existing table starts/ends, no VRAM moves: every `jtbl_` address and every
entry is unchanged, so the full-ROM checksum argument is the partition
identity above, not a relink hope. The one thing simulation cannot prove
is that a future matched candidate's compiler-emitted `.rodata` will be
exactly the tables-only size — see gap classes.

## Gap classes (what follows each owner blob, to the next piece)

| class | owners | meaning / integrator action |
|---|---:|---|
| A exact | 56 | gap 0; blob = tables, proven |
| B FP-append exact | 3 | owner `lwc1/ldc1` refs fill the whole gap (`func_800D6210` +16, `func_800FC52C` +48, `func_8010F300` +8); carve `size_with_fp` |
| C FP-append partial | 8 | owner FP refs prove a prefix of the gap; remainder is other data (below). Carve tables-only now, extend at match time |
| D no owner FP ref | 18 | gap 4 B–6,752 B; 13 gaps are all-zero or FP/zero words (likely TU FP constants referenced via base+offset or by sibling functions), 5 mixed. Carve tables-only |

Notable C remainders: `func_800A5EDC` +20 B tables +20 B FP, then the
368 B credits strings (see credits doc — do not absorb);
`func_80099A78` 16×f64 array after its table, 96 B still unexplained;
`func_801090AC`/`func_8010A6CC`/`func_8011293C` FP refs are named
`globals.h` audio constants, probably TU-level, not owner blob.
Notable D gaps: `func_800AEC04` 2,056 B f32 table after its table;
`func_8034D9B0` 6,752 B is simply the rest of ov1 data;
`func_800C5CC8`/`func_800FD0E8` 188 B f64 arrays.

`proposals/rodata-carve.json` gives per owner: `{seg, func, off, vram,
tables, entries, size_tables, size_with_fp, gap_to_next_piece, gap_class,
fp_refs, verdict, recommended_size, yaml_tables_only, sha_tables}`.
`recommended_size` = `size_with_fp` for class B, else `size_tables`.
Yaml insertion is the existing pattern
(`- [0xOFF, data, rodata_func_X]` then `- [0xEND, data]` where a gap
follows and no boundary exists yet); several boundaries already exist as
unnamed `[0x…, data]` lines and must be replaced, not duplicated.
When an owner later matches, `tools/integrate*_rodata.py` should be
expected to grow classes C/D blobs by their FP append — that growth is
already partitioned as unnamed data, so it stays byte-identical too
(simulated: `sim_with_fp` in results, also identical, unnamed main
160,648 → 160,292 B).
