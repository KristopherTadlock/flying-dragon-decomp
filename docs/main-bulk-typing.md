# (c) Main bulk `0x80e00–0x8d020` typing — wave-182 w3

HEAD `3b87b71`, read-only. Reproduce: `harness/analyze.py` + `harness/extras.py`.
Segmentation/hashes: `proposals/main-bulk-segmentation.json`.

## Headline: it is mostly RSP microcode, not numeric tables
Wave-180 inventory called this 49,664 B extent (VRAM `80116200–80122420`)
"structured numeric tables, type confidence low". Consumer evidence says
otherwise:

- Pointer words anywhere in data pointing into the bulk: only 43, with
  37 distinct targets. Five targets form a table at ROM `0x8dd3c`
  (`D_8012313C`, stride 8): `(80116ec0,80137910)`, `(0,0)`,
  `(801182f0,80138110)`, `(801196c0,80138910)`, `(8011aa90,80139110)`,
  `(0,0)`, `(8011ba80,80139910)` — bulk pointer paired with one of the
  five tail microcode blobs (`D_80137910/8110/8910/9110/9910`).
- Consumer `func_8009C1A8` (asm/nonmatchings/f68D0) builds an OSTask:
  `task->ucode = D_8012313C[arg3].f0` (bulk), `ucode_size = 0x1000`,
  `ucode_data = D_8012313C[arg3].f1` (tail blob), `ucode_data_size = 0x800`.
  So **bulk chunks are RSP microcode text** and the tail blobs are their
  data segments (the F3DEX/L3DEX version strings live in the data side).
- Opcode census of the bulk matches RSP code, not tables: SPECIAL 23%,
  COP2 (`0x12`) 12.8%, LW 8.9%, SW 7.5%, COP1 5.6%, LWC2 (`0x32`) 4.4%,
  SWC2 (`0x3a`) 3.0%. Per-0x800 code-likeness 0.62–0.93 across the whole
  extent. The "f32-ish/s16-pair" words of the inventory are vector
  instructions. First words at chunk starts are code
  (`090005cc 201d0110 0d0007f5 …` at `0x81ac0/82ef0/842c0`).

## Segmentation
| ROM extent | size | code-like | identity |
|---|---:|---:|---|
| `0x80e00–0x81ac0` | 0xcc0 | 0.81 | microcode text (no table pointer; reached by fallthrough/base?) |
| `0x81ac0–0x82ef0` | 0x1430 | 0.80 | ucode text, data `80137910` |
| `0x82ef0–0x842c0` | 0x13d0 | 0.84 | ucode text, data `80138110` |
| `0x842c0–0x85690` | 0x13d0 | 0.85 | ucode text, data `80138910` |
| `0x85690–0x86680` | 0xff0 | 0.76 | ucode text, data `80139110` |
| `0x86680–0x8ac00` | 0x4580 | 0.82 | ucode text `80139910` + further code/data |
| `0x8ac00–0x8b9e0` | 0xde0 | 0.67 | code (COP1-heavy; ov1 ptr at `0xe6858` → `80120000`) |
| `0x8b9e0–0x8c39c` | 0x9bc | 0.95 | code |
| `0x8c39c–0x8d020` | 0xc84 | 0.91 | code chunks pointed to by tail table `0xa9b40` (36 ptrs, small extents 0x14–0x110) |

Chunk similarity (same-word %): `82ef0` vs `842c0` 35.8% (variants of one
microcode), others ≤10.7% — consistent with F3DEX/F3DLX/F3DLP/L3DEX +
audio/SW variants. Only `0x1000` of each text chunk is loaded to IMEM
per the OSTask builder; the remainder is likely overlay/variant code or
embedded data — do not split at `+0x1000` without a consumer.

## Typing proposal
```c
typedef struct UcodePair { void *ucode; void *ucode_data; } UcodePair;
extern UcodePair D_8012313C[];   /* 7 entries, 2 null */
```
- Bulk extent: declare as binary microcode assets (like rspboot), split
  at the five `D_8012313C` text starts; **not** source-representable as
  typed tables. This removes the inventory's "largest untyped main-data
  extent" from the data-extraction queue — it is code, and matching it
  means RSP assembly, a separate decision.
- Remaining genuinely-data questions: `0x80e00–0x81ac0` head (no pointer;
  check if it is ucode text for a task built elsewhere), the
  `0x86680–0x8ac00` tail beyond the first `0x1000`, and the
  `0xa9b40`-pointed small code chunks at `0x8c39c–0x8d020` (CPU code
  copied at runtime? first word `3c19b800` = lui $t9,0xb800).
- No `globals.h` anchor inside the bulk is expected: consumers reach it
  only through `D_8012313C` and the `0xa9b40` table. Code-immediate
  search finds no lui/addiu forming bulk addresses except the
  `80120000`-base false positives (lui `0x8012` + small addiu constants).
