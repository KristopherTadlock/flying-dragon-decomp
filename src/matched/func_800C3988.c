/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */










void func_800C3988(int arg0) {
    int a3;
    int s0;
    int u1;
    unsigned short *v1;
    D_8012A084 = 2;
    D_8020A72C = 0;
    gameLoadFontChunk();
    gameClearTilemapLayer(&gameTextLayer0);
    D_8013FCF4 = 1;
    if (D_8020C038 == 0) {
        a3 = D_8020FE80.unk15C;
        s0 = D_8020FE80.unk168;
    } else {
        a3 = D_8020FE80.unk168;
        s0 = D_8020FE80.unk15C;
    }
    a3 -= 9;
    s0 -= 9;
    v1 = D_8012D9C8[a3] + s0 * 9;
    if (D_8020FE80.unk58 == 2 && D_8020917C == 0x50) {
        v1 += 4;
    }
    if (arg0 == 0) {
        D_8020A710 = *v1++ + 0xC000;
        D_8020A714 = *v1 + 0xC000;
        func_800C3C50(a3, s0);
        func_800C443C(a3, s0);
        if (D_8020C038 == 0) {
            func_800C4AA8(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54(D_8012DA4C[a3][0], D_8012DA4C[a3][1], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8(D_8020A714, 1);
                    func_800C4B54(D_8012DA4C[s0][2], D_8012DA4C[s0][3], 1);
                }
            }
        } else {
            func_800C4AA8(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54(D_8012DA4C[a3][2], D_8012DA4C[a3][3], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8(D_8020A714, 1);
                    func_800C4B54(D_8012DA4C[s0][0], D_8012DA4C[s0][1], 1);
                }
            }
        }
    } else {
        if (func_800C53BC(a3, s0, arg0 - 1) == 0) {
            func_800C4AA8(v1[arg0 + 1] + 0xC000, 1);
        } else {
            func_800C4AA8(D_8020A718 + 0xC000, 1);
        }
        func_800C4EBC(a3, s0, arg0);
    }
    D_8013FCF4 = 0;
    func_80097880();
    D_8012A084 = 0;
}
