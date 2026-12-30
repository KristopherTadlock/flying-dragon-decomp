#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_80315FD8.s")

       
extern s32 D_8035E790_func_803167F4;
void func_803167F4(void) {
    if (D_8035E790_func_803167F4 != 0) {
        if (D_8035E790_func_803167F4 == 1) { D_8035E790_func_803167F4 -= 1; } else { D_8035E790_func_803167F4 -= 2; }
    }
}

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_A9DD8.c.
 * func_8031682C, 88B, overlay1. No prototype in prototypes.h;
 * definition void(void). Globals absent from shared headers,
 * local externs.
 *
 * Resets a small state block: the ten s32 words at
 * D_8035E848..D_8035E86C are set to 0xFF (the first two
 * directly, the remaining eight as two 0x10-byte groups from
 * D_8035E850), then D_8035E83C and D_8035E834 are cleared.
 * Fields by offset. */
extern s32 D_8035E834;
extern s32 D_8035E83C;
extern s32 D_8035E848;
extern s32 D_8035E84C;
extern s32 D_8035E850[];
#ifdef NON_MATCHING
void func_8031682C(void) {
    s32 *p = D_8035E850;
    D_8035E84C = 0xFF;
    D_8035E848 = 0xFF;
    do {
        p += 4;
        p[-3] = 0xFF;
        p[-2] = 0xFF;
        p[-1] = 0xFF;
        p[-4] = 0xFF;
    } while (p != D_8035E850 + 8);
    D_8035E83C = 0;
    D_8035E834 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_8031682C.s")
#endif









extern s32 D_8035187C_func_80316884;
extern s32 D_8035A7E8_func_80316884;
void gameDrawTilemapStream(s32 *, s32, s32, s32 *);
void func_80316884(s32 t) {
    s32 i;
    t /= 60;
    for (i = 0; i < 2; i++) {
        s32 digit;
        digit = t % 10 + 2;
        t /= 10;
        gameDrawTilemapStream(&D_8035A7E8_func_80316884, i ? 0x12 : 0x14, 7,
                      (s32 *)((u8 *)&D_8035187C_func_80316884 + digit * 0x12));
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_8031696C.s")

       
extern s16 D_8035AC8C_func_80316DB4;
extern s16 D_8035AC8E_func_80316DB4;
extern s16 D_8035AC90_func_80316DB4;
extern s16 D_8035AC92_func_80316DB4;
extern s16 D_8035AC94_func_80316DB4;
extern s16 D_8035AC96_func_80316DB4;
extern s16 D_8035AC9A_func_80316DB4;
extern s16 D_8035AC98_func_80316DB4;
extern s16 D_8035AC9C_func_80316DB4;
extern s16 D_8035AC9E_func_80316DB4;
extern s16 D_8035ACA0_func_80316DB4;
extern s16 D_8035ACA2_func_80316DB4;
extern s16 D_8035ACA8_func_80316DB4;
extern s16 D_8035ACB0_func_80316DB4;
extern s16 D_8035ACB8_func_80316DB4;
extern s16 D_8035ACC0_func_80316DB4;
extern s16 D_8035ACD0_func_80316DB4;
extern s16 D_8035ACC8_func_80316DB4;
extern s16 D_8035ACD8_func_80316DB4;
extern s16 D_8035ACE0_func_80316DB4;
void func_80316DB4(void) {
    D_8035AC8C_func_80316DB4 = 0;
    D_8035AC8E_func_80316DB4 = 0x20;
    D_8035AC90_func_80316DB4 = 0x80;
    D_8035AC92_func_80316DB4 = 0x80;
    D_8035AC94_func_80316DB4 = 0;
    D_8035AC96_func_80316DB4 = 0;
    D_8035AC9A_func_80316DB4 = 0;
    D_8035AC98_func_80316DB4 = D_8035AC9A_func_80316DB4;
    D_8035AC9C_func_80316DB4 = 0x400;
    D_8035AC9E_func_80316DB4 = 0x320;
    D_8035ACA0_func_80316DB4 = 0xC0;
    D_8035ACA2_func_80316DB4 = 0x20;
    D_8035ACA8_func_80316DB4 = 0x80;
    D_8035ACB0_func_80316DB4 = 0x80;
    D_8035ACB8_func_80316DB4 = 0;
    D_8035ACC0_func_80316DB4 = 0;
    D_8035ACD0_func_80316DB4 = 0;
    D_8035ACC8_func_80316DB4 = D_8035ACD0_func_80316DB4;
    D_8035ACD8_func_80316DB4 = 0x400;
    D_8035ACE0_func_80316DB4 = 0x320;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_80316E7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_80317278.s")


void func_803174D0(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_803174D8.s")









struct Entry_func_803180F0 {
    s16 f[10];
};
extern s32 D_8020C038_func_803180F0;
extern s32 D_8020C104_func_803180F0;
extern s32 D_8020FE80_func_803180F0[];
extern s32 D_8035A7E8_func_803180F0;
extern s32 D_8035E798_func_803180F0;
extern struct Entry_func_803180F0 D_8035FAE8_func_803180F0[];
extern void gameClearSpriteQueue_func_803180F0(void);
extern void gameQueueSpriteDraw_func_803180F0(s32 *, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void func_803180F0(void) {
    s32 i;
    gameClearSpriteQueue_func_803180F0();
    for (i = 0; i < 2; i++) {
        if (D_8020FE80_func_803180F0[0x16] != 1 || D_8020C104_func_803180F0 != 0) {
            if ((D_8035E798_func_803180F0 == 1 && i == 0) || (D_8035E798_func_803180F0 == 2 && i == 1) || D_8035E798_func_803180F0 == 0) {
                gameQueueSpriteDraw_func_803180F0(&D_8035A7E8_func_803180F0, D_8035FAE8_func_803180F0[i].f[0], D_8035FAE8_func_803180F0[i].f[1], D_8035FAE8_func_803180F0[i].f[2],
                              D_8035FAE8_func_803180F0[i].f[3], D_8035FAE8_func_803180F0[i].f[4], D_8035FAE8_func_803180F0[i].f[5], D_8035FAE8_func_803180F0[i].f[6],
                              D_8035FAE8_func_803180F0[i].f[7], D_8035FAE8_func_803180F0[i].f[8], D_8035FAE8_func_803180F0[i].f[9]);
            }
        } else if ((D_8020C038_func_803180F0 == 0 && i == 0) || (D_8020C038_func_803180F0 == 1 && i != 0)) {
            if (D_8035E798_func_803180F0 == 4) {
                D_8035FAE8_func_803180F0[i].f[4] = 0xF0;
                D_8035FAE8_func_803180F0[i].f[5] = 0x80;
                D_8035FAE8_func_803180F0[i].f[0] = D_8035FAE8_func_803180F0[i ^ 1].f[0];
                D_8035FAE8_func_803180F0[i].f[1] = D_8035FAE8_func_803180F0[i ^ 1].f[1];
            }
            gameQueueSpriteDraw_func_803180F0(&D_8035A7E8_func_803180F0, D_8035FAE8_func_803180F0[i].f[0], D_8035FAE8_func_803180F0[i].f[1], D_8035FAE8_func_803180F0[i].f[2],
                          D_8035FAE8_func_803180F0[i].f[3], D_8035FAE8_func_803180F0[i].f[4], D_8035FAE8_func_803180F0[i].f[5], D_8035FAE8_func_803180F0[i].f[6],
                          D_8035FAE8_func_803180F0[i].f[7], D_8035FAE8_func_803180F0[i].f[8], D_8035FAE8_func_803180F0[i].f[9]);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_803182F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_80318A6C.s")

      typedef signed long long s64_func_80318F28; typedef unsigned long long u64_func_80318F28;  
typedef struct Struct_D_80122450_func_80318F28 {
    s16 unk0;                         /* +0x0 */
    s16 unk2;                         /* +0x2 */
    s16 unk4;                         /* +0x4 */
    s16 unk6;                         /* +0x6 */
    s16 unk8;                         /* +0x8 */
    s16 unkA;                         /* +0xA */
    u8 unkC;                          /* +0xC */
    u8 unkD;                          /* +0xD */
    u8 unkE;                          /* +0xE */
    u8 unkF;                          /* +0xF */
} Struct_D_80122450_func_80318F28;
extern Struct_D_80122450_func_80318F28 gameScreenOverlay_func_80318F28;
void gameWaitFrames_func_80318F28(s32);

void func_80318F28(void) {
    s32 i;
    gameScreenOverlay_func_80318F28.unk0 = 0xFF;
    gameScreenOverlay_func_80318F28.unk2 = 0;
    gameScreenOverlay_func_80318F28.unk4 = 0;
    gameScreenOverlay_func_80318F28.unk6 = 0;
    gameScreenOverlay_func_80318F28.unk8 = 0x140;
    gameScreenOverlay_func_80318F28.unkA = 0xF0;
    gameScreenOverlay_func_80318F28.unkC = gameScreenOverlay_func_80318F28.unkD = gameScreenOverlay_func_80318F28.unkE = gameScreenOverlay_func_80318F28.unkF = 0;
    i = 0;
    do {
        gameScreenOverlay_func_80318F28.unkC = gameScreenOverlay_func_80318F28.unkD = gameScreenOverlay_func_80318F28.unkE = gameScreenOverlay_func_80318F28.unkF = i;
        gameWaitFrames_func_80318F28(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    gameScreenOverlay_func_80318F28.unkC = gameScreenOverlay_func_80318F28.unkD = gameScreenOverlay_func_80318F28.unkE = gameScreenOverlay_func_80318F28.unkF = 0xFF;
    gameWaitFrames_func_80318F28(0);
    gameScreenOverlay_func_80318F28.unk0 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_80318FD4.s")

       
typedef struct { s16 f; char pad[14]; } E_func_80319220;
typedef struct { s32 x; s32 y; } P_func_80319220;
extern s32 D_8035E798_func_80319220;
extern E_func_80319220 D_80352084_func_80319220[];
extern s32 D_8020FED4_func_80319220;
extern s32 D_8035EAD0_func_80319220[];
extern P_func_80319220 D_8035EAB0_func_80319220[];
s32 func_80319220(s32 a0, s32 a1) {
    s32 v;
    if (D_8035E798_func_80319220 == 4) {
        a0 ^= 1;
    }
    v = D_80352084_func_80319220[a1].f;
    if (v == 0x14 || v == 0x11 || v == 0x13) {
        if (D_8020FED4_func_80319220 == 0) {
            if (D_8035EAD0_func_80319220[a0] == 0) {
                v = 8; goto done;
            }
        } else if (v == 0x11) {
            if (D_8035EAB0_func_80319220[a0].x == 0) {
                v = 0xF; goto done;
            }
        } else {
            if (D_8035EAB0_func_80319220[a0].y == 0) {
                v = D_8035EAB0_func_80319220[a0].x == 0 ? 0xF : 0x11;
            }
        }
    }
done:
    return v;
}










typedef struct {
    s16 unk0;
    char pad[0xE];
} Item_func_803192F4;

typedef struct {
    s32 unk0;
    s32 unk4;
} Pair_func_803192F4;

extern Item_func_803192F4 D_80352088_func_803192F4[];
extern s32 D_8020FED4_func_803192F4;
extern s32 D_8035EAD0_func_803192F4[];
extern Pair_func_803192F4 D_8035EAB0_func_803192F4[];

s32 func_803192F4(s32 arg0, s32 arg1) {
    s32 v = D_80352088_func_803192F4[arg1].unk0;
    if ((v == 0x14) || (v == 0x11) || (v == 0x13)) {
        if (D_8020FED4_func_803192F4 == 0) {
            if (D_8035EAD0_func_803192F4[arg0] == 0) {
                v = 4;
            }
        } else if (v == 0x11) {
            if (D_8035EAB0_func_803192F4[arg0].unk0 == 0) {
                v = (D_8035EAB0_func_803192F4[arg0].unk4 == 0) ? 0x10 : 0x13;
            }
        } else {
            if (D_8035EAB0_func_803192F4[arg0].unk4 == 0) {
                v = 0x10;
            }
        }
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_A9DD8/func_803193B0.s")









struct Entry_func_80319CB8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
struct Big_func_80319CB8 {
    u8 pad[0x58];
    s32 unk58;
};
extern struct Entry_func_80319CB8 D_8035E8C8_func_80319CB8[2][12];
extern struct Big_func_80319CB8 D_8020FE80_func_80319CB8;
extern s32 D_8020C104_func_80319CB8;
s32 func_800BF63C(s32, s32);
s32 func_80332538(s32, s32, s32);
s32 func_8033B49C(s32, s32);
s32 func_8033B564(s32, s32, s32);
void func_80319CB8(void) {
    s32 i;
    s32 j;
    s32 v;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            D_8035E8C8_func_80319CB8[i][j].unk0 = 0;
            D_8035E8C8_func_80319CB8[i][j].unk4 = 0;
            v = func_800BF63C(i, j);
            D_8035E8C8_func_80319CB8[i][j].unk8 = v;
            if (v != 0) {
                D_8035E8C8_func_80319CB8[i][j].unk0 = 1;
            }
            if (func_80332538(i, j, 0) >= 10) {
                D_8035E8C8_func_80319CB8[i][j].unkC = 6;
            } else {
                D_8035E8C8_func_80319CB8[i][j].unkC = 0;
            }
            if (func_8033B49C(i, j) == 0) {
                D_8035E8C8_func_80319CB8[i][j].unk10 = 0;
            } else {
                D_8035E8C8_func_80319CB8[i][j].unk10 = 7;
            }
            if ((D_8020FE80_func_80319CB8.unk58 != 2) && ((D_8020FE80_func_80319CB8.unk58 != 1) || (D_8020C104_func_80319CB8 != 0))) {
                if (func_8033B564(i, j, 0) != 0) {
                    D_8035E8C8_func_80319CB8[i][j].unkC = 6;
                }
                if (func_8033B564(i, j, 1) != 0) {
                    D_8035E8C8_func_80319CB8[i][j].unk10 = 7;
                }
            }
        }
    }
}
