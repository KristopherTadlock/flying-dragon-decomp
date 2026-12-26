# Plan

1. **ROM identification** — done 2026-12-25 (see `rom-identification.md`).
2. **Milestone 0: asm-only rebuild — done 2026-12-25, byte-identical.** Split the ROM into segments
   (header/bootcode, main code/data, overlay(s), assets, padding), write
   the linker script, relink disassembly into a byte-identical ROM.
   No C until this is green; it proves the layout.
3. **Compiler fingerprinting.** Match known libultra 2.0I functions against
   candidate compilers/flags (IDO 5.3/7.1, KMC GCC 2.7.2, …) until one
   reproduces them exactly. Flags may vary per file; `-G0` is the current
   hypothesis.
4. **Function-by-function matching.** Separate libultra/SDK code from game
   code; convert game functions to C one at a time, each verified against
   the original object code. Unmatched functions remain included assembly,
   so the ROM checksum stays green throughout. Progress = % of code bytes
   in matching C, remaining asm stubs.
5. **Data and assets.** Strings, tables, graphics/audio extracted and
   rebuilt from source form rather than copied blobs, checksum-verified.
6. **Readability pass.** Renames, comments, types, and file organization
   freely; structural refactors only while the checksum stays green, or
   behind `NON_MATCHING`. The checksum is the referee.
7. **Publish.** Once the decompilation rebuilds the ROM successfully,
   create a new GitHub repo and upload the results (Michael, 2026-12-25).
   Code/config/tooling only — no ROM or extracted assets, ever.
