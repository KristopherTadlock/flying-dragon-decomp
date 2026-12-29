# Header reconstruction inventory — wave169 w3

Repo `~/workspace/projects/flying-dragon-decomp` @ `9de255e`, read-only. Canonical source `src/matched/*.c`; `src/f*.c`/`src/ov*.c` cross-checked (below). Draft headers in `headers/` (`types.h`, `structs.h`, `globals.h`, `prototypes.h`), machine-readable detail in `data/consolidated.json` + `data/inventory.json`, scripts in `scripts/` (`inventory.py` -> `consolidate.py` -> `validate.py`, `crosscheck_tu.py`, `report.py`).

## Method

- Parser computes struct field offsets/sizes (MIPS o32 alignment: char1/short2/int-float-ptr4/double8). Self-check: field names encoding offsets (`unkXX`/`fXX`/`bXX`) agree with computed offsets in **5821/5852 (99.5%)** cases; 31 mismatches are mostly ordinal names (`f1`,`b2`) plus real mislabels (`Bank.unk100` is at 0x200 in func_801065F4; `V.f1A`/`U.f1A` at 0x2C in func_8010D400). Computed offset wins.
- **Field attribution is usage-based.** The same local `struct S` is routinely declared for several globals of different real types in one file (union of the fields that file needs, e.g. func_800D399C, func_800F42FC), so a field is credited to a global only if accessed through it (or a simple local alias) in that file; otherwise it is `declared-only` (weight 1 vs 2). 4331 field accesses captured (3618 direct, 713 via alias).
- Canonicalisation: `int`->`s32`, `unsigned short`->`u16`, etc.; plain `char` kept distinct (address marker vs byte, signedness unresolved). Local struct names (`S`/`A`/`Big`, 1576 definitions, 1078 distinct layouts, 878 singletons) carry no identity across files and were discarded; identity comes from the anchor global.
- Overlap resolution is weight-greedy: a heavily accessed byte view (e.g. `unkA3`, 48 weight) beats a rarely used covering word; demoted views are emitted as anonymous-union alternatives when they fit inside a kept word, otherwise listed as comments/JSON. Whole-struct `char[N]` byte views are excluded from field merging.

## Counts

| thing | count |
|---|---|
| matched files parsed | 1418 (1403 unique func_ definitions + main + 15 character-overlay duplicates + 1 GLOBAL_ASM) |
| struct/union definitions | 1576 (6 unions), 9099 field declarations |
| struct defs anchored to a global / arg-or-local only | 881 / 695 |
| extern global declarations | 5901 -> **2528 unique D_ globals** in globals.h |
| function declarations | 4399 (1419 definitions incl. duplicates, 2980 prototypes, 694 unspecified `()`) -> **1690 prototypes** in prototypes.h (1404 from definition, 242 modal-prototype, 44 unspecified-only) |
| merged structs emitted | 164 (5 big families + 159 per-global partial structs + Gfx) |
| globals with conflicting decls | 173 of 2528 |
| prototypes with conflicting decls | 295 of 1690 |

## Big shared structs

Pointer setup is func_800DC350: `AD5C=801224C0+arg0, AD60=&AEA8[arg0], AD64=&B780[arg0], AD68=&B4A0[arg0]`, and AD6C/AD70/AD74/AD78 the same with arg1 — i.e. four per-player structs, two players. Fields at offset >= stride in some declarations are second-element views and were folded back (e.g. `AEA8.unk39F` = elem[1].unkA3, `B780.unk748` = elem[1].unk2EC, `801224C0.f3DC` = elem[1].unk104). There is no `D_8020FB40` struct; `D_8035FB40` is an s32 in overlay 1 (compared against 0x63/0x64, assigned from func_80343290).

### Struct_801224C0

D_801224C0 is a pointer to 2 heap elements (func_800DC350: AD5C=base+arg0, AD6C=base+arg1; stride 0x2D8 from /0x2D8 index math and +0x2D8 second-element access). Anchors: D_801224C0, D_8020AD5C, D_8020AD6C. 565 field observations (375 accessed, 25 folded from 2nd element), 97 fields kept, 8 demoted overlap views, 22 offsets with conflicting type/width.

| offset | type | size | obs | also seen as |
|---|---|---|---|---|
| 0x0 | s32 | 4 | 11 | char[4]x1, char[8]x1 |
| 0x4 | s32 | 4 | 43 | u32[4]x3, s16[2]x1 |
| 0x8 | s32 | 4 | 15 | u8[1]x1 |
| 0xC | s32 | 4 | 8 | char[28]x1, char[388]x1 |
| 0x10 | s32 | 4 | 2 |  |
| 0x14 | s16 | 2 | 3 |  |
| 0x18 | f32 | 4 | 15 | s32[4]x2 |
| 0x1C | f32 | 4 | 7 | s32[4]x1 |
| 0x20 | f32 | 4 | 12 | s32[4]x1 |
| 0x25 | u8 | 1 | 1 |  |
| 0x26 | u8 | 1 | 3 |  |
| 0x28 | f32 | 4 | 33 | s32[4]x1, u8[1]x1 |
| 0x2C | f32 | 4 | 7 | s32[4]x1, char[352]x1 |
| 0x30 | s16 | 2 | 6 | s32[4]x1, f32[4]x1 |
| 0x32 | s16 | 2 | 2 |  |
| 0x36 | u8 | 1 | 1 |  |
| 0x37 | u8 | 1 | 2 |  |
| 0x38 | s32 | 4 | 2 | f32[4]x1 |
| 0x3E | u8 | 1 | 2 |  |
| 0x3F | u8 | 1 | 4 |  |
| 0x42 | s16 | 2 | 2 |  |
| 0x45 | u8 | 1 | 2 |  |
| 0x47 | u8 | 1 | 2 |  |
| 0x49 | u8 | 1 | 2 |  |
| 0x4A | u8 | 1 | 2 |  |
| 0x50 | f32 | 4 | 2 |  |
| 0x58 | s8 | 1 | 2 |  |
| 0x5C | s32 | 4 | 2 |  |
| 0x76 | u8 | 1 | 3 |  |
| 0x78 | u8 | 1 | 2 |  |
| 0x79 | u8 | 1 | 5 |  |
| 0x7A | u8 | 1 | 2 |  |
| 0x84 | s16 | 2 | 5 |  |
| 0x87 | u8 | 1 | 3 |  |
| 0x88 | u8 | 1 | 2 |  |
| 0x98 | s32 | 4 | 2 |  |
| 0x9D | u8 | 1 | 2 |  |
| 0xA3 | u8 | 1 | 3 |  |
| 0xA4 | s32 | 4 | 1 |  |
| 0xF0 | u8 | 1 | 2 |  |
| 0xF4 | s32 | 4 | 2 |  |
| 0x100 | f32 | 4 | 12 |  |
| 0x104 | s32 | 4 | 49 | u32[4]x10 |
| 0x114 | s32 | 4 | 5 |  |
| 0x120 | s32 | 4 | 3 | u32[4]x1 |
| 0x124 | u16 | 2 | 10 |  |
| 0x126 | u16 | 2 | 23 |  |
| 0x128 | u16 | 2 | 2 |  |
| 0x12C | s16 | 2 | 3 |  |
| 0x12E | s16 | 2 | 2 |  |
| 0x130 | u16 | 2 | 5 |  |
| 0x132 | u16 | 2 | 1 |  |
| 0x138 | s32 | 4 | 8 | u8[4]x3 |
| 0x13C | s32 | 4 | 8 |  |
| 0x140 | char* | 4 | 1 |  |
| 0x144 | u8 | 1 | 2 |  |
| 0x145 | u8 | 1 | 1 |  |
| 0x148 | u16 | 2 | 1 |  |
| 0x14A | u16 | 2 | 1 |  |
| 0x14C | u8* | 4 | 1 |  |
| 0x150 | u16 | 2 | 2 |  |
| 0x152 | u16 | 2 | 2 |  |
| 0x158 | s32 | 4 | 1 |  |
| 0x16C | s32 | 4 | 13 | u32[4]x4 |
| 0x170 | f32 | 4 | 22 |  |
| 0x174 | s16 | 2 | 3 |  |
| 0x176 | s16 | 2 | 1 |  |
| 0x178 | s32 | 4 | 1 |  |
| 0x180 | s32 | 4 | 2 |  |
| 0x188 | s16 | 2 | 7 |  |
| 0x18C | s32 | 4 | 16 | u32[4]x1 |
| 0x190 | s32 | 4 | 40 |  |
| 0x1B8 | f32 | 4 | 4 |  |
| 0x1BC | f32 | 4 | 3 |  |
| 0x1C0 | f32 | 4 | 4 |  |
| 0x1C4 | f32 | 4 | 1 |  |
| 0x1C8 | u16* | 4 | 2 | s32[4]x1 |
| 0x1E9 | s8 | 1 | 2 |  |
| 0x1F3 | s8 | 1 | 2 |  |
| 0x214 | struct M | 64 | 1 |  |
| 0x258 | f32 | 4 | 4 |  |
| 0x278 | s32 | 4 | 2 | void[4]x1 |
| 0x27C | s32 | 4 | 3 | void[4]x1 |
| 0x284 | u8 | 1 | 1 |  |
| 0x2AC | u8 | 1 | 1 |  |
| 0x2AD | u8 | 1 | 1 |  |
| 0x2AE | u8 | 1 | 1 |  |
| 0x2AF | u8 | 1 | 1 |  |
| 0x2B0 | f32 | 4 | 1 |  |
| 0x2B4 | f32 | 4 | 1 |  |
| 0x2B8 | u8 | 1 | 3 |  |
| 0x2B9 | u8 | 1 | 14 |  |
| 0x2BC | s32 | 4 | 1 |  |
| 0x2C0 | u8 | 1 | 8 |  |
| 0x2C1 | u8 | 1 | 3 |  |
| 0x2C2 | u8 | 1 | 2 |  |
| 0x2C3 | u8 | 1 | 6 |  |

Demoted overlap views: +0x2 u8(1)x1, +0x24 s32(4)x3, +0x29 u8(1)x1, +0x34 s32(4)x2, +0x3C f32(4)x2, +0x9C s32(4)x2, +0xA0 s32(4)x4, +0x194 char(196)x1

### Struct_8020AEA8

AD60=&AEA8[arg0], AD70=&AEA8[arg1] (func_800DC350); 0xB4A0-0xAEA8=2*0x2FC. Anchors: D_8020AEA8, D_8020AD60, D_8020AD70. 419 field observations (316 accessed, 7 folded from 2nd element), 119 fields kept, 14 demoted overlap views, 18 offsets with conflicting type/width.

| offset | type | size | obs | also seen as |
|---|---|---|---|---|
| 0x2 | u8 | 1 | 6 |  |
| 0x3 | u8 | 1 | 3 |  |
| 0x4 | u8 | 1 | 9 | s32[4]x5, s16[2]x1 |
| 0x5 | u8 | 1 | 1 |  |
| 0x6 | u8 | 1 | 6 |  |
| 0x7 | u8 | 1 | 2 |  |
| 0xA | s16 | 2 | 3 |  |
| 0xC | s16 | 2 | 4 |  |
| 0xE | s16 | 2 | 1 |  |
| 0x10 | f32 | 4 | 3 |  |
| 0x14 | f32 | 4 | 3 | s16[2]x1 |
| 0x18 | f32 | 4 | 13 |  |
| 0x1C | f32 | 4 | 2 |  |
| 0x20 | f32 | 4 | 6 |  |
| 0x24 | u8 | 1 | 1 |  |
| 0x25 | u8 | 1 | 2 |  |
| 0x26 | u8 | 1 | 5 |  |
| 0x27 | u8 | 1 | 1 |  |
| 0x28 | u8 | 1 | 7 | f32[4]x2 |
| 0x29 | u8 | 1 | 1 |  |
| 0x2C | f32 | 4 | 7 |  |
| 0x30 | s16 | 2 | 6 |  |
| 0x32 | s16 | 2 | 1 |  |
| 0x36 | u8 | 1 | 2 |  |
| 0x37 | u8 | 1 | 2 |  |
| 0x3F | u8 | 1 | 3 |  |
| 0x40 | u8 | 1 | 2 |  |
| 0x42 | s16 | 2 | 16 | union {...}[2]x1, struct {...}[2]x1, u8[1]x1 |
| 0x44 | u8 | 1 | 9 | s16[2]x1 |
| 0x45 | u8 | 1 | 6 |  |
| 0x46 | u8 | 1 | 1 |  |
| 0x47 | u8 | 1 | 3 |  |
| 0x49 | u8 | 1 | 2 |  |
| 0x4A | u8 | 1 | 2 |  |
| 0x4C | u8 | 1 | 1 |  |
| 0x4E | s16 | 2 | 1 |  |
| 0x50 | s16 | 2 | 1 |  |
| 0x52 | u8 | 1 | 1 |  |
| 0x53 | u8 | 1 | 1 |  |
| 0x58 | s8 | 1 | 1 |  |
| 0x5C | u8 | 1 | 2 | s32[4]x1 |
| 0x5D | u8 | 1 | 1 |  |
| 0x60 | u8 | 1 | 1 |  |
| 0x62 | s16 | 2 | 1 |  |
| 0x64 | s16 | 2 | 1 |  |
| 0x66 | u8 | 1 | 1 |  |
| 0x67 | u8 | 1 | 1 |  |
| 0x6C | u8 | 1 | 1 |  |
| 0x6D | u8 | 1 | 1 |  |
| 0x70 | u8 | 1 | 2 |  |
| 0x71 | u8 | 1 | 2 |  |
| 0x72 | s16 | 2 | 1 |  |
| 0x75 | char | 1 | 1 |  |
| 0x76 | u8 | 1 | 4 |  |
| 0x78 | u8 | 1 | 2 |  |
| 0x79 | u8 | 1 | 6 |  |
| 0x7A | u8 | 1 | 4 |  |
| 0x7C | s32 | 4 | 1 |  |
| 0x80 | u32 | 4 | 2 | s32[4]x1 |
| 0x84 | s16 | 2 | 5 |  |
| 0x87 | u8 | 1 | 16 | char[1]x2 |
| 0x88 | u8 | 1 | 4 |  |
| 0x98 | s32 | 4 | 2 |  |
| 0x9E | s16 | 2 | 2 |  |
| 0xA3 | u8 | 1 | 24 |  |
| 0xE0 | s32 | 4 | 1 |  |
| 0xE4 | s32 | 4 | 2 |  |
| 0xE8 | s32 | 4 | 1 |  |
| 0xEC | s32 | 4 | 2 |  |
| 0xF0 | s32 | 4 | 4 | u8[1]x2 |
| 0xF4 | s32 | 4 | 2 |  |
| 0x100 | f32 | 4 | 1 |  |
| 0x104 | s32 | 4 | 8 |  |
| 0x126 | u16 | 2 | 2 |  |
| 0x128 | u16 | 2 | 2 |  |
| 0x12C | s16 | 2 | 2 |  |
| 0x12E | s16 | 2 | 2 |  |
| 0x134 | s32 | 4 | 1 |  |
| 0x138 | s32 | 4 | 1 |  |
| 0x13C | s32 | 4 | 1 |  |
| 0x144 | u8 | 1 | 2 |  |
| 0x15C | u8 | 1 | 1 |  |
| 0x15D | u8 | 1 | 1 |  |
| 0x16C | u32 | 4 | 1 |  |
| 0x180 | s32 | 4 | 3 |  |
| 0x188 | s32 | 4 | 21 | union {...}[4]x1, struct {...}[4]x1 |
| 0x190 | s32 | 4 | 2 |  |
| 0x1A0 | s32 | 4 | 1 |  |
| 0x1A4 | s32 | 4 | 10 |  |
| 0x1A8 | s16 | 2 | 4 | u8[1]x1 |
| 0x1AA | s16 | 2 | 7 | u8[1]x1 |
| 0x1B4 | s32 | 4 | 2 |  |
| 0x1B8 | s32 | 4 | 2 |  |
| 0x1BC | s32 | 4 | 3 | u8[4]x1 |
| 0x1C0 | s32 | 4 | 4 |  |
| 0x1C8 | s32 | 4 | 4 |  |
| 0x1CC | s32 | 4 | 1 |  |
| 0x1D0 | u32 | 4 | 2 | s32[4]x1 |
| 0x1D4 | s16 | 2 | 13 | u8[1]x2, union {...}[2]x1, struct {...}[2]x1 |
| 0x1D6 | s16 | 2 | 4 | u8[1]x1 |
| 0x1D8 | s32 | 4 | 7 |  |
| 0x1DC | s32 | 4 | 2 |  |
| 0x1E0 | s32 | 4 | 5 |  |
| 0x1E4 | s32 | 4 | 3 |  |
| 0x1E9 | s8 | 1 | 2 |  |
| 0x1EC | s32 | 4 | 1 |  |
| 0x1F3 | s8 | 1 | 2 |  |
| 0x258 | f32 | 4 | 2 |  |
| 0x25D | u8 | 1 | 1 |  |
| 0x264 | u8[1] | 1 | 1 |  |
| 0x27B | u8 | 1 | 2 |  |
| 0x27C | u8[32] | 32 | 3 |  |
| 0x29C | u8[32] | 32 | 1 |  |
| 0x2C0 | u8 | 1 | 2 |  |
| 0x2C5 | u8[32] | 32 | 1 |  |
| 0x2E5 | u8[10] | 10 | 1 |  |
| 0x2F0 | s32 | 4 | 2 |  |
| 0x2F4 | s32 | 4 | 1 |  |
| 0x2F8 | s32 | 4 | 2 |  |

Demoted overlap views: +0x3E s16(2)x3, +0x43 u8(1)x2, +0x9C s32(4)x2, +0xA0 s32(4)x4, +0x1A9 u8(1)x1, +0x1AB u8(1)x1, +0x1D5 u8(1)x3, +0x1D7 u8(1)x1, +0x1E8 s32(4)x1, +0x1F0 s32(4)x1, +0x25C u8(32)x1, +0x2BC u8(10)x1, +0x2C6 u8(32)x1, +0x2E6 u8(10)x1

### Struct_8020B4A0

AD68=&B4A0[arg0], AD78=&B4A0[arg1]; 0xB780-0xB4A0=2*0x170; B610=B4A0+0x170. Anchors: D_8020B4A0, D_8020B610, D_8020AD68, D_8020AD78. 62 field observations (45 accessed, 0 folded from 2nd element), 38 fields kept, 3 demoted overlap views, 5 offsets with conflicting type/width.

| offset | type | size | obs | also seen as |
|---|---|---|---|---|
| 0x0 | struct E* | 4 | 1 |  |
| 0x4 | s16 | 2 | 3 |  |
| 0xC | s16* | 4 | 1 |  |
| 0x26 | u8 | 1 | 2 |  |
| 0x35 | u8 | 1 | 4 |  |
| 0x38 | u8 | 1 | 1 |  |
| 0x3E | u8 | 1 | 1 |  |
| 0x3F | u8 | 1 | 1 |  |
| 0x74 | E* | 4 | 2 | s32[4]x1 |
| 0x78 | struct Entry* | 4 | 3 | s32[4]x1 |
| 0x7C | s32 | 4 | 2 |  |
| 0x80 | s32 | 4 | 2 |  |
| 0x84 | s32 | 4 | 1 |  |
| 0x8C | s32 | 4 | 2 |  |
| 0x90 | s32 | 4 | 2 |  |
| 0x94 | s32 | 4 | 2 |  |
| 0x9C | u8* | 4 | 1 |  |
| 0xA0 | u8* | 4 | 1 |  |
| 0xA4 | u8* | 4 | 1 |  |
| 0xA8 | u8* | 4 | 1 |  |
| 0xB4 | u8* | 4 | 1 |  |
| 0xB8 | u8* | 4 | 1 |  |
| 0xDC | u8* | 4 | 1 |  |
| 0xE4 | u8* | 4 | 1 |  |
| 0xE8 | u16* | 4 | 1 |  |
| 0xEC | s32 | 4 | 3 | u8[4]x1 |
| 0xF0 | void* | 4 | 1 |  |
| 0xF4 | void* | 4 | 1 |  |
| 0xF8 | s8* | 4 | 2 | void[4]x1 |
| 0xFC | void* | 4 | 1 |  |
| 0x100 | s16* | 4 | 1 |  |
| 0x104 | s16* | 4 | 1 |  |
| 0x118 | u8* | 4 | 3 |  |
| 0x120 | s32* | 4 | 1 |  |
| 0x128 | void* | 4 | 1 |  |
| 0x15C | u16** | 4 | 3 | u8[1]x1 |
| 0x160 | s16* | 4 | 1 |  |
| 0x164 | s16* | 4 | 1 |  |

Demoted overlap views: +0x34 s32(4)x1, +0x7A u8(1)x1, +0xA3 u8(1)x1

### Struct_8020B780

AD64=&B780[arg0], AD74=&B780[arg1]; 0xC038-0xB780=2*0x45C. Anchors: D_8020B780, D_8020AD64, D_8020AD74. 620 field observations (465 accessed, 12 folded from 2nd element), 177 fields kept, 8 demoted overlap views, 16 offsets with conflicting type/width.

| offset | type | size | obs | also seen as |
|---|---|---|---|---|
| 0x0 | u8 | 1 | 6 | char[768]x2, char[74]x1, s32[4]x1 |
| 0x2 | u8 | 1 | 4 |  |
| 0x4 | s16 | 2 | 54 | s32[4]x5 |
| 0x8 | s16 | 2 | 2 |  |
| 0xC | s16 | 2 | 1 |  |
| 0x10 | u16 | 2 | 2 | s16[2]x1 |
| 0x14 | s16 | 2 | 19 | u16[2]x1 |
| 0x16 | s16 | 2 | 1 |  |
| 0x19 | u8 | 1 | 3 |  |
| 0x1C | f32 | 4 | 2 |  |
| 0x20 | s16 | 2 | 3 | f32[4]x2 |
| 0x25 | u8 | 1 | 17 |  |
| 0x26 | u8 | 1 | 19 |  |
| 0x28 | u8 | 1 | 28 | f32[4]x5 |
| 0x29 | u8 | 1 | 18 |  |
| 0x2C | u8 | 1 | 3 | f32[4]x2 |
| 0x2D | u8 | 1 | 3 |  |
| 0x30 | s16 | 2 | 22 |  |
| 0x32 | s16 | 2 | 3 |  |
| 0x35 | u8 | 1 | 10 |  |
| 0x36 | u8 | 1 | 21 | char[1]x2 |
| 0x37 | u8 | 1 | 4 |  |
| 0x38 | u8 | 1 | 8 |  |
| 0x3A | u8 | 1 | 1 |  |
| 0x3B | u8 | 1 | 1 |  |
| 0x3C | u8 | 1 | 4 |  |
| 0x3E | u8 | 1 | 4 |  |
| 0x3F | u8 | 1 | 8 |  |
| 0x42 | u8 | 1 | 3 | s16[2]x1 |
| 0x45 | u8 | 1 | 2 |  |
| 0x47 | u8 | 1 | 2 |  |
| 0x49 | u8 | 1 | 10 |  |
| 0x4A | u8 | 1 | 8 |  |
| 0x4C | u8 | 1 | 2 |  |
| 0x4D | u8 | 1 | 3 |  |
| 0x4F | u8 | 1 | 1 |  |
| 0x50 | u8 | 1 | 3 |  |
| 0x52 | u8 | 1 | 1 |  |
| 0x54 | s32 | 4 | 2 |  |
| 0x58 | s8 | 1 | 3 | u8[1]x1 |
| 0x5C | s32 | 4 | 3 |  |
| 0x60 | u8 | 1 | 1 |  |
| 0x62 | s16 | 2 | 1 |  |
| 0x64 | s16 | 2 | 1 |  |
| 0x66 | u8 | 1 | 1 |  |
| 0x68 | s32 | 4 | 2 |  |
| 0x6C | s32 | 4 | 2 | u8[1]x1 |
| 0x70 | s32 | 4 | 1 |  |
| 0x76 | u8 | 1 | 4 |  |
| 0x78 | u8 | 1 | 8 |  |
| 0x79 | u8 | 1 | 8 |  |
| 0x7A | u8 | 1 | 6 |  |
| 0x7B | s8 | 1 | 1 |  |
| 0x7D | u8 | 1 | 2 |  |
| 0x80 | s32 | 4 | 1 |  |
| 0x84 | s16 | 2 | 4 |  |
| 0x87 | u8 | 1 | 1 |  |
| 0x88 | u8 | 1 | 2 |  |
| 0x8A | s16 | 2 | 3 |  |
| 0x90 | s16 | 2 | 2 |  |
| 0x94 | s32 | 4 | 2 |  |
| 0x98 | s32 | 4 | 2 |  |
| 0x9C | s32 | 4 | 2 |  |
| 0xA3 | u8 | 1 | 5 |  |
| 0xE8 | u16* | 4 | 2 |  |
| 0xEC | s32 | 4 | 2 |  |
| 0xF0 | u8 | 1 | 2 |  |
| 0xF4 | s32 | 4 | 3 | s32[80]x1 |
| 0x104 | s32 | 4 | 7 |  |
| 0x126 | u16 | 2 | 3 |  |
| 0x128 | u16 | 2 | 2 |  |
| 0x12C | s16 | 2 | 2 |  |
| 0x12E | s16 | 2 | 2 |  |
| 0x138 | s32 | 4 | 2 |  |
| 0x13C | s32 | 4 | 2 |  |
| 0x144 | u8 | 1 | 2 |  |
| 0x145 | char | 1 | 2 |  |
| 0x148 | s32 | 4 | 1 |  |
| 0x14C | s32 | 4 | 1 |  |
| 0x150 | s32 | 4 | 1 |  |
| 0x154 | s32 | 4 | 1 |  |
| 0x158 | s32 | 4 | 1 |  |
| 0x15C | u8 | 1 | 2 |  |
| 0x15E | s16 | 2 | 2 |  |
| 0x160 | s32 | 4 | 2 |  |
| 0x164 | s32 | 4 | 1 |  |
| 0x168 | s32 | 4 | 1 |  |
| 0x170 | s32 | 4 | 7 | f32[4]x3 |
| 0x174 | s32 | 4 | 5 |  |
| 0x178 | s32 | 4 | 1 |  |
| 0x180 | s32 | 4 | 3 |  |
| 0x184 | s32 | 4 | 2 |  |
| 0x18C | s32 | 4 | 1 |  |
| 0x190 | s32 | 4 | 4 |  |
| 0x194 | f32 | 4 | 4 |  |
| 0x198 | f32 | 4 | 4 |  |
| 0x19C | f32 | 4 | 4 |  |
| 0x1A4 | u8 | 1 | 15 |  |
| 0x1A5 | u8 | 1 | 7 |  |
| 0x1A8 | s32 | 4 | 1 |  |
| 0x1AC | s32 | 4 | 1 |  |
| 0x1C8 | s32 | 4 | 1 |  |
| 0x1E9 | s8 | 1 | 2 |  |
| 0x1F3 | s8 | 1 | 2 |  |
| 0x1FB | u8 | 1 | 1 |  |
| 0x1FC | s8 | 1 | 2 |  |
| 0x1FF | s8 | 1 | 1 |  |
| 0x201 | u8 | 1 | 1 |  |
| 0x205 | u8 | 1 | 1 |  |
| 0x206 | s8 | 1 | 2 |  |
| 0x209 | s8 | 1 | 1 |  |
| 0x20B | u8 | 1 | 1 |  |
| 0x20D | u8 | 1 | 1 |  |
| 0x211 | u8 | 1 | 1 |  |
| 0x214 | s32 | 4 | 2 | Entry[208]x1 |
| 0x21C | u8 | 1 | 1 |  |
| 0x21D | u8 | 1 | 1 |  |
| 0x221 | u8 | 1 | 1 |  |
| 0x224 | s32 | 4 | 1 |  |
| 0x22C | u8 | 1 | 1 |  |
| 0x22D | u8 | 1 | 1 |  |
| 0x231 | u8 | 1 | 1 |  |
| 0x234 | s32 | 4 | 1 |  |
| 0x23C | u8 | 1 | 1 |  |
| 0x23D | u8 | 1 | 1 |  |
| 0x241 | u8 | 1 | 1 |  |
| 0x244 | s32 | 4 | 1 |  |
| 0x24C | u8 | 1 | 1 |  |
| 0x24D | u8 | 1 | 1 |  |
| 0x251 | u8 | 1 | 1 |  |
| 0x254 | s32 | 4 | 1 |  |
| 0x258 | f32 | 4 | 2 |  |
| 0x25C | u8 | 1 | 1 |  |
| 0x261 | u8 | 1 | 1 |  |
| 0x264 | s32 | 4 | 1 |  |
| 0x268 | u8 | 1 | 2 |  |
| 0x274 | s32 | 4 | 1 |  |
| 0x284 | s32 | 4 | 1 |  |
| 0x294 | s32 | 4 | 1 |  |
| 0x29C | u8 | 1 | 1 |  |
| 0x2A1 | u8 | 1 | 1 |  |
| 0x2A4 | s32 | 4 | 1 |  |
| 0x2A8 | u8 | 1 | 2 |  |
| 0x2B4 | s32 | 4 | 1 |  |
| 0x2C0 | u8 | 1 | 2 |  |
| 0x2C4 | s32 | 4 | 1 |  |
| 0x2D4 | s32 | 4 | 1 |  |
| 0x2DC | u8 | 1 | 2 |  |
| 0x2DD | u8 | 1 | 2 |  |
| 0x2DF | u8 | 1 | 3 |  |
| 0x2E4 | s32 | 4 | 2 |  |
| 0x2E8 | u8 | 1 | 1 |  |
| 0x2E9 | u8 | 1 | 1 |  |
| 0x2EC | u8 | 1 | 6 |  |
| 0x2EF | u8 | 1 | 2 |  |
| 0x2F0 | s32 | 4 | 9 |  |
| 0x2F4 | s32 | 4 | 1 |  |
| 0x2F8 | s32 | 4 | 9 |  |
| 0x2FC | s32[32] | 128 | 2 |  |
| 0x37C | s32[32] | 128 | 1 |  |
| 0x3FC | s32 | 4 | 3 |  |
| 0x400 | u8 | 1 | 1 |  |
| 0x404 | s16 | 2 | 1 |  |
| 0x406 | s16 | 2 | 2 |  |
| 0x408 | u8 | 1 | 1 |  |
| 0x409 | u8 | 1 | 4 |  |
| 0x40A | u8 | 1 | 1 |  |
| 0x40B | u8 | 1 | 1 |  |
| 0x40C | u8 | 1 | 2 |  |
| 0x410 | s32 | 4 | 3 |  |
| 0x420 | s32 | 4 | 1 |  |
| 0x424 | s32 | 4 | 1 |  |
| 0x430 | s32 | 4 | 1 |  |
| 0x434 | u8[15] | 15 | 1 |  |
| 0x443 | u8[10] | 10 | 1 |  |
| 0x458 | u8 | 1 | 1 |  |
| 0x459 | u8 | 1 | 1 |  |

Demoted overlap views: +0x18 f32(4)x2, +0x48 s16(2)x3, +0x4B char(69)x1, +0x74 s32(4)x2, +0x7C s32(4)x1, +0xA0 s32(4)x5, +0x1F8 E(20)x1, +0x20C E(208)x2

### Struct_8020FE80

single game-state blob; interior symbol D_8020FED4 = +0x54; sub-arrays at 0x11F0/0x2E5E/0x3F8E/0x424E/0x505E/0x5B4E/0x5C98; 0x15BC0-0xFE80=0x5D40. Anchors: D_8020FE80. 263 field observations (251 accessed, 0 folded from 2nd element), 47 fields kept, 5 demoted overlap views, 11 offsets with conflicting type/width.

| offset | type | size | obs | also seen as |
|---|---|---|---|---|
| 0x54 | s32 | 4 | 35 |  |
| 0x58 | s32 | 4 | 33 |  |
| 0x64 | s32 | 4 | 14 |  |
| 0x6C | s32 | 4 | 1 |  |
| 0x70 | s32 | 4 | 4 |  |
| 0x74 | s32 | 4 | 3 |  |
| 0x78 | s32 | 4 | 2 |  |
| 0x80 | s32 | 4 | 1 |  |
| 0x84 | s32 | 4 | 1 |  |
| 0x88 | s32 | 4 | 2 |  |
| 0x8C | s32 | 4 | 1 |  |
| 0x90 | s32 | 4 | 1 |  |
| 0xB4 | s32 | 4 | 1 |  |
| 0xB8 | s32 | 4 | 1 |  |
| 0xBC | s32 | 4 | 1 |  |
| 0xC0 | s32 | 4 | 1 |  |
| 0xC4 | s32 | 4 | 1 |  |
| 0xE0 | s32 | 4 | 1 |  |
| 0xE4 | s32 | 4 | 1 |  |
| 0xE8 | s32 | 4 | 1 |  |
| 0xEC | s32 | 4 | 1 |  |
| 0xF0 | s32 | 4 | 4 |  |
| 0xF4 | s32 | 4 | 3 |  |
| 0xF8 | s32 | 4 | 5 |  |
| 0xFC | s32 | 4 | 1 |  |
| 0x100 | s32 | 4 | 1 |  |
| 0x104 | s32 | 4 | 1 |  |
| 0x114 | u8[1][9] | 9 | 3 | u8[18]x1, u8[36]x1 |
| 0x126 | u8[1][9] | 9 | 1 |  |
| 0x138 | u8[1][2][9] | 18 | 2 | u8[36]x1 |
| 0x15C | s32 | 4 | 16 |  |
| 0x160 | s32 | 4 | 3 |  |
| 0x164 | s32 | 4 | 5 |  |
| 0x168 | s32 | 4 | 18 |  |
| 0x16C | s32 | 4 | 3 |  |
| 0x170 | s32 | 4 | 5 |  |
| 0x174 | s32 | 4 | 3 |  |
| 0x178 | s32 | 4 | 1 |  |
| 0x11D4 | u16[2][6] | 24 | 8 | E[12]x1, struct A[24]x1, Copy6[24]x1 |
| 0x11EC | u16[2] | 4 | 5 | u16[2]x2 |
| 0x11F0 | struct Elem[2][2][9] | 7056 | 2 | struct Rec[7056]x1 |
| 0x2E5E | u16[2][11][100] | 4400 | 2 |  |
| 0x3F8E | Y[2][11] | 132 | 11 | u8[726]x2, Sub[132]x2, C[132]x1 |
| 0x424E | A[2][100] | 3600 | 19 | Item[3600]x2, E1[3600]x1, struct B[3600]x1 |
| 0x505E | B[2][100] | 2800 | 15 | struct Elem[2800]x1, E2[2800]x1, S_MID[1400]x1 |
| 0x5B4E | u8[2][11][15] | 330 | 9 | u8[165]x1, E[1320]x1, u8[660]x1 |
| 0x5C98 | s32[2][7] | 56 | 3 | Elem[28]x1 |

Demoted overlap views: +0xB0 s32(8)x2, +0x11EE u16(2)x2, +0x3F58 struct A(132)x1, +0x4252 struct Player1(7200)x1, +0x5058 E1(2800)x1

## Global conflicts

Kinds: {'signedness/type': 19, 'pointer-vs-value': 40, 'array-vs-scalar': 91, 'struct-vs-scalar/array-view': 87, 'width': 2, 'volatile-minority': 4}. Classification: {'resolved-modal': 8, 'UNRESOLVED signedness (near tie)': 9, 'resolved': 143, 'UNRESOLVED width (see text)': 1, 'UNRESOLVED f32-vs-s32 bit-pattern view': 1, 'UNRESOLVED pointer-vs-value (near tie)': 11}.

Top examples (full table in `data/consolidated.json`):

- `D_80208290` (178 decls; array-vs-scalar): s32x85, char[]x49, s32[]x19, charx17, u8[]x8 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD64` (140 decls; pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view,volatile-minority): S*x23, A*x18, B*x16, struct S*x15, struct B*x8 — resolved: pointer, s32 decl(s) are cast/address view
- `D_8020FE80` (137 decls; array-vs-scalar,struct-vs-scalar/array-view,volatile-minority): Sx18, Bigx17, struct Sx16, char[]x13, u8[]x13 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020C038` (126 decls; array-vs-scalar): s32x124, charx1, char[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD60` (111 decls; struct-vs-scalar/array-view,volatile-minority): S*x19, B*x15, struct S*x13, A*x9, C*x7 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD5C` (96 decls; pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view,volatile-minority): A*x14, B*x12, S*x12, struct A*x8, struct B*x7 — resolved: pointer, s32 decl(s) are cast/address view
- `D_801224C0` (43 decls; pointer-vs-value,struct-vs-scalar/array-view): S*x7, struct A*x5, s32x5, struct S*x5, T*x4 — resolved: pointer, s32 decl(s) are cast/address view
- `D_8020AD6C` (41 decls; pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view): S*x9, S6C*x5, struct A*x5, C*x4, struct S*x3 — resolved: pointer, s32 decl(s) are cast/address view
- `D_8013F97C` (39 decls; signedness/type): s32x38, u32x1 — resolved-modal: minority decl is mask/shift usage; signedness not proven
- `D_8020B780` (36 decls; array-vs-scalar,struct-vs-scalar/array-view): Sx8, S[]x6, char[]x3, struct Tx3, P[]x2 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD74` (33 decls; pointer-vs-value,array-vs-scalar,struct-vs-scalar/array-view): S*x6, D*x3, T*x3, struct A*x2, struct S*x2 — resolved: pointer, s32 decl(s) are cast/address view
- `D_8020AE9C` (28 decls; array-vs-scalar): s32x27, s32[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8013F984` (27 decls; signedness/type): s32x26, u32x1 — resolved-modal: minority decl is mask/shift usage; signedness not proven
- `D_80122450` (24 decls; width,signedness/type,struct-vs-scalar/array-view): struct Sx6, Sx6, u16x4, s16x3, s32x2 — resolved: struct canonical, narrower scalar decls are first-field/word views
- `D_802082BC` (23 decls; struct-vs-scalar/array-view): s32x22, Ux1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD68` (23 decls; struct-vs-scalar/array-view): C*x4, struct C*x4, S68*x3, struct A*x2, struct B*x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AEA8` (21 decls; array-vs-scalar,struct-vs-scalar/array-view): struct Sx3, Q[]x2, B[]x2, struct S[]x2, u8[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_802082A8` (18 decls; array-vs-scalar,struct-vs-scalar/array-view): s32x6, char[]x4, charx2, Sx2, s32[]x2 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8013F974` (16 decls; signedness/type): s32x13, u32x3 — resolved-modal: minority decl is mask/shift usage; signedness not proven
- `D_80209170` (16 decls; array-vs-scalar): s32x15, s32[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_80215BC0` (14 decls; array-vs-scalar,struct-vs-scalar/array-view): u8[]x2, struct T[]x2, T[]x2, struct Src[]x1, B[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8035EB5C` (12 decls; signedness/type): s32x11, u32x1 — resolved-modal: minority decl is mask/shift usage; signedness not proven
- `D_801696C8` (11 decls; struct-vs-scalar/array-view): struct G*x3, Gfx*x3, struct Gfx*[]x1, G*x1, void*x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020B4A0` (11 decls; array-vs-scalar,struct-vs-scalar/array-view): struct Sx3, struct Basex2, charx2, S[]x2, struct D[]x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)
- `D_8020AD70` (11 decls; struct-vs-scalar/array-view): S*x3, D*x1, A*x1, B*x1, struct C*x1 — resolved: views of same storage (struct/array canonical, scalar/char = first-element/byte view)

Unresolved globals in full:

- `D_8013F970`: u32x1, s32x1 — UNRESOLVED signedness (near tie); files src/matched/func_80096450.c, src/matched/func_800A1760.c
- `D_80123138`: u8x2, s16x1 — UNRESOLVED width (see text); files src/matched/func_80098E70.c, src/matched/func_800A59BC.c, src/matched/func_8034C1E4.c
- `D_8012242C`: u32x2, s32x1 — UNRESOLVED signedness (near tie); files src/matched/func_80098EDC.c, src/matched/func_8009BB2C.c, src/matched/func_8009CB00.c
- `D_80122434`: u32x2, s32x1, s32[]x1 — UNRESOLVED signedness (near tie); files src/matched/func_80098EDC.c, src/matched/func_8009B170.c, src/matched/func_8009BB2C.c
- `D_80122438`: u32x2, s32x1, s32[]x1 — UNRESOLVED signedness (near tie); files src/matched/func_80098EDC.c, src/matched/func_8009B170.c, src/matched/func_8009BB2C.c
- `D_8013F86C`: s32x1, f32x1 — UNRESOLVED f32-vs-s32 bit-pattern view; files src/matched/func_8009CFE4.c, src/matched/func_800A2A18.c
- `D_80129F28`: s32x3, void*x1, Outer*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_8009FD04.c, src/matched/func_800A4EC8.c, src/matched/func_800A51F8.c
- `D_8016B430`: u16x2, s16x1 — UNRESOLVED signedness (near tie); files src/matched/func_800A278C.c, src/matched/func_800A51F8.c, src/matched/func_8034C894.c
- `D_8016B474`: s32x1, s32*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800A52B0.c, src/matched/func_800C4D24.c
- `D_80200A48`: s32x2, void*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800AB7E0.c, src/matched/func_800AB910.c, src/matched/func_800AB9B4.c
- `D_80129F40`: s32x2, E*x1, S*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800ACAC0.c, src/matched/func_800ACB18.c, src/matched/func_800AE038.c
- `D_80208FA8`: s32x2, char*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800B2998.c, src/matched/func_800B2F00.c, src/matched/func_800B35FC.c
- `D_80208FAC`: s32x1, char*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800B2998.c, src/matched/func_800B2F00.c
- `D_80208FB0`: s32x1, char*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800B2998.c, src/matched/func_800B2F00.c
- `D_802092B4`: s32x2, void*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800C1F70.c, src/matched/func_800C2270.c, src/matched/func_800C2300.c
- `D_8020A7D8`: s32x3, void*x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_800C67E0.c, src/matched/func_800C683C.c, src/matched/func_800C7D1C.c
- `D_8020C26E`: u8x1, s8x1 — UNRESOLVED signedness (near tie); files src/matched/func_800E83B4.c, src/matched/func_800E8744.c
- `D_80134318`: s32x2, Node*x1, Nodex1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_80103450.c, src/matched/func_80104320.c, src/matched/func_80114074.c
- `D_8020EAA8`: s32x1, u32x1 — UNRESOLVED signedness (near tie); files src/matched/func_8010BFD0.c, src/matched/func_8010D890.c
- `D_801342A0`: s32x2, u32x1 — UNRESOLVED signedness (near tie); files src/matched/func_80113FC0.c, src/matched/func_80114280.c, src/matched/func_80114610.c
- `D_80372860`: u32x1, s32x1 — UNRESOLVED signedness (near tie); files src/matched/func_80366904.c, src/matched/func_80368600.c
- `D_8037398C`: u16*x1, s32x1 — UNRESOLVED pointer-vs-value (near tie); files src/matched/func_80367990.c, src/matched/func_80367DD0.c

Notes:
- Only 2 true width conflicts: `D_80123138` (u8x2 vs s16x1) and `D_80122450` (struct 16B vs u16/s16/s32 first-field views — resolved as struct). Everywhere else load/store width agrees across files; conflicts are signedness, pointer-vs-int cast views, or array/struct views.
- `D_80122450`: 16-byte struct (6 s16 + 4 u8 in the one full definition, func_8009A674) also declared u16/s16/s32 — first field/word views.
- `D_80208290` (178 decls): s32x85 / char[]x49 / charx17 / s32[]x15 / u8[]x8 — a word whose address is passed as a buffer base; declared s32 in globals.h, buffer view unresolved (probably first word of a larger object; neighbours D_802082A4/A8/BC are also s32).
- Volatile: only `D_801295A8`/`D_801295AC` are volatile in their sole declaration (emitted volatile). `AD5C/AD60/AD64` are `S * volatile` in 2 files and `FE80` is `volatile s32[]` in 1 — per-TU reload forcing, not a type property.
- Interior symbols: 41 globals lie inside FE80 (e.g. `D_8020FED4` = FE80+0x54, type s32 matching the merged field), 12 inside AEA8[2], 4 inside B780[2], 1 inside B4A0[2] (`D_8020B610` = &elem[1]). globals.h comments mark these; they should eventually become field accesses, not separate externs.
- 37 globals have short names (`D_8CD050`, `D_127658`, ...) — segment/overlay-relative symbols, not 0x80xxxxxx addresses; kept as-is.
- 974 globals are declared only from character overlays (D_803A/Bxxxx, mostly s32 table entries, 0 conflicts): same addresses reused by 16 character overlays, merged on the assumption of a common layout.
- 4 function-pointer globals: D_8012247C, D_8012905C, D_8016B4CC, D_8016B4D0 (each also declared s32/void* somewhere).

## Prototype conflicts

Kinds: {'return-type': 95, 'arg-types': 224, 'arg-count': 71}. Classification: {'resolved-by-definition': 266, 'UNRESOLVED': 29}. Caller prototypes in matched code are matching devices (void return when result ignored, extra arg in a dead register, s16 vs s32 promotion, char*/void*/struct* base), so the definition signature is canonical wherever one exists. Notable:
- `func_800AE19C`: definition `s32 (s32,s32,s32)` but every caller declares `Gfx* (Gfx*,s32)` and stores the result to D_801696C8; arg2 is overwritten in the body (`arg2 = D_80129F48`). Caller signature is the real one — prototypes.h keeps the definition form and flags the conflict; coordinator should flip it.
- `func_801021B0`: definition `f32 (f32)` (sqrtf wrapper); one caller declares `f32 (f32,f32)` — extra arg is dead. Definition wins.
- `func_80102070` (osRecvMesg-like): s32 vs void return, char*/void*/s32 first arg across callers; definition s32(void*,s32*,s32) wins.
- 44 functions have only unspecified `()` prototypes (no definition, no specified prototype) — declared `()` in prototypes.h.
- By-value local struct/union args (e.g. `U page` in func_801065F4, 2-byte union) are emitted as s32 placeholders; struct-pointer args become void* (Gfx* kept). Return types: void 1156, s32 461, rest pointer/f32/small-int.

Unresolved (no definition) prototype conflicts, first 30:

- `func_801021C0` chosen s32(s32); variants [{'ret': 's32', 'args': ['s32']}, {'ret': 'void', 'args': ['s32', 'void*', 'void*']}]
- `func_80102260` chosen void(s32, s32); variants [{'ret': 'void', 'args': ['s32', 's32']}, {'ret': 'void', 'args': ['void*', 's32']}]
- `func_801223E8` chosen void(s32); variants [{'ret': 'void', 'args': ['s32']}, {'ret': 'void', 'args': ['u16*']}, {'ret': 'void', 'args': ['void*']}]
- `func_800967CC` chosen s32(s32, s32, s32); variants [{'ret': 's32', 'args': ['char*', 's32', 's32']}, {'ret': 's32', 'args': ['s32', 's32', 's32']}, {'ret': 's32', 'args': ['u8*', 's32', 's32']}]
- `func_8011CA88` chosen s32(s32, s16); variants [{'ret': 's32', 'args': ['s32', 's16']}, {'ret': 's32', 'args': ['s32', 's32']}]
- `func_800AF820` chosen void(); variants [{'ret': 'void', 'args': []}, {'ret': 'void', 'args': ['s16']}, {'ret': 'void', 'args': ['void*']}]
- `func_800AF450` chosen void(s32, s32, s32); variants [{'ret': 'void', 'args': ['s16', 's32', 's32']}, {'ret': 'void', 'args': ['s32', 's32', 's32']}]
- `func_80103C60` chosen void(char*, s32); variants [{'ret': 'void', 'args': ['char*', 's32']}, {'ret': 'void', 'args': ['s32', 's32']}, {'ret': 'void', 'args': ['void*', 's32']}]
- `func_8009C1A8` chosen void(void*, void*, s32, s32, s32); variants [{'ret': 'void', 'args': ['s32*', 's32*', 's32', 's32', 's32']}, {'ret': 'void', 'args': ['u8*', 'void*', 's32', 's32', 's32']}, {'ret': 'void', 'args': ['void*', 'void*', 's32', 's32', 's32']}]
- `func_800ACC84` chosen Gfx*(Gfx*, void*); variants [{'ret': 'Gfx', 'args': ['Gfx*', 'void*']}, {'ret': 's32', 'args': ['s32*', 's32*']}, {'ret': 'struct Gfx', 'args': ['void*', 'void*']}]
- `func_800AE274` chosen Gfx*(Gfx*, void*); variants [{'ret': 'Gfx', 'args': ['Gfx*', 'void*']}, {'ret': 's32', 'args': ['s32*', 's32*']}, {'ret': 'struct Gfx', 'args': ['void*', 'void*']}]
- `func_80122324` chosen void*(s32); variants [{'ret': 's32', 'args': ['s32']}, {'ret': 'struct B', 'args': ['s32']}, {'ret': 'void', 'args': ['s32']}]
- `func_80097880` chosen void(); variants [{'ret': 'void', 'args': []}, {'ret': 'void', 'args': ['s32', 's32']}]
- `func_800ADBC8` chosen void(void*, s32, s32, void*); variants [{'ret': 'void', 'args': ['char*', 's32', 's32', 'char*']}, {'ret': 'void', 'args': ['s32*', 's32', 's32', 's32*']}, {'ret': 'void', 'args': ['void*', 's32', 's32', 'void*']}]
- `func_800AEA3C` chosen void(s32*, s32, s32, u16*); variants [{'ret': 'void', 'args': ['char*', 's32', 's32', 'char*']}, {'ret': 'void', 'args': ['char*', 's32', 's32', 'u16*']}, {'ret': 'void', 'args': ['s32', 's32', 's32', 'u16*']}]
- `func_800CB6A0` chosen void(s32, u8*); variants [{'ret': 'void', 'args': ['s32', 'u8*']}, {'ret': 'void', 'args': ['s32', 'void*']}, {'ret': 'void', 'args': ['s32', 'void*', 's32']}]
- `func_800C7280` chosen s32(s32, s32, u16, void*, s32, s32, void*, f32, s32, s32); variants [{'ret': 'Ent', 'args': ['s32', 's32', 's32', 's32', 's32', 's32', 's32', 'f32', 's32', 's32']}, {'ret': 's32', 'args': ['s32', 's32', 'u16', 'void*', 's32', 's32', 'void*', 'f32', 's32', 's32']}, {'ret': 'void', 'args': ['u16', 'u16', 'u16', 's32', 's32', 's32', 's32', 'f32', 's32', 's32']}]
- `func_800ED978` chosen void(s32); variants [{'ret': 's32', 'args': ['s32']}, {'ret': 's32', 'args': ['s32', 'void**']}, {'ret': 'void', 'args': []}]
- `func_800FCFC4` chosen void(); variants [{'ret': 'void', 'args': []}, {'ret': 'void', 'args': ['void**']}]
- `func_8010B310` chosen void(s32); variants [{'ret': 'void', 'args': ['s32']}, {'ret': 'void', 'args': ['u32']}]
- `func_8010BAE4` chosen void*(void*); variants [{'ret': 'Node', 'args': ['void*']}, {'ret': 's32', 'args': ['void*']}, {'ret': 'void', 'args': ['void*']}]
- `func_8010C710` chosen void(void*, void*, s32); variants [{'ret': 'void', 'args': ['void*', 'char*', 's32']}, {'ret': 'void', 'args': ['void*', 'void*', 's32']}]
- `func_8010B270` chosen void(void*, s32); variants [{'ret': 'void', 'args': ['s32', 's32']}, {'ret': 'void', 'args': ['void*', 's32']}]
- `func_8010E940` chosen s32(s32, s32, s32, void*); variants [{'ret': 's32', 'args': ['s32', 's32', 's32', 'u16*']}, {'ret': 's32', 'args': ['s32', 's32', 's32', 'u8*']}, {'ret': 's32', 'args': ['s32', 's32', 's32', 'void*']}]
- `func_801116FC` chosen void(void*, void*, s32); variants [{'ret': 'void', 'args': ['char*', 'void*', 's32']}, {'ret': 'void', 'args': ['void*', 's16*', 's32']}, {'ret': 'void', 'args': ['void*', 'void*', 's32']}]
- `func_80114240` chosen void(s32); variants [{'ret': 'void', 'args': ['s32']}, {'ret': 'void', 'args': ['u32']}]
- `func_8010E6F0` chosen s32(s32, s32, u16, void*, s32); variants [{'ret': 's32', 'args': ['s32', 's32', 's32', 'u16*', 's32']}, {'ret': 's32', 'args': ['s32', 's32', 'u16', 'void*', 's32']}]
- `func_80330914` chosen void(s32); variants [{'ret': 'void', 'args': ['s32']}, {'ret': 'void', 'args': ['s32', 's32']}]
- `func_800AEC04` chosen s32(s32, s32, s32); variants [{'ret': 's32', 'args': ['s32', 's32', 's32']}, {'ret': 'void', 'args': ['s32', 's32', 's32']}]

## Per-TU variations (src/f*.c, src/ov*.c vs src/matched)

`src/f*.c` (425 files) and `src/ov*.c` (69 files) are TU-combined copies of matched functions with every identifier suffixed `_func_XXXXXXXX` (the function it came from) so per-function local struct names don't collide. Cross-check (`scripts/crosscheck_tu.py`): extern-declaration multisets after de-suffixing agree **6686/6693** with matched; the 7+9 residuals are `main` (`_main` suffix) and TU-only audio code. 310 (f) + 129 (ov) GLOBAL_ASM placeholders for unmatched functions carry no type information. Six definitions exist only via `src/tu/*.c` inclusions in f-files (func_80108670, func_8010992C, func_8010A640, func_8010AC14, func_80110DDC, func_80111E7C) and are **not** in this inventory; their globals (D_80137124 f32, D_80137140/D_80137170 f64, D_801342F0 void*) are missing from globals.h. func_803B1C00 (character overlays) is in matched but not f/ov. Within matched itself, per-TU variation is the whole problem: 1576 local struct definitions for what is really ~164 anchored structs, basic typedefs redeclared in most files (u8 typedef in 656 files), 13 files `#include "h.h"` which does not exist in the repo, 3 include common.h, the rest are self-contained.

## Validation (actually run)

- `gcc -std=gnu11 -m32 -fsyntax-only` and `-std=c89 -m32` on a TU including all four headers plus **1365 `_Static_assert`s** (offsetof for every kept merged field, sizeof == stride for the 4 strided families): **pass** (`scripts/validate.py`, generated `validate_headers.c`). Anonymous union/struct members are a GNU extension; gcc accepts them in c89 mode without -pedantic-errors — IDO 5.3 acceptance is **not** verified.
- Syntax-compiling every `src/matched/*.c` as-is (gcc gnu11 -m32): **1400/1418 pass**; per-file result in `data/matched-syntax.tsv`. Failures: 13 missing `h.h`, 4 hex-literal lexing (`0x5B4E-0x16C` — IDO accepts, gcc reads a pp-number), 1 GLOBAL_ASM (func_801161D0). This is a baseline, not a header test.
- **Not done:** matched function bodies were not recompiled against the draft headers (they carry their own local declarations and would collide), and nothing was compiled with IDO or checked for byte-matching. Header adoption will change codegen wherever a canonical type differs from a TU's local declaration (signedness, void* vs struct*, union views) and must be re-matched function by function.

## Gaps / next steps

- 695 struct definitions are arg/local-only (not anchored to a global); their layouts are in `data/inventory.json` but not merged — merging needs call-graph argument propagation (which global/field is passed where).
- Sub-struct element types of big arrays (FE80 rec[2][2][9] elem 196B, entry[2][100] elem 18B/14B, B780 E[13] elem 16B) are emitted as byte arrays with the original type in comments; element field maps are in inventory.json per file.
- Per-global partial structs: sizeof is a lower bound; array-of-struct stride unknown except the 4 families.
- Signedness of plain `char` fields/globals, and s32-vs-u32 where modal, remain unproven.

