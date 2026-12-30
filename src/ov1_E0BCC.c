#include "common.h"

       
extern s32 D_8035ACF4_func_8034CDCC;
extern s32 D_8020C038_func_8034CDCC;
extern s32 gamePad2Pressed_func_8034CDCC;
extern s32 gamePadPressed_func_8034CDCC;
extern s32 gamePad2Held_func_8034CDCC;
extern s32 gamePadHeld_func_8034CDCC;
void func_800A56BC_func_8034CDCC(s32);
void gameWaitFrames_func_8034CDCC(s32);
void func_8033B754_func_8034CDCC(s32);
void func_8034CDCC(void) {
    s32 i;
    s32 v0;
    s32 v1;
    D_8035ACF4_func_8034CDCC = 0;
    func_800A56BC_func_8034CDCC(0x10);
    i = 0;
loop:
    gameWaitFrames_func_8034CDCC(0);
    if (D_8020C038_func_8034CDCC == 0) { v0 = gamePadPressed_func_8034CDCC; } else { v0 = gamePad2Pressed_func_8034CDCC; }
    if (D_8020C038_func_8034CDCC == 0) { v1 = gamePadHeld_func_8034CDCC & 0xFFFF; } else { v1 = gamePad2Held_func_8034CDCC & 0xFFFF; }
    v0 |= v1;
    if (v0 & 0x4000) { D_8035ACF4_func_8034CDCC = 1; }
    func_8033B754_func_8034CDCC(0);
    i++;
    if (i < 32) goto loop;
}

       
extern s32 D_802082BC_func_8034CEDC; extern s32 D_802082C0_func_8034CEDC; extern s32 D_802082A4_func_8034CEDC;
extern void gameResetScreenFadeAndRumble_func_8034CEDC(void); extern void gameClearSpriteQueue_func_8034CEDC(void);
extern void func_80098A80_func_8034CEDC(s32, s32); extern void gameWaitFrames_func_8034CEDC(s32);
extern void func_8034CF94_func_8034CEDC(void); extern void func_8034D094_func_8034CEDC(void);
extern void func_800A59BC_func_8034CEDC(s32, s32, s32, s32, s32, void (*)(void), void (*)(void), s32, s32);
void func_8034CEDC(void) {
    gameResetScreenFadeAndRumble_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082BC_func_8034CEDC = 0; gameClearSpriteQueue_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); gameWaitFrames_func_8034CEDC(0);
    func_800A59BC_func_8034CEDC(4, 0, 0, 0, 0, func_8034CF94_func_8034CEDC, func_8034D094_func_8034CEDC, 0, 0);
    gameResetScreenFadeAndRumble_func_8034CEDC(); D_802082A4_func_8034CEDC = D_802082C0_func_8034CEDC = 0; gameClearSpriteQueue_func_8034CEDC();
    func_80098A80_func_8034CEDC(0, 0); gameWaitFrames_func_8034CEDC(0);
}



extern s32 gameTextLayer0_func_8034CF94;
void gameDrawTextOrTiles_func_8034CF94(s32 *, s32, s32, s32, s32, s32, s32);
void func_8034CF94(void) {
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 11, 5, 0x819F, 0, 0, 0x9000);
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 13, 5, 0x819B, 0, 0, 0x7000);
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 25, 5, 0x819F, 0, 0, 0x9000);
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 14, 8, 0x819C, 0, 0, 0x7000);
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 18, 10, 0x819D, 0, 0, 0x7000);
    gameDrawTextOrTiles_func_8034CF94(&gameTextLayer0_func_8034CF94, 5, 14, 0x811D, 0, 0, 0x7000);
}


 extern s32 D_8020C038_func_8034D094; extern s32 gamePadPressed_func_8034D094; extern s32 gamePad2Pressed_func_8034D094; void gamePlaySound(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038_func_8034D094==0) v0=gamePadPressed_func_8034D094; else v0=gamePad2Pressed_func_8034D094; if(v0&0x9000){gamePlaySound(0x1F); v1=1;} return v1; }









extern s32 D_8020C038_func_8034D0EC;
extern u8 D_8020FE80_func_8034D0EC[];
extern s32 D_8035782C_func_8034D0EC[];
extern void gameUpdateStateChecksum_func_8034D0EC(u8 *);
void func_8034D0EC(s32 arg0) {
    s32 mask;
    s32 idx;
    u8 *p;
    if (arg0 == 0) {
        mask = 1;
        idx = 0;
    } else {
        idx = arg0 / 32;
        mask = D_8035782C_func_8034D0EC[arg0 % 32];
    }
    p = D_8020FE80_func_8034D0EC + D_8020C038_func_8034D0EC * 28 + idx * 4;
    *(s32 *)(p + 0x5CD0) |= mask;
    gameUpdateStateChecksum_func_8034D0EC(D_8020FE80_func_8034D0EC);
}




typedef struct { u16 f; char pad[16]; } E1_func_8034D180;
typedef struct { E1_func_8034D180 e[100]; } P1_func_8034D180;
typedef struct { u16 e[100]; } P2_func_8034D180;
typedef struct { P2_func_8034D180 p[11]; } P3_func_8034D180;
typedef struct { u8 f0; char pad[3]; s32 f4; s32 f8; } Out_func_8034D180;
extern P1_func_8034D180 D_802140CE_func_8034D180[];
extern P3_func_8034D180 D_80212CDE_func_8034D180[];
extern u8 D_803577E8_func_8034D180[];
extern void func_800CB6A0_func_8034D180(s32, u8 *);
extern s32 func_80339D10_func_8034D180(s32);
void func_8034D180(s32 a0, s32 a1, s32 a2, Out_func_8034D180 *a3)
{
    s32 idx;
    u8 buf[24];
    if (a0 < 100) {
        a3->f0 = D_802140CE_func_8034D180[a1].e[a0].f;
        idx = a3->f0;
        func_800CB6A0_func_8034D180(idx, buf);
        a3->f4 = func_80339D10_func_8034D180(D_80212CDE_func_8034D180[a1].p[a2].e[idx]);
        a3->f8 = D_803577E8_func_8034D180[buf[4]] + a3->f4;
    } else {
        a3->f0 = 0xFF;
        a3->f4 = 0;
        a3->f8 = 0;
    }
}


extern u8 D_8020FE80_func_8034D280[];
struct Item_func_8034D280 { s32 pad[2]; s32 f8; };
void func_8034D180_func_8034D280(s32, s32, s32, struct Item_func_8034D280 *);
s32 func_8034D280(s32 a0, s32 a1, struct Item_func_8034D280 *a2) {
    s32 v;
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8e];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8e] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8f];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f8f] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 1);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f90];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f90] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 2);
    v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f91];
    if (v >= 100) { v = D_8020FE80_func_8034D280[a0 * 66 + a1 * 6 + 0x3f91] = 0xFF; }
    func_8034D180_func_8034D280(v, a0, a1, a2 + 3);
    return a2->f8 + (a2 + 1)->f8 + (a2 + 2)->f8 + (a2 + 3)->f8;
}









s32 func_8034D3D8(s32 arg0) {
    switch (arg0) {
    case 0x50:
        arg0 = 6;
        break;
    case 0x51:
        arg0 = 5;
        break;
    case 0x52:
        arg0 = 4;
        break;
    default:
        arg0--;
        if (arg0 >= 3) {
            arg0 = 3;
        }
        break;
    }
    return arg0;
}

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_E0BCC.c.
 * func_8034D42C, 96B, overlay1. Prototype s32(s32,s32,s32)
 * in prototypes.h. Table D_8035770C absent from shared
 * headers, local extern; gameRandBelow declared locally with
 * the two arguments the asm passes (prototypes.h lists one).
 *
 * Looks up a packed byte in the table at
 * D_8035770C[arg0 * 0x1C + arg1 * 4 + arg2]. If its high
 * nibble is nonzero, returns gameRandBelow(high + low, arg1)
 * (arg1 is still in $a1 at the jal); otherwise returns the
 * byte itself. */
extern u8 D_8035770C[];
extern s32 gameRandBelow(s32, s32);
#ifdef NON_MATCHING
s32 func_8034D42C(s32 arg0, s32 arg1, s32 arg2) {
    u8 packed = D_8035770C[arg0 * 0x1C + arg1 * 4 + arg2];
    s32 high = packed >> 4;
    if (high != 0) {
        return gameRandBelow(high + (packed & 0xF), arg1);
    }
    return packed;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E0BCC/func_8034D42C.s")
#endif
