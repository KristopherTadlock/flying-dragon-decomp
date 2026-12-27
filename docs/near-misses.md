# Near-misses (parked)

- `func_800C09D0` (ROM 0x2B5D0, 0x40): 4 byte diffs, register allocation
  (pointer in $v0 vs $v1, 0x80 constant in $t8 vs $t0). Struct-init
  function; likely falls when its whole file is matched.
- `func_8010B040` (ROM 0x75C40, 0x20): 2 byte diffs, `addu` operand order.
  Libultra-looking.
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
