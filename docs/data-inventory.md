# Flying Dragon (N64 USA) — data/assets inventory

Wave-180 w6. Repo HEAD `009d0dd`, read-only analysis of `baserom.z64`
(SHA-1 `5472fe1d…e58665`, verified by harness). All numbers reproducible with
`harness/inventory.py` (aggregates in `harness/inventory.json`); no ROM bytes
beyond short string samples and hashes are included.

## 1. ROM partition (contiguous, no unaccounted gaps)

| ROM extent | size | VRAM | contents | conf. |
|---|---:|---|---|---|
| `0x000000–0x080e00` | 528,384 | `0x80096400` | header/IPL3/entry/main text (out of scope) | high |
| `0x080e00–0x0a9be0` | 167,392 | `0x80116200` | **main data** (§2) | high |
| `0x0a9be0–0x0ee580` | 284,160 | `0x80315de0` | overlay1 text+data (§3) | high |
| `0x0ee580–0x0fe810` | 66,176 | `0x803659f0` | overlay0 text+data | high |
| `0x0fe810–0x100330` | 6,944 | `0x803ae800` | overlay5 text+176 B data | high |
| `0x100330–0x102610` | 8,928 | `0x803b1c00` | overlay4 text+8,656 B data | high |
| `0x102610–0xb93ef0` | 11,081,952 | — (DMA source) | **bin asset pool** (§5) | high |
| `0xb93ef0–0xbc1fb0` | 188,608 | alt `803ae800/803b1c00` | char overlays 6–21 (§3) | high |
| `0xbc1fb0–0xc00000` | 254,032 | — | tail bin (§5) | med |

Data-bearing total outside text: main 167,392 + ov0/1/4/5 data 59,584 +
char-overlay data 172,736 + bin/tail 11,335,984 = 11,735,696 B (93% of ROM).
The decomp's remaining data problem is therefore overwhelmingly the bin pool,
not main/overlay data.

## 2. Main data `0x80e00–0xa9be0` (VRAM `80116200–8013efe0`, entropy 5.54, 38% zero)

Three bands, exactly as splat already splits them:

### 2a. Bulk `0x80e00–0x9f428` — 124,456 B, entropy 5.80
Unnamed `.data` (`asm/data/80E00.data.s`: 932 labels, 28,955 `.word`,
4,424 `.byte`, 224 `.float`, 10 `.double`, 3 `.asciz` — splat's type guesses).
Word census: 915 kseg0 pointers (2.9%), 1,361 ROM-offset-like, 4,485
f32-bit-pattern words (14% — mostly s16-pair lookalikes, see §6).

- `0x80e00–0x8d020` (49,664 B): **no `globals.h` anchor at all** (first named
  main-data global is `D_80122420` = ROM `0x8d020`). Pointer-free,
  entropy 5.4–6.6 per 4 KiB block, dense small/s16-pair/f32-ish words.
  Structured numeric tables (animation/model/game-parameter data reached via
  base+offset or via the pointer tables below), *not* compressed (entropy too
  low, zero runs ≥64 B present) and not strings. Type confidence: low;
  source-representable as typed tables once stride/field layout is recovered
  from referencing code. This is the single largest untyped main-data extent.
- `0x8ce00–0x9f428`: pointer/struct-table country. Anchors include the
  overlay segment table `D_80122990` (ROM `0x8d590`, 0x28-byte entries,
  already decoded in `docs/overlay.md`), self-pointer arrays (e.g. 180-word
  run at `0x965e8` → `8012b120…`, 118 words at `0x96ce0`), ROM-offset pair
  tables (§5), and the only bulk strings: `NFDEE9` at `0x94184` (save/game ID,
  medium conf.). 285 `globals.h` decls land in main data overall; largest
  inter-global gaps `0x442c` @`80123138`, `0x2760` @`80130794`,
  `0x1290` @`8012b028` — those gaps are the big tables above.

### 2b. Carved band `0x9f428–0xa2148` — 11,552 B, entropy 6.28
48 carved `rodata_func_*` pieces (2,844 B, `docs/rodata.json`) interleaved
with 8,708 B unnamed data. Carved words: 607/711 are jump-table pointers into
main text, 60 f32-ish, 33 zero, 11 other — i.e. **carved rodata is ~85% jump
tables**, already compiler-generated from matched C switches; nothing to
extract. The interleaved unnamed part is pointer tables (54.8% of band words
are kseg0 pointers; longest run 176 words @`0xa0d30`), FP constants
(`D_80137130/38/40/…` f64/f32 audio constants near `0xa1d30`), and the
**credits string table** `0x9f7b8–0x9f950` (§4).

### 2c. Tail `0xa2148–0xa9be0` — 31,384 B, entropy 3.41, 63% zero
| extent | size | type | conf. |
|---|---:|---|---|
| `0xa2148–0xa2510` | 968 | FP constants + small libultra structs (`D_80137548…`, f64s) | high |
| `0xa2510–0xa4d10` | 10,240 | **5 RSP microcode blobs × 0x800**: F3DEX, F3DLX.Rej, F3DLP.Rej, L3DEX (all "1.23"), + audio/SW blob (`RSP SW Version: 2.0H` @`0xa4780`); labels `D_80137910/8110/8910/9110/9910` | high |
| `0xa4d10–0xa55a0` | 2,192 | zero/padding | high |
| `0xa55a0–0xa9be0` | 17,984 | asset-directory struct tables: ROM start/end pairs + sizes + RAM pointers (1,873 ROM-offset words in tail; pair tables §5), byte tables @`0xa8d48`, `0xff`-pattern tables @`0xa9948` (envelope/codebook-like, low conf.) | med |

Microcode is a binary asset forever (SDK blob, like rspboot in text);
everything else in the tail is source-representable tables.

## 3. Overlay data

| segment | data ROM | size | entropy | carved rodata | globals.h | notes |
|---|---|---:|---:|---|---:|---|
| ov1 | `0xe5360–0xee580` | 37,408 | 4.92 | 16 pcs / 1,404 B, 100% jump ptrs | 150 | names table @`0xe5388` (§4); charset-order byte tables; ROM-pair tables @`0xe66fc…` → bin `0x86c680–0x915800`; big jump tables in unnamed data too (631-word ptr run @`0xebd38` crosses carved/unnamed) |
| ov0 | `0xfb3f0–0xfe810` | 13,344 | 4.74 | 5 pcs / 196 B, 100% jump | 69 | charset tables; pair table @`0xfc528` → bin `0x8b3bd0–0x8b4430` |
| ov5 | `0x100280–0x100330` | 176 | 4.44 | 1 pc / 56 B jump | (shared) | `TWINS  ` fixed-width name @`0x100288`; rest byte data |
| ov4 | `0x100440–0x102610` | 8,656 | 4.73 | none | (shared) | 171 labels, all `.word`; s16-pair tables, 97 ptr words, no strings, no ROM offsets — pure parameter/struct tables |
| char 6–21 | text `0x3e0` + data each | 172,736 data | ~4.5 | none | 973 in `803a/bxxxx` | 8 size-paired couples (9,568–12,336 B data each, hashes in harness JSON), alternating VRAM; 41% zero, pointer-dense (4,716 kseg0 words): per-character struct/pointer tables feeding the matched init function (82 word stores + 9 ptr constants). Source-representable as struct initializers once field layout is named; currently `bin` in yaml |

Overlay data is, like main, tables+strings+jump tables — no compression,
no DL/audio blobs. Uncarved jump tables remain in ov1/ov0 unnamed data
(ptr runs above), which is why some switch functions park as near misses.

## 4. Strings & text encoding

- Encoding is **plain ASCII, uppercase, space-padded fixed width** where
  tabular. No Shift-JIS, UTF-16, or pointer-to-string tables found.
- Credits: 24 NUL-terminated strings `0x9f7e0–0x9f950` in ~0x10–0x18 slots
  (`STAFF`, `EXECUTIVE PRODUCER`, `ACADEMIYA YUMENOSUKE`, … `NATSUME INC.`).
- Character names: fixed-width space-padded run @ ov1 `0xe5388`
  (` RYUHI     HAYATO    MIN MIN  SHOURYU    RAIMA     GENGAI    KATE …`,
  ~210 B, not NUL-terminated per name); `TWINS  ` in ov5.
- Everything else printable is false positives from numeric tables
  (only 33 alpha NUL-strings in all main data, 1 each in ov0/ov1/ov5, 0 in ov4).
- Charset-order byte sequences in ov0/ov1 data (e.g. runs covering
  `!"#$%&'()*…`, `:;<=>?@ABCDEF…`) indicate a **custom font glyph-index
  mapping**: in-game text is most likely stored as glyph indices inside
  bin/char data, not ASCII. Confidence: medium. Extracting text therefore
  needs the font table + index decoding, not a strings pass.

## 5. Bin asset pool `0x102610–0xb93ef0` (11,081,952 B) + tail `0xbc1fb0–0xc00000` (254,032 B)

- Entropy 7.26 overall; 64 KiB blocks range 4.86–7.51 — **not uniformly
  compressed** (a compressed pool would sit ~7.9). 7.1% zero bytes;
  3.8% duplicate aligned 32 B blocks. Consistent with raw/packed textures,
  vertex/model data, and ADPCM samples. Tail bin entropy 4.25, 45% zero,
  long repeated zero runs — sparse structured data (font/animation-like),
  paired with char overlays in character (medium conf.).
- **No known compression magic anywhere in ROM**: `Yay0/MIO0/Yaz0/Yay1`,
  gzip, zip, PNG, JFIF all count 0. Custom/headerless compression of
  individual chunks is not excluded; the pair-table chunks below are the
  unit to test.
- **Asset directory exists and is partly decoded**: 95 ROM start/end pair
  tables (≥8 consecutive 16-aligned nondecreasing words, step <0x40000) in
  main/ov data — e.g. main tail @`0xa55a0` pairs covering
  `0x102610–0x3b6190` in ~0x23000 chunks, @`0xa9350` 55 pairs over
  `0x45c2a0–0x471f70` with small (~0x60–0x700) chunks (audio sample/sequence
  sized, medium conf.), @`0xa6270/a71e0` 45 pairs each over
  `0x7ee030–0x7ef130` / `0x848d30–0x84a1c0` (~0x60 chunks). Union of pair
  ranges covers **5,788,768 B = 52.2% of the bin pool**. Largest uncovered
  gaps: `0x4cea70–0x757ac0` (2.65 MB), `0x768510–0x7ed410`,
  `0x7ef130–0x848480`, `0x915800–0x952fe0` — presumably referenced by
  strided struct entries (pair+fields) or code immediates
  (cf. `D_0091EE20–D_00925C40`, a 0x6e20 DMA chunk named in code).
- **Graphics**: F3DEX 1.23 microcode is present (§2c) but there are **zero**
  exact `gsSPEndDL`/`gsDPPipeSync`/`gsDPFullSync` command words in the ROM,
  and DL-opcode-byte rate in bin (32%) is only modestly above the 21%
  random baseline for that opcode set. Display lists are therefore built at
  runtime from custom model data, not stored as static F3DEX DLs (high conf.
  for "not static DLs"). Vertex/texture data itself is in the bin pool,
  format unknown.
- **Audio**: libultra audio is in main text (`alAudioFrame`, compressed-seq
  player `__alCSeqp*`, bank TU — see `docs/libultra-identification.md`), so
  ALBank/ALCSeq data must live in the bin pool / tail tables. No `MThd/MTrk`
  (not standard MIDI) and libultra bank/seq files carry no magic, so
  signature search is expectedly negative; identification has to come from
  the pair tables + bank/seq header structure (revision/count/offset array)
  at chunk starts. The `0x45c2a0–0x471f70` small-chunk region is the first
  place to look (medium conf.).

## 6. FP constants, jump tables, pointer tables (cross-cutting)

- Jump tables: carved rodata is almost purely jump tables (main 607/711
  words, ov1/ov0/ov5 100%). More remain uncarved inside unnamed data
  (ov1 631-word run, main carved-band interleaved pointer runs). These are
  compiler output — source-representable by construction, extraction =
  carving, not data authoring.
- FP constants: real f32/f64 constants concentrate in the carved band's
  interleaved data + tail head (`globals.h`: 48 f32 + 57 f64 decls, mostly
  audio). The 4,485 "f32-ish" words in main bulk are mostly s16 pairs whose
  high half lands in `0x3c00–0x4bff`; do not bulk-convert bulk to float arrays.
- Pointer tables: 2,853 kseg0 words in main data, 1,119 ov1, 247 ov0,
  4,716 char overlays. Self-referential tables (pointers into own segment)
  dominate; they become C arrays of pointers/structs directly.

## 7. BSS layout

| segment | BSS VRAM | size | globals.h | largest unanchored gaps |
|---|---|---:|---:|---|
| main | `8013efe0–8020fe70` | 0xd0e90 (855,440) | 514 | `0x7a120` @`80184200`, `0x228c6` @`80146e06`, `0x10400` @`801718b0` — framebuffer/heap-scale buffers; stack top `8016d550` sits inside |
| ov1 | `8035a780–803659f0` | 0xb270 | 231 | `0x338c`, 2× `0x2f10` |
| ov0 | `80375c80–803760c0` | 0x440 | 29 | small |
| ov4/ov5/char | — | 0 declared | — | data-end symbols (`D_803B0320` etc. in `undefined_syms.txt`) mark buffer starts past data |

35 `globals.h` addresses sit *past* main BSS end (`8020fe70–80215c00+`,
e.g. `D_80215C00` accessed with 256-byte stride) — heap/arena symbols, not
BSS; they need an arena definition, not BSS carving. `src/` references:
2,500 distinct `D_` symbols, 21,917 total refs (main-bss 585 distinct,
main-data 357, ov1-data 170, ov0-data 79, char/ov4/ov5 974).

`globals.h` type census (2,292 decls): s32 1,638 (placeholder), u8 139,
char 121, s16 79, u16 71, f64 57, f32 48, u32 12 — i.e. most data globals
are still untyped; typing them is the data work, the extents are known.

## 8. Source-representable vs binary asset

| class | bytes | verdict |
|---|---:|---|
| carved jump/FP rodata (main+ov) | 4,500 | already source (compiler-generated) |
| credits/names/charset tables | ~1,000 | source (string/byte arrays) |
| main bulk + carved-band interleaved + tail tables | ~159,000 | source as typed tables/structs; blocked on field/stride recovery, esp. `0x80e00–0x8d020` |
| ov0/ov1/ov4/ov5 data (ex-carved) | ~57,900 | source as typed tables |
| char-overlay data | 172,736 | source as struct initializers (layout from init fn) |
| RSP microcode (5×0x800) + rspboot | 10,240+ | binary SDK asset, keep as blob |
| bin pool + tail bin | 11,335,984 | binary assets; sub-chunking via pair tables (52% mapped), formats (texture/model/audio/font) unknown, no compression magic |

## 9. Recommended extraction order

1. **Carve remaining jump tables** in ov1/ov0/main unnamed data (ptr runs
   listed above) — unblocks parked switch near-misses, zero format risk.
2. **Credits + names + charset tables** as C arrays; then decode glyph-index
   text using charset order (find font chunk in tail bin / pair tables).
3. **Type the asset-directory tables** (tail `0xa55a0…`, bulk `0x92164…`,
   ov1 `0xe66fc…`): name pair-table structs, extend coverage past 52% by
   handling strided entries and code-immediate DMA ranges; this chunk map
   is the prerequisite for everything in the bin pool.
4. **Char-overlay data** as struct initializers (layout already constrained
   by the matched init functions; 8 size-paired couples suggest shared schema).
5. **Main bulk typing**, starting where globals already anchor
   (`0x8d020–0x9f428`), then the unanchored `0x80e00–0x8d020` numeric tables
   via referencing-code stride analysis.
6. **Audio chunk identification** at pair-table chunk starts in
   `0x45c2a0–0x471f70` (ALBank/ALCSeq header parse), then sample data.
7. **Graphics/model format** reverse-engineering on pair-table chunks
   (runtime DL builder in main/ov1 text is the spec); textures last.
8. **BSS/arena naming**: framebuffer/heap gaps in main BSS, past-BSS arena
   symbols; microcode stays blob.

## 10. Open questions / limits

- Bin-pool chunk formats and any custom compression: untested beyond magic/
  entropy; per-chunk header analysis (step 3/6/7) is the way in.
- `0x80e00–0x8d020` table semantics and the `0xa8d48/a9948` byte/`0xff`
  tables: type guesses only.
- Tail bin (`0xbc1fb0–0xc00000`) role (font/animation?) is inferred from
  entropy/sparsity, not from a reference — no pair table points into it yet.
- Word-census heuristics (f32-ish, ROM-offset-like) have known false
  positives from s16 pairs and segmented addresses; counts are upper bounds.
