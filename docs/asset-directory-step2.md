# (a) Asset-directory residuals resolved — wave-182 w3

HEAD `3b87b71`, read-only. Reproduce: `harness/analyze.py <repo> results.json`
+ `harness/extras.py <repo> extras.json`. Prior: wave-181 w4
`docs/asset-directory.md` (tier B3 = 87.22% of bin pool `0x102610–0xb93ef0`).

## Method
Aligned-word occurrence search for every gap boundary over the whole ROM,
lui/ori/addiu immediate reconstruction over all text segments (main, ov0/1/4/5,
char 0x3e0 heads), relaxed-cap adjacent-pair search in data regions, and
bin-internal header inspection at chunk starts. Boundary occurrence counts are
tiny (1–2 each, `harness/results.json:boundary_word_occurrences`) — every
residual boundary is referenced exactly where the resolution below says.

## Resolutions

### `0x637740–0x63a060` (10,528 B): code-immediate DMA
`func_80097248` (ROM `0x1e48`, asm/nonmatchings/f1050) builds both bounds
with lui/addiu (`D_637740`/`D_63A060`, ROM `0x1e64–0x1e7c`), computes
`size = end - start`, calls DMA `func_800967CC(start, 0, size)`, then
`func_800ACBFC(..., D_80122420, D_80122424, ..., 0x400, 0x400)` — a
1024×1024 texture/image load. Second immediate hit: `0x63a060` alone at
ROM `0x19914` (VRAM `800aed14`). No data pair exists because none is needed.
Chunk entropy 4.90, 12.8% zero, sha256[:16] `d3d5aea20df0b80f`.

### `0x629f00–0x637740`: stride-0x94 array continues, pair at +8
The wave-181 "irregular spacing" is a phase change, not a break. Entries at
ROM `0x93564`, `0x935f8`, `0x9368c` (stride `0x94`) carry an 8-byte header
(`fb800480 09000000`) before the pair: `(629f00,62df90)`, `(62df90,634060)`,
`(634060,637740)`, each followed by the same `5a0140/500/40640140/fa0`
field pattern as the earlier entries. Chain `5aade0 → 637740` is now exact,
and the code DMA above continues it to `63a060`.

### `0x9174f0–0x952fe0` (244,464 B): three pieces, all resolved
1. `0x9174f0–0x91ee20` — stride-0x18 struct at `0x94c24` (wave-181).
2. `0x91ee20–0x925c40` — code DMA in matched `func_800A0BC8`:
   `func_800967CC(D_0091EE20, 0, D_00925C40 - D_0091EE20)` (lui/addiu at
   ROM `0xb7e0–0xb7ec`).
3. `0x925c40–0x952fe0` — inside the big pair at ROM `0x943ec`:
   `(0x925c40, 0xae9250)`. This is **not** phase-spurious (wave-181's open
   question): it is field pair 2 of the descriptor at `D_801297E4`
   (ROM `0x943e4`) = `{bank_start=ae3100, bank_end=ae9250,
   seq_start=925c40, seq_end=ae9250}`, consumed by matched
   `func_800AB7E0(0)` (only caller `func_8009B170`, arg 0): DMAs the bank
   chunk, passes `seq_start` to `func_800AB6E4`/`func_80109A38` and
   `seq_end` to `func_80109934`. Bin-internal headers confirm the types:
   `0x925c40` starts `53 31 00 35` = libultra ALSeqFile `'S1'`, count
   `0x35`=53, followed by u32 sequence offsets (`1ac, 11c9, 1378, …`);
   `0xae3100` and `0x952fe0` start `42 31 00 01` = ALBankFile `'B1'`,
   count 1. So `925c40–ae9250` is the registered audio ROM range
   (seq file + banks + sample pool), subdivided by the S1 offset table
   and the B1 bank headers inside it — bin-internal offsets, as suspected.

### `0x98e970–0x99e780` and `0xad0010–0xae3100`: audio pair table phase
The pair list ending at `0x943e4` is stride-8 with phase `0x94358 + 8k`
(18 pairs recovered, `proposals/asset-directory-step2.json`). Pattern per
group: empty pair, `'B1'` bank pair, large seq/sample pair — e.g.
`(98dda0,98e970)` B1 then `(98e970,ae3100)` (1,394,576 B), and
`(952fe0,955470)` B1 then `(955470,982170)`. The earlier
`(98e970,98e970)`/`(925c40,ae9250)` readings were the +4 phase. Both
remaining B3 gaps lie inside `(98e970,ae3100)` and inside the S1 range.

## Coverage after step 2
B3 9,666,000 B + `9174f0–952fe0` 244,464 + `98e970–99e780` 65,040 +
`637740–63a060` 10,528 ≈ **9,986,032 B = 90.11%** of the bin pool
(estimate: B3 union plus the three disjoint resolved gaps; `629f00–637740`
was already partly pair-covered). Remaining known residuals are only the
three slivers `0x516f80–0x517540`, `0x794b40–0x7950f0`,
`0x7eceb0–0x7ed410` (≤1,472 B each); relaxed-cap pair search finds only
s16-pair lookalikes covering them (`500051/520053` etc.), and no code
immediate references their boundaries — likely inter-chunk padding or
sub-chunk tails of neighbouring descriptors. Next: S1 offset-table parse
(53 sequences) and B1 bank/sample subdivision of `925c40–ae9250`.
