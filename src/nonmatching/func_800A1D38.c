/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A1D38(void)
 * (no prototype in include/prototypes.h. D_8020FE70,
 * D_80182006, D_8018201A, D_80210F14, D_80210FB4, D_8020FFFC
 * and D_80210788 are not in include/globals.h, local externs
 * below; D_80215BA8 is a header u8 array and D_8020FE80 a
 * header struct, cast to char*. gameLoadOverlay and
 * gameUpdateStateChecksum have unspecified prototypes.)
 *
 * Sends a series of messages through gameLoadOverlay(5, msg),
 * where msg is D_80215BA8 with a type word at +0 and a
 * pointer at +4 (fields at +0xC/+0x10 persist between sends
 * where not rewritten): first {0, &D_8020FE80}; if that call
 * returns nonzero the rest of the series is skipped. Then
 * {3, &D_8020FE80}, {4, &D_8020FE80} with +0x10=0 and
 * +0xC=u16 D_80182006, {4, &D_8020FE80} with +0x10=1 and
 * +0xC=u16 D_8018201A, {1, D_80210F14}, {1, D_80210FB4},
 * {2, D_8020FFFC}, {2, D_80210788}, {5, &D_8020FE80} with
 * +0x10=0, {5, &D_8020FE80} with +0x10=1. D_8020FE70[0..1]
 * are zeroed before the series and set to 1 after it (only
 * when the series ran). Finally the words at D_8020FE80+0x100
 * and +0x104 are set to 1 and gameUpdateStateChecksum(&D_8020FE80) is
 * called.
 */

extern s32 D_8020FE70[];
extern u16 D_80182006;
extern u16 D_8018201A;
extern char D_80210F14[];
extern char D_80210FB4[];
extern char D_8020FFFC[];
extern char D_80210788[];

#define FD_A1D38_SEND(type, ptr)                                     \
    do {                                                             \
        *(s32 *)msg = (type);                                        \
        *(char **)(msg + 4) = (ptr);                                 \
        gameLoadOverlay(5, (s32)msg);                                  \
    } while (0)

#ifdef NON_MATCHING
void func_800A1D38(void) {
    char *msg = (char *)D_80215BA8;
    char *fe80 = (char *)&D_8020FE80;

    D_8020FE70[1] = 0;
    D_8020FE70[0] = 0;
    *(s32 *)msg = 0;
    *(char **)(msg + 4) = fe80;
    if (gameLoadOverlay(5, (s32)msg) == 0) {
        FD_A1D38_SEND(3, fe80);
        *(s32 *)(msg + 0x10) = 0;
        *(s32 *)(msg + 0xC) = D_80182006;
        FD_A1D38_SEND(4, fe80);
        *(s32 *)(msg + 0x10) = 1;
        *(s32 *)(msg + 0xC) = D_8018201A;
        FD_A1D38_SEND(4, fe80);
        FD_A1D38_SEND(1, D_80210F14);
        FD_A1D38_SEND(1, D_80210FB4);
        FD_A1D38_SEND(2, D_8020FFFC);
        FD_A1D38_SEND(2, D_80210788);
        *(s32 *)(msg + 0x10) = 0;
        FD_A1D38_SEND(5, fe80);
        *(s32 *)(msg + 0x10) = 1;
        FD_A1D38_SEND(5, fe80);
        D_8020FE70[1] = 1;
        D_8020FE70[0] = 1;
    }
    *(s32 *)(fe80 + 0x100) = 1;
    *(s32 *)(fe80 + 0x104) = 1;
    gameUpdateStateChecksum((s32)fe80);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1D38.s")
#endif
