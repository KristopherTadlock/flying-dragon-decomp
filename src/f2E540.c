#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800C3988_func_800C3940();
void func_80097880_func_800C3988(void);
void gameClearTilemapLayer_func_800C3988(char*);
void gameLoadFontChunk_func_800C3988(void);
void func_800C3C50_func_800C3988(s32, s32);
void func_800C443C_func_800C3988(s32, s32);
void func_800C4AA8_func_800C3988(s32, s32);
void func_800C4B54_func_800C3988(s32, s32, s32);
void func_800C4EBC_func_800C3988(s32, s32, s32);

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C3940(int x){D_8020A71C=D_8020A720=D_8020A724=D_8020A728=0;func_800C3988_func_800C3940(x,&D_8020A720);}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */










void func_800C3988(int arg0) {
    int a3;
    int s0;
    int u1;
    unsigned short *v1;
    D_8012A084 = 2;
    D_8020A72C = 0;
    gameLoadFontChunk_func_800C3988();
    gameClearTilemapLayer_func_800C3988(&gameTextLayer0);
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
        func_800C3C50_func_800C3988(a3, s0);
        func_800C443C_func_800C3988(a3, s0);
        if (D_8020C038 == 0) {
            func_800C4AA8_func_800C3988(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54_func_800C3988(D_8012DA4C[a3][0], D_8012DA4C[a3][1], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8_func_800C3988(D_8020A714, 1);
                    func_800C4B54_func_800C3988(D_8012DA4C[s0][2], D_8012DA4C[s0][3], 1);
                }
            }
        } else {
            func_800C4AA8_func_800C3988(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54_func_800C3988(D_8012DA4C[a3][2], D_8012DA4C[a3][3], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8_func_800C3988(D_8020A714, 1);
                    func_800C4B54_func_800C3988(D_8012DA4C[s0][0], D_8012DA4C[s0][1], 1);
                }
            }
        }
    } else {
        if (func_800C53BC(a3, s0, arg0 - 1) == 0) {
            func_800C4AA8_func_800C3988(v1[arg0 + 1] + 0xC000, 1);
        } else {
            func_800C4AA8_func_800C3988(D_8020A718 + 0xC000, 1);
        }
        func_800C4EBC_func_800C3988(a3, s0, arg0);
    }
    D_8013FCF4 = 0;
    func_80097880_func_800C3988();
    D_8012A084 = 0;
}
