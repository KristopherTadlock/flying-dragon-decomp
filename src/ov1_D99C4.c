#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_80345BC4.s")


extern s32 gameTextLayer0_func_80346088;
extern s32 D_8020ACDC_func_80346088;
extern u16 D_803574D8_func_80346088[];
void gamePlaySound_func_80346088(s32);
void gameTilemapFillRect_func_80346088(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_80346088(s32 *, s32, s32, s32, s32, s32, s32);
void func_80346088(s32 arg0) {
    gamePlaySound_func_80346088(0x1F);
    gameTilemapFillRect_func_80346088(&gameTextLayer0_func_80346088, 4, 0x16, 0x16, 2, 0xFFFF);
    if (arg0 & 0x800) {
        if (D_8020ACDC_func_80346088 == 0) D_8020ACDC_func_80346088++;
        D_8020ACDC_func_80346088--;
    } else {
        D_8020ACDC_func_80346088++;
        if (D_8020ACDC_func_80346088 == 13) D_8020ACDC_func_80346088--;
    }
    gameDrawTextOrTiles_func_80346088(&gameTextLayer0_func_80346088, 4, 0x16, D_803574D8_func_80346088[D_8020ACDC_func_80346088], 0, 0, 0);
}



extern s32 D_8035E12C_func_80346164;
extern s32 D_8035E134_func_80346164;
extern s32 D_8035E764_func_80346164;
extern s32 gameTextLayer0_func_80346164;
extern s32 D_803574AC_func_80346164[];
extern u16 D_80353834_func_80346164[];
s32 gameRand(void);
void gameTilemapFillRect_func_80346164(void *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_80346164(void *, s32, s32, s32, s32, s32, s32);
void func_8031F22C_func_80346164(s32, s32, s32, s32);
void func_80346164(s32 arg0) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035E12C_func_80346164;
    } else {
        val = D_8035E134_func_80346164;
    }
    if (val == 8) {
        D_8035E764_func_80346164 = gameRand() % 7;
        if (arg0 == 0) {
            gameTilemapFillRect_func_80346164(&gameTextLayer0_func_80346164, 6, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles_func_80346164(&gameTextLayer0_func_80346164, 6, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(0, D_8035E764_func_80346164, 0, 0xF);
        } else {
            gameTilemapFillRect_func_80346164(&gameTextLayer0_func_80346164, 0x18, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles_func_80346164(&gameTextLayer0_func_80346164, 0x18, 0x10, D_80353834_func_80346164[D_803574AC_func_80346164[D_8035E764_func_80346164]], 0, 0, 0);
            func_8031F22C_func_80346164(1, D_8035E764_func_80346164, 1, 0x11);
        }
    }
}









extern s32 gameTextLayer0_func_803462DC;
extern s32 D_803574F4_func_803462DC[];
void gameTilemapFillRect_func_803462DC(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles_func_803462DC(s32 *, s32, s32, s32, s32, s32, s32);
void func_803462DC(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg2 & 0x80)) {
        if (arg0 == 0) {
            if (arg1 < 9) {
                gameDrawTextOrTiles_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 0x954, 2, 2, 0);
            }
        } else {
            if (arg1 < 9) {
                gameTilemapFillRect_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
            }
        }
    } else {
        gameTilemapFillRect_func_803462DC(&gameTextLayer0_func_803462DC, D_803574F4_func_803462DC[arg1], 5, 2, 2, 0xFFFF);
    }
}

       
extern u8 gameTextLayer0_func_803463CC[];
extern s32 D_80357518_func_803463CC[];
extern void gameDrawTextOrTiles_func_803463CC(u8 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_803463CC(u8 *, s32, s32, s32, s32, s32);
void func_803463CC(s32 a0, s32 a1) {
    if (a1 < 9) {
        if (a0 == 0) {
            gameDrawTextOrTiles_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 0x954, 2, 2, 0);
        } else {
            gameTilemapFillRect_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
        }
    } else {
        gameTilemapFillRect_func_803463CC(gameTextLayer0_func_803463CC, D_80357518_func_803463CC[a1], 5, 2, 2, 0xFFFF);
    }
}



extern void func_800CB6A0_func_803464AC(s32, u8 *);
extern s32 func_800BE188_func_803464AC(s32);
void func_803464AC(s32 a0[])
{
    s32 i;
    u8 buf[24];
    for (i = 0; i < 10; i++) {
        a0[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_803464AC(i, buf);
        if (buf[0] > 9) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        if (func_800BE188_func_803464AC(i)) {
            a0[buf[0]]++;
        }
    }
}









void func_800CB6A0_func_80346580(s32, u8 *);
void func_80346580(s32 *arr) {
    s32 i;
    u8 buf[0x18];
    for (i = 0; i < 10; i++) {
        arr[i] = 0;
    }
    for (i = 0; i < 200; i++) {
        func_800CB6A0_func_80346580(i, buf);
        if (buf[0] >= 10) {
            buf[0] = 10;
        }
        if (buf[0x17] == 0x15) {
            buf[0] = 9;
        }
        arr[buf[0]]++;
    }
}

       

extern void func_80346580_func_80346644(s32 *);
extern void func_803464AC_func_80346644(s32 *);
s32 func_80346644(s32 a0) {
    f32 f;
    s32 b[11];
    s32 a[11];
    func_80346580_func_80346644(a);
    func_803464AC_func_80346644(b);
    if (b[a0] == 0) {
        f = 0.0f;
    } else {
        f = (f32)((f64)((f32)b[a0] / (f32)a[a0]) * 100.0);
    }
    return (s32)f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_803466D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_80346C14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_8034725C.s")



extern s32 gameTextLayer0_func_80347614;
extern s32 D_8035EB08_func_80347614;
extern s32 D_8035EB10_func_80347614;
extern u16 D_80355210_func_80347614[];
extern void gamePlaySound_func_80347614(s32);
extern void func_8033B734_func_80347614(s32);
extern void gameTilemapFillRect_func_80347614(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_80347614(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80332BFC_func_80347614(s32, s32);

void func_80347614(s32 arg0, s32 arg1) {
    if (arg1 & 0xC000) {
        gamePlaySound_func_80347614(0x1F);
        func_8033B734_func_80347614(0x37);
        D_8035EB08_func_80347614 = 1;
        gameTilemapFillRect_func_80347614(&gameTextLayer0_func_80347614, 0, 0, 0x26, 0x10, 0xFFFF);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 4, 3, 0x51E, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x22, 3, 0x520, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 2, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 2, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x24, 4, 0x956, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 0x24, 0xD, 0x954, 2, 2, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 8, 3, D_80355210_func_80347614[D_8035EB10_func_80347614], 0, 0, 0);
        func_80332BFC_func_80347614(arg0, 0);
        gameDrawTextOrTiles_func_80347614(&gameTextLayer0_func_80347614, 4, 0xE, 0x813A, 0, 0, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_803477D8.s")


extern s32 gameTextLayer0_func_80347E40;
extern u16 D_80354CEC_func_80347E40[];
extern u16 D_80354D1C_func_80347E40[];
extern s32 D_8035EAF8_func_80347E40;
extern s32 D_8035EAFC_func_80347E40;
extern s32 D_8035EB00_func_80347E40;
extern s32 D_8035EB04_func_80347E40;
void gameDrawTextOrTiles_func_80347E40(s32 *, s32, s32, s32, s32, s32, s32 *);
void func_8033A140_func_80347E40(s32, s32);
s32 func_8033B49C(s32, s32);
s32 func_80339D50(s32);
s32 func_80339D90(s32, s32);
void func_8031F22C_func_80347E40(s32, s32, s32, s32);
void func_80347E40(s32 arg0, s32 arg1) {
    func_8033A140_func_80347E40(arg0, arg1);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 3, 0xC, D_80354CEC_func_80347E40[arg1], 0, 0, 0);
    if (func_8033B49C(arg0, arg1) != 0) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 3, 3, 0x6B4, 2, 2, (s32 *)0x9000);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x13, 0xC, D_80354D1C_func_80347E40[func_80339D50(func_80339D90(arg0, arg1))], 2, 2, 0);
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x15, 0xC, 0x226, 2, 2, 0);
    if (D_8035EAF8_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x17, 0xC, D_8035EAF8_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x19, 0xC, 0x228, 2, 2, 0);
    if (D_8035EAFC_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1B, 0xC, D_8035EAFC_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1D, 0xC, 0x22A, 2, 2, 0);
    if (D_8035EB00_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1F, 0xC, D_8035EB00_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x21, 0xC, 0x22C, 2, 2, 0);
    if (D_8035EB04_func_80347E40 != 0xFF) {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x23, 0xC, D_8035EB04_func_80347E40 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80347E40(&gameTextLayer0_func_80347E40, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
    func_8031F22C_func_80347E40(2, arg1 + 9, 0, 0x87);
}

     
typedef struct { u8 pad[0x2E5E]; u16 x[2][11][100]; u8 y[2][11][6]; u8 pad2[0x424E-0x4012]; u16 a[2][100][9]; } FE80_func_803481B8;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Unk_func_803481B8;
extern FE80_func_803481B8 D_8020FE80_func_803481B8; extern s32 gameTextLayer0_func_803481B8; extern u16 D_80354CC0_func_803481B8[]; extern Unk_func_803481B8 D_80353898_func_803481B8;
void gameDrawTextOrTiles_func_803481B8(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033B6C4_func_803481B8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(u16); void func_8033E2AC_func_803481B8(s32, s32, s32, s32); void func_8033B754_func_803481B8(s32);
void func_803481B8(s32 arg0, s32 arg1) {
    s32 s;
    s32 dummy0;
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 7, 3, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 7, 5, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 7, 7, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 7, 9, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 6, 1, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0x24, 1, 0x520, 2, 2, 0);
    if (D_8020FE80_func_803481B8.y[arg0][arg1][0] == 0xFF) {
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 3, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803481B8(0x28, 0x48, 0x18, 0x10, 0x10, D_80353898_func_803481B8.unk0, D_80353898_func_803481B8.unk4, D_80353898_func_803481B8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803481B8.a[arg0][D_8020FE80_func_803481B8.y[arg0][arg1][0]][0];
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 3, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xB, 3, D_80354CC0_func_803481B8[func_80339D10(D_8020FE80_func_803481B8.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC_func_803481B8(s, 0x48, 0x18, 0x28);
    }
    if (D_8020FE80_func_803481B8.y[arg0][arg1][1] == 0xFF) {
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 5, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803481B8(0x29, 0x48, 0x28, 0x10, 0x10, D_80353898_func_803481B8.unk0, D_80353898_func_803481B8.unk4, D_80353898_func_803481B8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803481B8.a[arg0][D_8020FE80_func_803481B8.y[arg0][arg1][1]][0];
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 5, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xB, 5, D_80354CC0_func_803481B8[func_80339D10(D_8020FE80_func_803481B8.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC_func_803481B8(s, 0x48, 0x28, 0x29);
    }
    if (D_8020FE80_func_803481B8.y[arg0][arg1][2] == 0xFF) {
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 7, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803481B8(0x2A, 0x48, 0x38, 0x10, 0x10, D_80353898_func_803481B8.unk0, D_80353898_func_803481B8.unk4, D_80353898_func_803481B8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803481B8.a[arg0][D_8020FE80_func_803481B8.y[arg0][arg1][2]][0];
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 7, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xB, 7, D_80354CC0_func_803481B8[func_80339D10(D_8020FE80_func_803481B8.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC_func_803481B8(s, 0x48, 0x38, 0x2A);
    }
    if (D_8020FE80_func_803481B8.y[arg0][arg1][3] == 0xFF) {
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 9, 0x80F9, 0, 0, 0);
        func_8033B6C4_func_803481B8(0x2B, 0x48, 0x48, 0x10, 0x10, D_80353898_func_803481B8.unk0, D_80353898_func_803481B8.unk4, D_80353898_func_803481B8.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80_func_803481B8.a[arg0][D_8020FE80_func_803481B8.y[arg0][arg1][3]][0];
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xD, 9, s + 0x8000, 0, 5, 0);
        gameDrawTextOrTiles_func_803481B8(&gameTextLayer0_func_803481B8, 0xB, 9, D_80354CC0_func_803481B8[func_80339D10(D_8020FE80_func_803481B8.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC_func_803481B8(s, 0x48, 0x48, 0x2B);
    }
    func_8033B754_func_803481B8(1);
}










extern void func_803308E8_func_8034892C(s32, s32);
void func_8034892C(s32 arg0, s32 arg1) {
    switch (arg0) {
    case 0: func_803308E8_func_8034892C(arg1, 0xFF); break;
    case 1: func_803308E8_func_8034892C(0xFF, arg1); break;
    }
}


extern char gameTextLayer0_func_8034897C[];
extern s32 D_8035EBA0_func_8034897C;
extern void gameTilemapFillRect_func_8034897C(char *, s32, s32, s32, s32, s32);
extern void func_8033B734_func_8034897C(s32);
extern void func_8033E048_func_8034897C(s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8034897C(char *, s32, s32, s32, s32, s32, s32);
void func_8034897C(void) {
    s32 var;
    gameTilemapFillRect_func_8034897C(gameTextLayer0_func_8034897C, 6, 0x12, 0x24, 0xE, 0xFFFF);
    func_8033B734_func_8034897C(0x38);
    var = D_8035EBA0_func_8034897C;
    if (var != 0xFF) {
        func_8033E048_func_8034897C(var, 0x18, 0x98, 0x38);
        gameDrawTextOrTiles_func_8034897C(gameTextLayer0_func_8034897C, 0xD, 0x13, D_8035EBA0_func_8034897C + 0x8000, 0, 5, 0);
        var = D_8035EBA0_func_8034897C;
        if (var < 0x65) {
            gameDrawTextOrTiles_func_8034897C(gameTextLayer0_func_8034897C, 0xD, 0x15, var + 0x8000, 0, 9, 0);
        }
    }
}

       
struct Big_func_80348A60 { char pad[0x424E]; struct Entry_func_80348A60 { u16 f; char pad[16]; } a[2][100]; };
struct Sel_func_80348A60 { s32 f[4]; };
extern s32 gameTextLayer0_func_80348A60[];
extern struct Big_func_80348A60 D_8020FE80_func_80348A60;
extern u16 D_80354D1C_func_80348A60[];
extern s32 D_8035EAF8_func_80348A60;
extern s32 D_8035EAFC_func_80348A60;
extern s32 D_8035EB00_func_80348A60;
extern s32 D_8035EB04_func_80348A60;
extern struct Sel_func_80348A60 D_8035EBD0_func_80348A60[];
extern u8 D_8035EC68_func_80348A60[][100];
extern u8 D_8035ED30_func_80348A60[][100];
extern u8 D_8035EE00_func_80348A60[][100];
void gameDrawTextOrTiles_func_80348A60(s32 *, s32, s32, s32, s32, s32, s32);
s32 func_80339D50_func_80348A60(s32);
s32 func_8033A01C(s32, s32, s32);
void func_8033A944_func_80348A60(s32, s32, s32, s32, s32, s32, s32);
void func_80348A60(s32 arg0, s32 arg1) {
    s32 total;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 idx0;
    s32 idx1;
    s32 idx2;
    s32 idx3;
    idx0 = D_8035EC68_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[0]]; v0 = idx0; if (idx0 != 0xFF) v0 = D_8020FE80_func_80348A60.a[arg0][idx0].f;
    idx1 = D_8035ED30_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[1]];
    v1 = idx1;
    if (idx1 != 0xFF) {
        v1 = D_8020FE80_func_80348A60.a[arg0][idx1].f;
    }
    idx2 = D_8035EE00_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[2]];
    v2 = idx2;
    if (idx2 != 0xFF) {
        v2 = D_8020FE80_func_80348A60.a[arg0][idx2].f;
    }
    idx3 = D_8035EE00_func_80348A60[arg0][D_8035EBD0_func_80348A60[arg0].f[3]];
    v3 = idx3;
    if (idx3 != 0xFF) {
        v3 = D_8020FE80_func_80348A60.a[arg0][idx3].f;
    }
    func_8033A944_func_80348A60(arg0, arg1, 0xFF, v0, v1, v2, v3);
    total = func_8033A01C(arg0, arg1, idx0);
    total = func_8033A01C(arg0, arg1, idx1) + total;
    total = func_8033A01C(arg0, arg1, idx2) + total;
    total = func_8033A01C(arg0, arg1, idx3) + total;
    gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x13, 0xC, D_80354D1C_func_80348A60[func_80339D50_func_80348A60(total)], 2, 2, 0);
    if (D_8035EAF8_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x17, 0xC, D_8035EAF8_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x17, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EAFC_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1B, 0xC, D_8035EAFC_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1B, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB00_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1F, 0xC, D_8035EB00_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x1F, 0xC, 0x40A, 2, 2, 0);
    }
    if (D_8035EB04_func_80348A60 != 0xFF) {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x23, 0xC, D_8035EB04_func_80348A60 + 0xE000, 2, 1, 0);
    } else {
        gameDrawTextOrTiles_func_80348A60(gameTextLayer0_func_80348A60, 0x23, 0xC, 0x40A, 2, 2, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_80348E94.s")









struct Dest_func_80349224 { char pad[0x3F8E]; u8 cell[11][66]; };
struct Src_func_80349224 { u8 data[100]; };
struct Idx_func_80349224 { s32 v[4]; };
extern struct Dest_func_80349224 D_8020FE80_func_80349224;
extern struct Src_func_80349224 D_8035EC68_func_80349224[];
extern struct Src_func_80349224 D_8035ED30_func_80349224[];
extern struct Src_func_80349224 D_8035EE00_func_80349224[];
extern struct Idx_func_80349224 D_8035EBD0_func_80349224[];
extern void gameUpdateStateChecksum_func_80349224(struct Dest_func_80349224 *);
void func_80349224(s32 arg0, s32 arg1) {
    s32 i; u8 val;
    for (i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            val = D_8035EC68_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6] = val;
            break;
        case 1:
            val = D_8035ED30_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 1] = val;
            break;
        case 2:
            val = D_8035EE00_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 2] = val;
            break;
        case 3:
            val = D_8035EE00_func_80349224[arg0].data[D_8035EBD0_func_80349224[arg0].v[i]];
            D_8020FE80_func_80349224.cell[arg0][arg1 * 6 + 3] = val;
            break;
        }
    }
    gameUpdateStateChecksum_func_80349224(&D_8020FE80_func_80349224);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_80349410.s")









typedef struct { u16 f0; u8 pad[16]; } Entry18_func_80349AC0;
extern s32 D_8016B36C_func_80349AC0;
extern s32 gameTextLayer0_func_80349AC0;
extern Entry18_func_80349AC0 D_802140CE_func_80349AC0[][100];
extern u16 D_80354CEC_func_80349AC0[];
extern s32 D_80355064_func_80349AC0;
extern s32 D_8035E830_func_80349AC0;
extern s32 D_8035EBA0_func_80349AC0;
extern s32 D_8035EBD0_func_80349AC0[][4];
extern u8 D_8035EC68_func_80349AC0[][100];
extern u8 D_8035ED30_func_80349AC0[][100];
extern u8 D_8035EE00_func_80349AC0[][100];
extern s32 D_803659AC_func_80349AC0;
extern void gameWaitFrames_func_80349AC0(s32);
extern void func_80098A80_func_80349AC0(s32, s32);
extern void gameResetScreenFadeAndRumble_func_80349AC0(void);
extern void func_800A0374_func_80349AC0(s32);
extern void gameLoadSequence_func_80349AC0(s32);
extern void gameStartLoadedSequence_func_80349AC0(void);
extern void gameClearSpriteQueue_func_80349AC0(void);
extern void gameDrawTextOrTiles_func_80349AC0(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8031F22C_func_80349AC0(s32, s32, s32, s32);
extern void func_8031F450_func_80349AC0(void);
extern void func_80326CF4_func_80349AC0(s32 *, s32, s32);
extern void func_80339BC0_func_80349AC0(s32);
extern s32 func_8033B49C_func_80349AC0(s32, s32);
extern void func_8033B734_func_80349AC0(s32);
extern void func_8033B754_func_80349AC0(s32);
extern void func_8034897C_func_80349AC0(void);
extern void func_80348A60_func_80349AC0(s32, s32);
extern void func_80349410_func_80349AC0(s32, s32, s32, s32);

void func_80349AC0(s32 arg0, s32 arg1) {
    s32 i;
    gameResetScreenFadeAndRumble_func_80349AC0();
    gameClearSpriteQueue_func_80349AC0();
    func_80098A80_func_80349AC0(0, 0);
    gameWaitFrames_func_80349AC0(0);
    func_800A0374_func_80349AC0(0x1C);
    D_8016B36C_func_80349AC0 = 1;
    func_80339BC0_func_80349AC0(3);
    gameLoadSequence_func_80349AC0(0x10);
    gameStartLoadedSequence_func_80349AC0();
    i = 0;
    do {
        func_8033B734_func_80349AC0(i);
        i++;
    } while (i != 0x40);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x15, 0xC, 0x226, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x19, 0xC, 0x228, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x1D, 0xC, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x21, 0xC, 0x22C, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 3, 0xC, D_80354CEC_func_80349AC0[arg1], 0, 0, 0);
    func_80348A60_func_80349AC0(arg0, arg1);
    if (func_8033B49C_func_80349AC0(arg0, arg1) != 0) {
        gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 3, 3, 0x6B4, 2, 2, 0x9000);
    }
    func_8031F22C_func_80349AC0(2, arg1 + 9, 0, 0x87);
    func_80349410_func_80349AC0(arg0, 0, 1, arg1);
    func_80349410_func_80349AC0(arg0, 1, 1, arg1);
    func_80349410_func_80349AC0(arg0, 2, 1, arg1);
    func_80349410_func_80349AC0(arg0, 3, 1, arg1);
    switch (D_8035E830_func_80349AC0) {
    case 0:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EC68_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][0]];
        break;
    case 1:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035ED30_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][1]];
        break;
    case 2:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EE00_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][2]];
        break;
    case 3:
        D_8035EBA0_func_80349AC0 = D_803659AC_func_80349AC0 = D_8035EE00_func_80349AC0[arg0][D_8035EBD0_func_80349AC0[arg0][3]];
        break;
    }
    if (D_8035EBA0_func_80349AC0 != 0xFF) {
        D_8035EBA0_func_80349AC0 = D_802140CE_func_80349AC0[arg0][D_8035EBA0_func_80349AC0].f0;
    }
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0xC, 0xE, 0x80EE, 0, 0, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 4, 0x10, 0x817F, 0, 0, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 3, 0x232, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 5, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 7, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 7, 9, 0x230, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 6, 1, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles_func_80349AC0(&gameTextLayer0_func_80349AC0, 0x24, 1, 0x520, 2, 2, 0);
    func_8031F450_func_80349AC0();
    func_8034897C_func_80349AC0();
    func_8033B754_func_80349AC0(1);
    func_80326CF4_func_80349AC0(&D_80355064_func_80349AC0, D_8035E830_func_80349AC0, 2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_8034A010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_8034A2A8.s")

       

struct S_func_8034A860 { char pad0[0x28]; f32 f28; char pad2c[0x1e]; s16 h4a; char pad4c[0x28]; s32 w74; };
s32 func_8034A860(struct S_func_8034A860 *a0) {
    s32 v;
    v = a0->w74;
    if (v != 0) {
        if (v == 1 && a0->f28 == 0.0f) {
            a0->h4a = 0;
            a0->w74--;
        }
    }
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D99C4/func_8034A8A4.s")


typedef struct { u16 f0; u16 f2; u16 f[6]; u16 f10; } Item_func_8034B194;
typedef struct { u8 ids[4]; char pad[2]; } Sub_func_8034B194;
typedef struct {
    char pad0[0x11D4];
    u16 arr[2][6];
    char pad1[0x3F8E - 0x11D4 - 0x18];
    Sub_func_8034B194 sub[2][11];
    char pad2[0x424E - 0x3F8E - 0x84];
    Item_func_8034B194 items[2][100];
} Big_func_8034B194;
extern s32 D_8020C038_func_8034B194;
extern Big_func_8034B194 D_8020FE80_func_8034B194;
s32 func_8034B194(u8 arg0, u8 arg1) {
    s32 sel;
    u8 id0; u8 id1; u8 id2; u8 id3;
    id0 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[0];
    id1 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[1];
    id2 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[2];
    id3 = D_8020FE80_func_8034B194.sub[D_8020C038_func_8034B194][arg1].ids[3];
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id0].f0) { sel = id0; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id1].f0) { sel = id1; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id2].f0) { sel = id2; goto found; }
    if (arg0 == D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][id3].f0) { sel = id3; goto found; }
    return 0;
found:
    {
        s32 k;
        for (k = 0; k < 6; k++) {
            if (D_8020FE80_func_8034B194.items[D_8020C038_func_8034B194][sel].f[k] != D_8020FE80_func_8034B194.arr[D_8020C038_func_8034B194][k]) return 0;
        }
    }
    return 1;
}
