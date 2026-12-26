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
