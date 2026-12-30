/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(void).
 * Renames checked: no renamed global used. D_80134A64
 * absent from globals.h, local extern; header struct/
 * struct-pointer/array globals cast at use sites, none
 * redeclared. Prototype conflicts flagged: gameLoadOverlay
 * is unspecified in the header and is called here with
 * the asm registers (id*2+6/7, dest, 0, leftover a3,
 * stack 0); func_80115F60 header is (s32,s32) but the asm
 * also stores 0 as a stack third argument.
 * Zeroes D_801224C4 records of 0x2D8 bytes at D_801224C0,
 * sets each record's first word to -1, loads chunk
 * id*2+6 into D_8020B4A0 / id*2+7 into D_8020B610 when
 * the respective id byte (B780+0x3C / +0x498) is not
 * 0xFF, calls func_80115F60(id0, id1), then for each of
 * 2 players either fills the record from the B780 entry
 * (0x45C stride) and loaded chunk (0x170 stride) or
 * clears B780+2. Finally copies state+0x164/+0x170 low
 * bytes to record0+0x2C2 / record1+0x2C2.
 */

#ifdef NON_MATCHING
extern f32 D_80134A64;

void func_800A19F4(void) {
    char *records = (char *)D_801224C0;
    char *state = (char *)&D_8020FE80;
    s32 i;
    u8 id1;

    for (i = 0; i < D_801224C4 * 0x2D8; i++) {
        records[i] = 0;
    }
    for (i = 0; i < D_801224C4; i++) {
        *(s32 *)(records + i * 0x2D8) = -1;
    }
    if (D_8020B7BC != 0xFF) {
        gameLoadOverlay(D_8020B7BC * 2 + 6, (char *)D_8020B4A0, 0,
                      (s32)records, 0);
    }
    id1 = D_8020BC18;
    if (id1 != 0xFF) {
        gameLoadOverlay(id1 * 2 + 7, (char *)D_8020B610, 0, id1, 0);
    }
    func_80115F60(D_8020B7BC, id1);
    for (i = 0; i < 2; i++) {
        char *entry = (char *)D_8020B780 + i * 0x45C;
        char *rec = records + i * 0x2D8;
        char *chunk = (char *)D_8020B4A0 + i * 0x170;
        u8 id = *(u8 *)(entry + 0x3C);

        if (id != 0xFF) {
            *(u8 *)(rec + 0x284) = *(u8 *)(entry + 0x3A);
            *(s32 *)(rec + 0x4) = id;
            *(s32 *)(rec + 0x8) = -1;
            *(s32 *)(rec + 0x104) = 0;
            *(s16 *)(rec + 0x256) = 0xFFF;
            *(s32 *)(rec + 0x0) = *(u8 *)(entry + 0x1);
            *(s32 *)(rec + 0x118) = *(s32 *)(chunk + 0x144);
            *(s32 *)(rec + 0x140) = *(s32 *)(chunk + 0x13C);
            *(s32 *)(rec + 0x144) = *(s32 *)(chunk + 0x140);
            *(s32 *)(rec + 0x1C8) = *(s32 *)(chunk + 0x148);
            *(s32 *)(rec + 0x1CC) = *(s32 *)(chunk + 0x14C);
            *(s32 *)(rec + 0x29C) = *(s32 *)(chunk + 0x150);
            *(s32 *)(rec + 0x2A4) = *(s32 *)(chunk + 0x154);
            *(f32 *)(rec + 0x30) = D_80134A64;
            *(f32 *)(rec + 0x34) = D_80134A64;
            *(f32 *)(rec + 0x38) = D_80134A64;
            *(s32 *)(rec + 0x2A8) = *(s32 *)(chunk + 0x158);
        } else {
            entry[2] = 0;
        }
    }
    records[0x2C2] = *(char *)(state + 0x164);
    records[0x59A] = *(char *)(state + 0x170);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A19F4.s")
#endif
