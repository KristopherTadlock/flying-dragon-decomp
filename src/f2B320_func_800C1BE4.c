#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameQueueSpriteDraw_func_800C1BE4(char*,s16,s16,s16,s16,s16,s16,s16,s16,s16,s16);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

#define I(p,o) (*(int*)((char*)(p)+(o)))
#define S(p,o) (*(short*)((char*)(p)+(o)))
#define P(p,o) (*(Struct_8020FE80**)((char*)(p)+(o)))


void func_800C1BE4(Struct_8020FE80 *arg0) {
    Struct_8020FE80 *p;
    Struct_8020FE80 *q;
    p = arg0;
    if (arg0 != 0) {
        do {
            q = P(p,0x10);
            switch (I(p,0)) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 10:
                break;
            case 9:
                switch (I(p,4) >> 1) {
                case 0:
                case 1:
                case 3:
                case 4:
                case 5:
                    I(p,4)++;
                    break;
                case 2:
                    break;
                case 6:
                    I(p,0) = 0;
                    break;
                }
                break;
            case 11:
                switch (I(p,4)) {
                case 0:
                    if (I(&D_8020FE80,0x54) != 0) I(p,8) = 3;
                    else I(p,8) = 6;
                    I(p,4)++;
                    break;
                case 1:
                    if (I(p,8) != 0) I(p,8)--;
                    else I(p,4)++;
                    break;
                case 2:
                    I(p,0) = 0;
                    break;
                }
                break;
            case 12:
                switch (I(p,4)) {
                case 0:
                    I(p,4)++;
                    break;
                case 1:
                    I(p,0) = 0;
                    break;
                }
                break;
            case 13:
                switch (I(p,4)) {
                case 2:
                    break;
                case 0:
                    if (I(&D_8020FE80,0x54) != 0) I(p,8) = 0xA;
                    else I(p,8) = 0x14;
                    I(p,4)++;
                    break;
                case 1:
                    if (I(p,8) != 0) I(p,8)--;
                    else I(p,4)++;
                    break;
                }
                break;
            case 14:
                switch (I(p,4)) {
                case 1:
                    break;
                case 0:
                    if (I(p,0xC) != 0) {
                        if (I(&D_8020FE80,0x54) != 0) S(q,4) -= 0x24;
                        else S(q,4) -= 0x12;
                    } else {
                        I(p,4)++;
                    }
                    I(p,0xC)--;
                    break;
                }
                break;
            case 15:
                switch (I(p,4)) {
                case 0:
                    S(q,0x16) = 0x2000;
                    I(p,4)++;
                    break;
                case 1:
                    S(q,0x16) -= 0x54C;
                    if (S(q,0x16) < 0x401) {
                        S(q,0x16) = 0x400;
                        I(p,4)++;
                        if (I(&D_8020FE80,0x54) != 0) I(p,0xC) = 0xD;
                        else I(p,0xC) = 0x1A;
                    }
                    break;
                case 2:
                    if (I(p,0xC) != 0) I(p,0xC)--;
                    else {
                        I(p,0xC) = 0;
                        I(p,4) = 0;
                        I(p,0)++;
                    }
                    break;
                }
                break;
            case 16:
                S(q,0x16) += 0x600;
                if (S(q,0x16) >= 0x2001) I(p,0) = 0;
                break;
            }
            p = P(p,0x14);
        } while (p != 0);
    }
    p = arg0;
    if (arg0 != 0) {
        do {
            q = P(p,0x10);
            if (I(p,0) != 0) {
                gameQueueSpriteDraw_func_800C1BE4(I(q,0), S(q,4), S(q,6), S(q,8), S(q,0xA), S(q,0xC), S(q,0xE), S(q,0x10), S(q,0x12), S(q,0x14), S(q,0x16));
            }
            p = P(p,0x14);
        } while (p != 0);
    }
}
