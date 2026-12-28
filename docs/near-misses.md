# Near-misses (parked)

- Wave 1 near: `func_801021B0` 8 bytes, `func_8010CBF0` 12 bytes,
  `func_8010BAE4` 2 bytes. ASM-only (handwritten): mfc0/mtc0/cfc1
  functions incl. `func_8010C6E0`, `func_8010CC00`, `func_8010B2F0`;
  `func_801161D0` integrated as GLOBAL_ASM (handwritten).
- Wave 119 low-diff near misses (candidates in /tmp/fd-wave119-*/):
  func_800C082C 2, func_800C3114 2, func_8033EB78 2, func_800A8DA8 3,
  func_800A4044 4, func_800A9DE8 4, func_800B03E4 4, func_8031A2E4 4,
  func_80318F28 5, func_8031FD4C 5, func_800A98FC 6, func_800ABC0C 6,
  func_803418F8 6, func_800D3C30 7, func_8032765C 8, func_800D19CC 11,
  func_803256BC 11, func_800973C4 12, func_803513CC 12, func_8033FEF8 14,
  func_800AA1EC 16 (padding nop only), func_8034D42C 16.
  func_80103530 11-13, func_80108670 41, func_803B1C00 (overlay4) 129,
  func_8036FDF4 (overlay0) 175.
- Wave 120/121 low-diff: func_80367E4C closed (matched wave 121);
  func_8009F7AC 3, func_8037180C 5, func_8036F12C 8, func_8010AC14 8,
  func_80102750 12, func_803712F8 18, func_800F19B4 20.
- Wave 123 (permuter ~70k variants, 0 new exact; candidates in
  fd-candidates-archive/wave123.tar.gz): main func_800C082C 2,
  func_800C3114 2, func_800A8DA8 3, func_8009F7AC 3, func_800A4044 4,
  func_800A98FC 6, func_800ABC0C 6, func_800D3C30 7, func_8010AC14 8
  (-O3), func_80102750 8, func_800D19CC 11, func_80103530 11,
  func_800973C4 12, func_80111E7C 25, func_80113790 49.
  Overlay func_8033EB78 2, func_8031A2E4 4, func_80318F28 5,
  func_8031FD4C 5, func_8037180C 5, func_803418F8 6, func_8032765C 8,
  func_8036F12C 8, func_803256BC 11, func_803513CC 11,
  func_8033FEF8 14, func_8034D42C 16, func_803712F8 18,
  func_8036FDF4 65, func_8036AE5C 108, func_803B1C00 114.
  Audio TU: only func_80109D64 left, 53 diffs in TU context.
  Libultra14: func_80114BD8 12, func_80114C90 52, func_80114FA4 148,
  func_8011543C 434. All pure regalloc/scheduling plateaus.

- Wave 129: func_800F13E8, func_800F286C, func_800E04EC matched.
  func_8009A498 7, func_8009B8E0 padding-only, func_80110DDC 41,
  func_800AE038 50, func_800FCFC4 54, func_8010DBE4 68,
  func_801116FC 74 (-O3), func_801038D8 79, func_800F1BDC 99,
  func_800ABDE0 102 (-O3), func_800BA004 42 plateau.
  Candidates in fd-candidates-archive/wave129.tar.gz.

- Wave 130: func_8009B75C, func_8009B8E0 matched (TU padding).
  func_800B9E84 33, func_800CABCC 34, func_80110DDC 40,
  func_800F1BDC 83, func_800DA9F4 105, func_800DA53C 114,
  func_8031CC5C 17 word diffs. Overlay 2-8 diff closers
  (8033EB78 etc.) plateau confirmed ~20k compiles.
  Candidates in fd-candidates-archive/wave130.tar.gz.

- Wave 131: func_800B9E84, func_800BB768 matched;
  func_80110DDC TU-exact (auxbus, integration blocked).
  func_800F1BDC 13, func_800CABCC 34, func_800B06C0 40,
  func_800E2930 53, func_800DA7B4 68, func_800DA9F4 68,
  func_800B8D90 74. Candidates wave131.tar.gz.

- Wave 132: func_80110DDC matched (auxddc trim piece).
  func_800F3130 24, func_800A9470 56, func_80366CF8 292;
  closers plateaued at seed diffs. Candidates wave132.tar.gz.

- Wave 133: func_800F3130 matched. func_800A9470 2 (frame),
  func_800BB9C4 66, func_800B8D90 69, func_800D6C6C 95,
  func_803315A8 44 word diffs. D64/08670 pieces at 2 diffs.
  Candidates wave133.tar.gz.

- Wave 134: 0 exact. func_80111E7C 2 (piece), func_800A89E4
  trunc 3, func_800BB9C4 28, func_800993A8 46, func_800D055C
  56, func_8034725C 29 word diffs. Candidates wave134.tar.gz.

- Wave 135: func_80108670, func_80111E7C matched (mul.s identity
  flip + typed field). func_80109D64 2, func_800A9470 2,
  func_800A89E4 trunc 3, func_800BB9C4 trunc 8, func_800993A8
  trunc 22, func_800D055C trunc 51, func_8010E940 65,
  func_80099130 60, func_800CCDF0 146, func_8034725C 29 word
  diffs, func_803315A8 44 word diffs. Candidates wave135.tar.gz.

- Wave 136: func_800F580C, func_8010AC14 matched (rodata /
  absolute-address access). func_800D055C trunc 5,
  func_800BB9C4 trunc 8, func_80103530 5, func_80109D64 2,
  func_800A9470 2, func_80366CF8 4, func_8036AF7C 22,
  func_800993A8 trunc 14, func_80099130 trunc 27.
  Candidates wave136.tar.gz.

- Wave 137: func_80366CF8, func_8036AF7C matched (line grouping).
  func_800D055C trunc 2, func_800BB9C4 trunc 8,
  func_800993A8 trunc 14, func_80103530 5, func_80109D64 2,
  func_8034725C 29 word diffs, func_803315A8 44 word diffs.
  Candidates wave137.tar.gz.

- Wave 138: 0 exact. func_8036B4DC 513, func_80368158 196,
  func_8036AE5C 98, func_800BD520 127, func_800A6D28 156;
  low-diff set unchanged (D055C trunc 2 etc.).
  Candidates wave138.tar.gz.

- Wave 139: 0 exact. func_803315A8 33 masked, func_80368158
  164, func_8036FDF4 39, func_800E4380 250, func_8032EFC8 211
  masked. Candidates wave139-w*.tar.gz.

- Wave 140: 0 exact. func_800E4380 106, func_800BD520 trunc
  102, func_800B223C 95, func_80368158 153, func_8036B4DC 454
  (unverified structure). Candidates wave140-w*.tar.gz.

- Wave 141: func_8010A640 matched (snd640 piece).
  func_800E4380 69, func_8036B4DC 502 corrected.
  Candidates wave141-w*.tar.gz.

## Wave 142 updates
- func_8037180C MATCHED (overlay0, -O2, dummy-if + direct tail store).
- Overlay1 masked: 4D9B0 846, 2BA88 238, 315A8 33, 4725C 29 (TU-context tie).
- Overlay1 fresh masked: 1A564 725 (len exact), 174D8 735, 36554 637, 33D80 776; only 4F7D4 (3480B) fresh remains.
- f40AD0: E4380 69, E3FC0 396 (both plateau), EF31C 1408, EFE44 1835 (fresh).
- Fresh main size-exact: C86D0 66, FB548 123, B5A34 align 124.
- Overlay0: D4C8 106, F12C 337 baselines; 712F8 18, FDF4 39, AE5C 98, 68158 153, B4DC 502 plateau; overlay4 B1C00 106.
- Audio TU: A6CC 1034, 1293C 1092, 10E8C 1085, FB04 791 frame exact.

## Wave 143 updates
- func_800C86D0 MATCHED (1136B, -O2; dummy[2] unused frame slot).
- Main: FB548 37 size-exact, B5A34 align 21 size-exact (const-1 CSE), 116FC 69 harness/-O3, 038D8 79.
- Audio: D64 2 invariant; A6CC masked 782 frame 0x100/0x108; 1293C (u8)fval fcsr fix, frame trim owed; FB04 788, FEB0 211.
- Overlay1 masked: 4D9B0 846 (dummy exhausted), 33D80 720, 4F7D4 856 exact-len, 2BA88 238 plateau.
- f40AD0: EF31C 1398, EFE44 1742, D999C 1764, E339C 1709; E4380 69 dropped.
- Overlay0: B978 179, F70C 244, 7068C 173, 72398 190, D178 335, F4E8 396, 712F8 18 plateau.
- Trim pieces plateau: 03530 5, 02B50 12, 14BD8 12.

## Wave 144 updates
- func_800FB548 MATCHED (1104B, -O2).
- Main: B5A34 12 byte diffs size-exact ($v0/$v1 swap).
- Audio: D64 2 + A05C 4 in full TU (6/1692B); A6CC masked 780; 1211C 1781, 1293C 1143.
- Overlay1 masked: 4D9B0 747 (track B structural), 33D80 693, 4F7D4 855.
- f40AD0: EF31C 1395, EFE44 1741, ED978 1907, E6EC4 2138.
- Overlay0: B978 146, F70C 244, 7068C 173, B1C00 (ov4) 106 plateau.
- Seq masked: 086AC 339, 0887C 1451, 090AC 967; aux 10974 343, 10B44 528, 10E8C 1032.

## Wave 145 updates
- func_800B5A34 MATCHED (1136B, -O2, chained assignment).
- Fresh main: A3540 183, A6600 562, 99F88 787, 99A78 1164.
- Audio: D64 2 + A05C 4 invariant; A6CC 780, FB04 788, FEB0 211.
- Overlay1 masked: 4D9B0 352 exact-len, 4F7D4 539, 33D80 691.
- f40AD0: EC630 1165, EAEF8 1921, EF31C clean 1790, EFE44 1660.
- Overlay0: B978 104 frame exact, F12C 325, F4E8 honest 401; stale big: C478 546, 68E74 634, 664C4 686, C964 708.
- Main mid-diff plateau: CABCC 34, B06C0 40, E2930 41, FCFC4 42, CCDF0 89, B223C 95, BD520 trunc 102.

## Wave 146 updates
- Overlay1 masked: 4F7D4 2 exact-len (frame only), 4D9B0 352, 33D80 691.
- Overlay0: 68E74 235, C964 256, 664C4 272 size-exact, C478 349, B978 104.
- Audio masked: FEB0 32, FB04 590, FFDC 947, 10B44 328, 10974 311, 086AC 270, 090AC 981.
- Main: A3540 183, A6600 502 honest, 99F88 769; 9A498 4; low-diff set plateau.
- f40AD0: EC630 1160, EFE44 1660, D8C18 3020, DC524 3521.

## Wave 147 updates
- Overlay1 masked: 4F7D4 2 frame 120 (union112: 20), 4D9B0 352, 33D80 691.
- Overlay0: 664C4 31 size-exact, 68E74 35, C964 251, C478 338, B978 104.
- Audio masked: FEB0 32, FB04 545, FFDC 949, 10974 278, 10B44 328.
- Main: 9A498 wdiff 2, CABCC wdiff 12, A3540 183, A6600 489, 9D6C4 align 1835; fresh C0BB8 751, F9300 1181, C5CC8 1164.
- f40AD0: E5674 3405, EC630 1160, D8C18 2972, DC524 3517.

## Wave 148 updates
- func_8009A498 MATCHED (320B, -O2).
- Overlay1 masked: 4F7D4 2 (pack112 11), 315A8 33, 4725C 29, 4D9B0 352.
- Overlay0: 664C4 31, 68E74 33, 712F8 18, FDF4 39, B978 104.
- Audio masked: FFDC 616, FB04 469, FEB0 32, 10974 183, 10B44 173, 086AC 205, 090AC 974, A6CC 780.
- Main: C0BB8 align 76, A6600 align 79, CABCC wdiff 12, 9D6C4 wdiff 1676.
- f40AD0: EC630 946, EAEF8 1920, EF31C 1790, EFE44 1660, E5674 3405.

Wave 149: 4F7D4 EXACT. C478 40. 9D6C4 wdiff 1479 structurally exact.
C0BB8 align 49 wdiff 131. FB04 469 frame exact. Seq 086AC 196,
0887C 1407, 090AC 966 (masked; seq_s32 honest variant archived).
EC630 932/946, EAEF8 1802 emitted exact. 68E74 33, B978 104,
4D9B0 352, 33D80 691 held.

Wave 150: ADBC8 wdiff 1; C082C/C3114/A9470/D055C wdiff 2 floors
(TU-context suspects). C478 37, D4C8 105, 68158 honest 155.
4D9B0 337. 9D6C4 wdiff 1477 homes exact. E3FC0 355, D999C 1423.
FEB0 30, FFDC 574 frame 152/176, audiocore 6.

Wave 151: 4D9B0 171, 33D80 structural 740 len-4 (688 seed kept).
9D6C4 wdiff 505. E3FC0 287, EC630 933, EF31C 1781. BC84 1001,
70EFC 832, E150 864, A464 1029 jal exact, A958 honest 993.
FEB0 25, FFDC 573. 801116FC w24 at -O3.

Wave 152: audiocore 2 (D64 only). 4D9B0 111. EF31C 1124.
9D6C4 wdiff 488. BC84 939, 70EFC 783, E150 805, A464 980,
68E74 30. D19CC w13. FEB0 25, FFDC 574, FB04 484.

Wave 153: E3FC0 136, D999C 1359, EF31C 1119. 4D9B0 109,
33D80 681, 1A564 671, 32BFC 649, 174D8 720. 9F48 931,
70EFC 768, E150 795, A464 971, BC84 937. FFDC 555,
audiocore 2. C5CC8 w319, F9300 329. C0BB8 w130.

Wave 154: F9300 228, C5CC8 w313, 97A98 w740, BA130 w645,
FFA98 w1030, FD0E8 w821, F5A8C w1440, A7708 w1080.
FEB0 22, 10B44 143, audiocore 2. 9F48 928, E150 764 (-O3).

Wave 155: F9300 60, C5CC8 w297, FFDC 548 frame exact,
9F48 817, 70EFC 711, A464 888, 32BFC 617, BA130 w576,
97A98 w726, EFE44 1641, EAEF8 1794, audiocore 2.

Wave 158: audiocore 2 (2740B ext TU). Low-diff plateau
unchanged (ADBC8 w1; C082C/C3114/A9470/D055C/3EB78 w2;
1A2E4 4; 18F28/1FD4C 5; 9D670 7; CABCC/E2930/BD8/02B50 12;
03530 5). Stale ov1: 20588 198, 2CA94 203, 27C88 323,
20F60 264, 22220 311, 33798 351, 30914 391, 4A2A8 340,
326B0 328, 267C8 217, 282E0 260, 466D4 251 (masked).
Stale main: C21BC 20, 98980 50, A0374 52, B3F88 76,
D1FC8 87, AF820 109 flagged, F3054 180, D5DBC 141,
A1F08 241, C3284 379, D1D1C 423, CBE50 554. Fresh large:
FEA60 w242, A10B0 w338, D0F3C w352, AE274 w395, AFCA0 w396,
ACC84 w399, C2360 w406 (-O3 w397), 96B24 w408, CD49C w411,
AD32C w433. Overlay: F12C 11, 2BA88 162, 712F8 18, 68E74 30,
664C4 31, C478 37, B1C00 106, 4D9B0 297/111 masked,
315A8 40, 4725C 38. f40AD0 TU inert: E3FC0 136, E4380 61,
EC630 929, EF31C 1112, D999C 1361, EFE44 1644, EAEF8 1798,
E339C 1676.

Wave 159: IDO 6.2/7.1 version test on ~32 plateaus: 0 exact,
never better than 5.3 (see matching-loop.md). Corrections:
func_8036F12C best 8 byte/2 masked (wave123-w3 candidate),
func_803B1C00 best 101/45 (wave104-3, 3-arg proto caveat).
