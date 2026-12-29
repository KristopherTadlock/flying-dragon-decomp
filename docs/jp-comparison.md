# JP comparison (Hiryu no Ken Twin) — wave 184

JP ROM: NHKJ, z64 SHA-1 c7a76b061c383600378e52a39dada8d2be58325b,
entry 0x8004c000 (USA 0x80096400), libultra 2.0H (USA 2.0I),
compiler IDO 5.3 -O2 -mips2 -G0 (same fingerprint).
JP milestone 0 split/relink byte-identical in scratch; JP target
integrates as jp/ subtree / jp branch per Michael 2026-12-29,
separate denominator: 2,145 functions / 896,176 text bytes
(main 1,582; ov1 394; ov0 116; ov5 14; ov4 1; character
overlays 6-47, 33 populated). JP main text is larger than USA.

Modulo-relocation twins (mask lui/addiu address pairs, jal/j
targets, jump tables; validated 3,174 jal sites, 0 inconsistent):
1,249/1,862 USA functions (67.1%) have exact JP twins;
matched 1,042/1,429 (72.9%), unmatched 207/433 (47.8%),
asm-documented 37/40. 994 JP functions seed immediately from
USA matched C. Hard tail: 207 exact twins (structure
confirmed), 90 near >=0.90 (largest func_8009D6C4 sim 0.999,
4 words differ), 136 differ substantially/absent (region-
specific or earlier-build changes; JP is a genuinely
different build, not a relink). Character overlays differ
(944B vs 992B).

Cross-decomp protocol (Michael): stuck on one version,
consult the others (USA/JP/PAL) before parking; hypotheses
verify against the target checksum. PAL: NFDP, entry
0x80096400 (same load address as USA), z64 SHA-1
3f4462d85d5b5ddc6edaeef45b682eeff7f4b144.
