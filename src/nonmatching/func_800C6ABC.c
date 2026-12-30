/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadEffectChunk(s32 idx, s32 flag, s32 clearBit,
 * s32 kind) -- prototypes.h has it unspecified
 * (void gameLoadEffectChunk();), definition flagged.
 * D_8012DBD0 is absent from include/globals.h, local extern
 * below. D_8020A7D4 is a header struct pointer holding the
 * list start and D_8020A7D8 a header s32 holding the list
 * end; both are cast to char* at the use sites, and the
 * end store casts back to s32. No global is redeclared.
 *
 * Loads chunk idx from the D_8012DBD0 start/end pair table:
 * buf = gameMalloc(end - start), gameRomDmaRead(start,
 * buf, end - start). The buffer header is two u16s: data
 * offset in u16s and a first entry code; 6-byte entries
 * (code, a, b as u16s) follow, terminated by code 0xFFFF.
 * Each entry's key is code & 0x7FFF, looked up by first
 * u16 in the 0x10-byte record list [D_8020A7D4,
 * D_8020A7D8). Entries with code & 0x6000 set are skipped
 * unless key has the mask bit (0x4000 if flag else 0x2000)
 * -- the mask test is on the key, as in the asm. A code
 * with 0x8000 appends a record at the list end copying
 * +4/+8 from the found record (the asm reads them even
 * when not found, i.e. from the end slot itself), storing
 * a at +0, b | 0x8000 at +2, 0 at +0xC, and advancing the
 * end. Otherwise the found record's +8 is set to the data
 * pointer; if not found, a new record is created at the
 * end: key at +0, data + a*2 at +4, data at +8, 0 at
 * +0xC, flags b | 0x8000 at +2 (0x1000 cleared when
 * clearBit is 0; 0x8000 then cleared unless flags & 0x300
 * equals kind << 8 or key is 9), and the end advances.
 */

extern s32 D_8012DBD0[][2];

#ifdef NON_MATCHING
void gameLoadEffectChunk(s32 idx, s32 flag, s32 clearBit, s32 kind) {
    s32 mask = flag != 0 ? 0x4000 : 0x2000;
    s32 start = D_8012DBD0[idx][0];
    s32 size = D_8012DBD0[idx][1] - start;
    char *buf = gameMalloc(size);
    char *data;
    u16 *entry;

    gameRomDmaRead(start, (s32)buf, size);
    data = buf + ((u16 *)buf)[0] * 2;
    entry = (u16 *)buf + 1;
    while (entry[0] != 0xFFFF) {
        u16 code = entry[0];
        s32 key = code & 0x7FFF;
        char *cur = (char *)D_8020A7D4;
        char *end = (char *)D_8020A7D8;

        while (cur != end && *(u16 *)cur != key) {
            cur += 0x10;
        }
        if ((code & 0x6000) == 0 || (key & mask) != 0) {
            if (code & 0x8000) {
                *(s32 *)(end + 8) = *(s32 *)(cur + 8);
                *(u16 *)end = entry[1];
                *(s32 *)(end + 4) = *(s32 *)(cur + 4);
                *(s32 *)(end + 0xC) = 0;
                *(u16 *)(end + 2) = entry[2] | 0x8000;
                D_8020A7D8 = (s32)(end + 0x10);
            } else {
                *(char **)(cur + 8) = data;
                if (cur == end) {
                    u16 flags;
                    *(u16 *)cur = key;
                    *(char **)(cur + 4) = data + entry[1] * 2;
                    *(s32 *)(cur + 0xC) = 0;
                    flags = entry[2] | 0x8000;
                    if (clearBit == 0) {
                        flags &= 0xEFFF;
                    }
                    *(u16 *)(cur + 2) = flags;
                    if ((flags & 0x300) != (kind << 8) && key != 9) {
                        *(u16 *)(cur + 2) = flags & 0x7FFF;
                    }
                    D_8020A7D8 = (s32)(end + 0x10);
                }
            }
        }
        entry += 3;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameLoadEffectChunk.s")
#endif
