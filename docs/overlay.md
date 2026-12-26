# Overlay segment table (decoded 2026-12-25)

Table at `D_80122990` (ROM 0x8D590), 0x28-byte entries, loader
`func_8009B2A4`. Fields (from loader + values):
`unk0` load VRAM / text start, `unk4` text start, `unk8` data start,
`unkC` data start, `unk10` bss/rodata boundary, `unk14` bss start,
`unk18` bss end, `unk1C` ROM start, `unk20` ROM end, `unk24` entry.

| # | ROM range | VRAM | text end | data end | bss end |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xEE580-0xFE810 | 0x803659F0 | 0x80372860 | 0x80375C80 | 0x803760C0 |
| 1 | 0xA9BE0-0xEE580 | 0x80315DE0 | 0x80351560 | 0x8035A780 | 0x803659F0 |
| 2,3 | empty | | | | |
| 4 | 0x100330-0x102610 | 0x803B1C00 | 0x803B1D10 | 0x803B3EE0 | - |
| 5 | 0xFE810-0x100330 | 0x803AE800 | 0x803B0270 | 0x803B0320 | - |
| 6+ | 0xB93EF0... | 0x803AE800 / 0x803B1C00 alternating | small | | |

Entries 6-21 are many small overlays at ROM 0xB93EF0 onward (likely
per-character), alternating load addresses. Full table dump is
reproducible from ROM 0x8D590 with 0x28 stride.

Main overlay (entry 1) text is 0x3B780 bytes — comparable to main code.
Matching it requires splitting as its own splat segment at VRAM
0x80315DE0 once main is substantially done.
