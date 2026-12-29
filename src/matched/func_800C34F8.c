#include "types.h"
#include "structs.h"
#include "globals.h"
void gameTilemapSetCell(void *, s32, s32, u16);
extern s32 D_8012D0A0[];
extern u16 D_8012D0BC[];
extern u16 D_8012D0D0[];
void gameDrawNumberTiles(Struct_D_801342CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 i;
    s32 digit;
    s32 pow10;
    s32 started;
    s32 neg;
    neg = 0;
    if (arg3 & 0x800) {
        arg3 = -(arg3 | ~0xFFF);
        neg = 1;
    }
    started = 0;
    pow10 = D_8012D0A0[arg4];
    if (!(arg5 & 0x80)) {
        arg5 &= 1;
        for (i = 0; i < arg4; i++) {
            digit = arg3 / pow10;
            if (digit >= 10) {
                digit = 9;
            }
            arg3 %= pow10;
            if (pow10 == 1) {
                started = 1;
            }
            if (digit != 0) {
                started = 1;
                if (neg != 0) {
                    neg = arg6 + 0xB56;
                    gameTilemapSetCell(arg0, arg1 - 1, arg2, neg);
                    gameTilemapSetCell(arg0, arg1 - 1, arg2 + 1, neg + 0x40);
                    neg = 0;
                }
            }
            if (arg5 != 0 || started != 0) {
                digit = D_8012D0BC[digit] + arg6;
                gameTilemapSetCell(arg0, arg1, arg2, digit);
                gameTilemapSetCell(arg0, arg1, arg2 + 1, digit + 0x40);
            } else {
                gameTilemapSetCell(arg0, arg1, arg2, 0xFFFF);
                gameTilemapSetCell(arg0, arg1, arg2 + 1, 0xFFFF);
            }
            pow10 /= 10;
            arg1 += 1;
        }
    } else {
        arg5 &= 1;
        for (i = 0; i < arg4; i++) {
            digit = arg3 / pow10;
            if (digit >= 10) {
                digit = 9;
            }
            arg3 %= pow10;
            if (pow10 == 1) {
                started = 1;
            }
            if (digit != 0) {
                started = 1;
                if (neg != 0) {
                    neg = arg6 + 0xB56;
                    gameTilemapSetCell(arg0, arg1 - 1, arg2, neg);
                    gameTilemapSetCell(arg0, arg1 - 1, arg2 + 1, neg + 0x40);
                    neg = 0;
                }
            }
            if (arg5 != 0 || started != 0) {
                digit = D_8012D0D0[digit] + arg6;
                gameTilemapSetCell(arg0, arg1, arg2, digit);
                gameTilemapSetCell(arg0, arg1 + 1, arg2, digit + 1);
                gameTilemapSetCell(arg0, arg1, arg2 + 1, digit + 0x40);
                gameTilemapSetCell(arg0, arg1 + 1, arg2 + 1, digit + 0x41);
            } else {
                gameTilemapSetCell(arg0, arg1, arg2, 0xFFFF);
                gameTilemapSetCell(arg0, arg1 + 1, arg2, 0xFFFF);
                gameTilemapSetCell(arg0, arg1, arg2 + 1, 0xFFFF);
                gameTilemapSetCell(arg0, arg1 + 1, arg2 + 1, 0xFFFF);
            }
            pow10 /= 10;
            arg1 += 2;
        }
    }
}
