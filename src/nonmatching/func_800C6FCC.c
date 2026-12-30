/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f313E0.c.
 * No prototype in prototypes.h; D_8012E31C/D_8012DFE0 absent
 * from globals.h, local externs. Second argument is an s16.
 * If it is >= 0xC00, forwards all arguments to func_800CA220.
 * Otherwise builds a vec4 from record s16s +2/+0/+6 divided by
 * 10 (w = 0). With bit 0x800 set, scans up to 8 0x2C-byte
 * entries from D_8020A7E0 (arg0 == D_801224C0) or D_8020A7E4
 * for one whose u16 +0x14 is 0xFFFF, accumulating
 * D_8012E468[record s16 +8] + 0x800 per entry whose s16 +0x18
 * differs; returns if none is free or the total reaches
 * 0x2000. Fills the entry (floats from record +4/+0xA over 10,
 * arg0 float +0x28 shifted by 180 toward [0,360), record
 * pointer, fields copied from arg0 +0x124.. and the record),
 * calls gameSpawnEffect and stores its result at entry +0,
 * resetting u16 +0x14 to 0xFFFF when it returns zero. Without
 * bit 0x800, optionally resolves func_8011CA88 and calls
 * gameSpawnEffect with D_8012E31C/D_8012DFE0 table values unless
 * the former is 0x270F.
 */

#ifdef NON_MATCHING
extern u16 D_8012E31C[];
extern s32 D_8012DFE0[];

void func_800C6FCC(char *arg0, s16 arg1, char *rec) {
    f32 vec[4];
    s32 kind;
    s32 total;

    if (arg1 >= 0xC00) {
        func_800CA220(arg0, arg1, (void *)rec);
        return;
    }
    kind = *(s16 *)(rec + 8);
    total = D_8012E468[kind];
    vec[0] = *(s16 *)(rec + 2) / 10.0f;
    vec[1] = *(s16 *)(rec + 0) / 10.0f;
    vec[2] = *(s16 *)(rec + 6) / 10.0f;
    vec[3] = 0.0f;
    if (arg1 & 0x800) {
        char *entry;
        s32 i;
        s32 result;

        entry = arg0 == (char *)D_801224C0 ? (char *)D_8020A7E0
                                           : (char *)D_8020A7E4;
        for (i = 0; i < 8; i++) {
            if (*(u16 *)(entry + 0x14) == 0xFFFF) {
                break;
            }
            if (i == 7) {
                entry += 0x2C;
                break;
            }
            if (*(s16 *)(entry + 0x18) != kind) {
                total += 0x800;
            }
            entry += 0x2C;
        }
        if (*(u16 *)(entry + 0x14) != 0xFFFF || total >= 0x2000) {
            return;
        }
        *(f32 *)(entry + 8) = *(s16 *)(rec + 4) / 10.0f;
        *(f32 *)(entry + 0xC) = *(s16 *)(rec + 0xA) / 10.0f;
        if (*(f32 *)(arg0 + 0x28) < 180.0f) {
            *(f32 *)(entry + 0x10) = *(f32 *)(arg0 + 0x28) + 180.0f;
        } else {
            *(f32 *)(entry + 0x10) = *(f32 *)(arg0 + 0x28) - 180.0f;
        }
        *(char **)(entry + 4) = rec;
        *(u16 *)(entry + 0x14) = 0;
        *(u16 *)(entry + 0x16) = total;
        *(u16 *)(entry + 0x18) = kind;
        *(u16 *)(entry + 0x1A) = 0;
        *(u16 *)(entry + 0x1C) = *(u16 *)(arg0 + 0x124);
        *(u16 *)(entry + 0x1E) = *(u16 *)(arg0 + 0x126);
        *(u16 *)(entry + 0x20) = *(u16 *)(arg0 + 0x128);
        *(u16 *)(entry + 0x22) = *(u16 *)(arg0 + 0x12A);
        *(s16 *)(entry + 0x24) = *(s16 *)(arg0 + 0x12C);
        *(s16 *)(entry + 0x26) = *(s16 *)(arg0 + 0x12E);
        *(s16 *)(entry + 0x28) = *(s16 *)(rec + 0xC);
        *(s16 *)(entry + 0x2A) = 0;
        result = gameSpawnEffect(0x2800, total & 0xFFFF,
                                *(u16 *)(rec + 0xE), vec,
                                D_8012E274[kind], (s32)arg0, rec,
                                *(f32 *)(arg0 + 0x28), 0, D_8013FB3C);
        *(s32 *)entry = result;
        if (result == 0) {
            *(u16 *)(entry + 0x14) = 0xFFFF;
        }
    } else {
        s32 resolved;
        s32 code;

        resolved = D_8013FB3C;
        if (*(s16 *)(rec + 0xC) != 0) {
            resolved = func_8011CA88(*(s32 *)(arg0 + 0xC),
                                     *(s16 *)(rec + 0xC));
        }
        code = D_8012E31C[kind];
        if (code == 0x270F) {
            return;
        }
        gameSpawnEffect(0, code, *(u16 *)(rec + 0xE), vec,
                      D_8012DFE0[kind], (s32)arg0, rec,
                      *(f32 *)(arg0 + 0x28), *(s16 *)(rec + 0xC),
                      resolved);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6FCC.s")
#endif
