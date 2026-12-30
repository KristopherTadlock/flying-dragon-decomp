/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: none recorded.
 * prototypes.h is unspecified s32 func_800A70A0(); --
 * definition s32(void) flagged. The asm return value is
 * leftover v0 (mode/C278), not a computed result;
 * returns 0 below.
 * Renames checked: gameClearSpriteQueue is the renamed
 * callee; no renamed global used. D_801224C8/D_801293D0/
 * D_8020C0CC/func_800A7708 absent from headers, local
 * externs; header struct/array globals cast at use
 * sites, none redeclared.
 * Main loop: seeds B780+0x174/+0x5D0 from table byte
 * D_801293D0[state+0xF0], zeroes counters. Each pass,
 * unless state+0x58==1 with D_8020C104==0 and
 * D_8020C2E4!=0, runs A7324, maybe 0xFF-fills sprite
 * bytes and loads chunk 0x32/0x33/0x34/0x64 via
 * gameLoadOverlay(1, id) depending on +0x58/+0x54/mode,
 * and DB4E4 if +0x54. Then A7708, clear sprite queue,
 * ACA94, chunks 0x5B/0x5C if +0x58==3. Exits when
 * D_8020C278!=0, or A7708 returned 2 in the +0x58==1/
 * C104==0 state, or 0 otherwise.
 */

#ifdef NON_MATCHING
extern s32 D_801224C8;
extern u8 D_801293D0[];
extern s32 D_8020C0CC;
extern s32 func_800A7708();

s32 func_800A70A0(void) {
    char *state = (char *)&D_8020FE80;
    s32 result;

    func_800A985C();
    D_8012249C = 0;
    *(s32 *)((char *)D_8020B780 + 0x5D0) =
        D_801293D0[*(s32 *)(state + 0xF0)];
    *(s32 *)((char *)D_8020B780 + 0x174) =
        D_801293D0[*(s32 *)(state + 0xF0)];
    D_801224C8 = 0;
    D_8020C278 = 0;
    D_8020C0CC = 0;
    D_8020C274 = 0;
    D_8020C07C = 0;
    for (;;) {
        if (!(*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
              D_8020C2E4 != 0)) {
            func_800A7324();
            if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0) {
                char *p = (char *)D_8020AEA8;

                do {
                    p += 4;
                    p[0x5BF] = 0xFF;
                    p[0x2C3] = 0xFF;
                    p[0x5C0] = 0xFF;
                    p[0x2C4] = 0xFF;
                    p[0x5C1] = 0xFF;
                    p[0x2C5] = 0xFF;
                    p[0x5BE] = 0xFF;
                    p[0x2C2] = 0xFF;
                } while (p != D_8020AEC8);
                if (*(s32 *)(state + 0x54) != 0) {
                    gameLoadOverlay(1, D_8020C038 == 0 ? 0x32 : 0x33);
                }
            } else if (*(s32 *)(state + 0x54) != 0) {
                gameLoadOverlay(1, 0x34);
            } else {
                gameLoadOverlay(1, 0x64);
            }
            if (*(s32 *)(state + 0x54) != 0) {
                func_800DB4E4();
            }
        }
        result = func_800A7708();
        gameClearSpriteQueue();
        func_800ACA94();
        if (*(s32 *)(state + 0x58) == 3) {
            gameLoadOverlay(1, 0x5B);
            gameLoadOverlay(1, 0x5C);
        }
        if (D_8020C278 != 0) {
            break;
        }
        if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0) {
            if (result == 2) {
                break;
            }
        } else if (result == 0) {
            break;
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A70A0.s")
#endif
