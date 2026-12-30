#include "common.h"



extern s32 D_8035E148_func_8033DEA0;
extern s32 D_802082A4_func_8033DEA0;
void gameFadeOutBlocking_func_8033DEA0(s32);
void gameUnloadFontChunk_func_8033DEA0(void);
void gameClearSpriteQueue_func_8033DEA0(void);
void func_80098A80_func_8033DEA0(s32, s32);
void gameWaitFrames_func_8033DEA0(s32);
void func_800A0374_func_8033DEA0(s32);
void func_8033DFCC_func_8033DEA0(s32, s32, s32);
void func_8033D21C_func_8033DEA0(s32, s32, s32, s32, s32);
void func_8033E150_func_8033DEA0(s32, s32, s32, s32);
void func_8033E2AC_func_8033DEA0(s32, s32, s32, s32);
void func_800CB6A0_func_8033DEA0(s32, u8 *);
void func_8033E340_func_8033DEA0(s32, s32, s32);
void func_8033E3B8_func_8033DEA0(s32, s32, s32, s32);
void func_8033CEEC_func_8033DEA0(s32, s32, s32);
void gameFadeInBlocking_func_8033DEA0(s32, s32);
void func_8033E4D8_func_8033DEA0(s32, s32, s32, s32);
void func_8033DEA0(s32 arg0, s32 arg1) {
    u8 buf[24];
    D_8035E148_func_8033DEA0 = arg1;
    gameFadeOutBlocking_func_8033DEA0(0x30);
    D_802082A4_func_8033DEA0 = 0;
    gameUnloadFontChunk_func_8033DEA0();
    gameClearSpriteQueue_func_8033DEA0();
    func_80098A80_func_8033DEA0(0, 0);
    gameWaitFrames_func_8033DEA0(1);
    func_800A0374_func_8033DEA0(7);
    func_8033DFCC_func_8033DEA0(arg0, 3, 2);
    func_8033D21C_func_8033DEA0(arg0, 0x18, 0x28, 0x3F, 1);
    func_8033E150_func_8033DEA0(arg0, 13, 2, D_8035E148_func_8033DEA0);
    func_8033E2AC_func_8033DEA0(arg0, 0x50, 0x10, 0x3E);
    func_800CB6A0_func_8033DEA0(arg0, buf);
    func_8033E340_func_8033DEA0(buf[0], 14, 5);
    func_8033E3B8_func_8033DEA0(0x1B, 5, arg1, arg0);
    func_8033CEEC_func_8033DEA0(arg0, 14, 8);
    D_802082A4_func_8033DEA0 = 1;
    gameFadeInBlocking_func_8033DEA0(1, 0x30);
    func_8033E4D8_func_8033DEA0(arg0, 3, 15, 2);
}


extern char gameTextLayer0_func_8033DFCC[];
void gameDrawTextOrTiles_func_8033DFCC();
void func_8033DFCC(s32 arg0, s32 arg1, s32 arg2)
{
    gameDrawTextOrTiles_func_8033DFCC(gameTextLayer0_func_8033DFCC, arg1, arg2, 0xD2C, 2, 2, 0);
    gameDrawTextOrTiles_func_8033DFCC(gameTextLayer0_func_8033DFCC, arg1 + 2, arg2, arg0 + 0xE001, 3, 0, 0);
}

       
struct Entry_func_8033E048 {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    s16 fE;
    s16 f10;
    s16 f12;
};
struct Vec_func_8033E048 {
    f32 x;
    f32 y;
    f32 z;
    s32 w;
};
extern struct Entry_func_8033E048 D_803539C4_func_8033E048[];
extern struct Vec_func_8033E048 D_8035E108_func_8033E048;
extern void func_8033B6C4_func_8033E048(s32, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_8033B734_func_8033E048(s32);
extern void func_8033F79C_func_8033E048(u8, struct Vec_func_8033E048 *);
extern void func_8033F830_func_8033E048(void);
void func_8033E048(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (a0 < 200) {
        if (D_803539C4_func_8033E048[a0].f0 >= 0) {
            func_8033B6C4_func_8033E048(a3, (s16)(a1 + D_803539C4_func_8033E048[a0].fA), (s16)(a2 + D_803539C4_func_8033E048[a0].fC), D_803539C4_func_8033E048[a0].fE, D_803539C4_func_8033E048[a0].f10, D_803539C4_func_8033E048[a0].f0, D_803539C4_func_8033E048[a0].f2, D_803539C4_func_8033E048[a0].f4, -256, D_803539C4_func_8033E048[a0].f6, D_803539C4_func_8033E048[a0].f8);
        } else {
            func_8033B734_func_8033E048(a3);
            D_8035E108_func_8033E048.x = 56.0f;
            D_8035E108_func_8033E048.y = 168.0f;
            D_8035E108_func_8033E048.z = 80.0f;
            D_8035E108_func_8033E048.w = 0;
            func_8033F79C_func_8033E048(((u8 *)&D_803539C4_func_8033E048[a0])[3], &D_8035E108_func_8033E048);
            func_8033F830_func_8033E048();
        }
    }
}


extern s32 gameTextLayer0_func_8033E150;
extern void gameTilemapFillRect_func_8033E150(s32 *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8033E150(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033E150(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    gameTilemapFillRect_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x1B, 2, 0xFFFF);
    if (arg3 == 0) {
        if (arg0 == 0x47) {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x80FC, 0, 0, 0);
        } else if (arg0 == 0x4A) {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x80FD, 0, 0, 0);
        } else if (arg0 == 0x4C) {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x80FE, 0, 0, 0);
        } else if (arg0 == 0x4D) {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x80FF, 0, 0, 0);
        } else if (arg0 == 0x4E) {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, 0x8100, 0, 0, 0);
        } else {
            gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
        }
    } else {
        gameDrawTextOrTiles_func_8033E150(&gameTextLayer0_func_8033E150, arg1, arg2, arg0 + 0x8000, 0, 5, 0);
    }
}

  
struct L_func_8033E2AC { char pad[0x17]; u8 f; };
struct E_func_8033E2AC { s32 a; s32 b; s32 c; };
extern struct E_func_8033E2AC D_80353898_func_8033E2AC[];
void func_800CB6A0_func_8033E2AC(s32, struct L_func_8033E2AC *);
void func_8033B6C4_func_8033E2AC();
void func_8033E2AC(s32 arg0, s16 arg1, s16 arg2, s32 arg3)
{
    struct L_func_8033E2AC local;
    struct E_func_8033E2AC *e;
    func_800CB6A0_func_8033E2AC(arg0, &local);
    e = &D_80353898_func_8033E2AC[local.f];
    func_8033B6C4_func_8033E2AC(arg3, arg1, arg2, 0x10, 0x10, e->a, e->b, e->c, -0x100, 0x400, 0x400);
}

       

extern void gameTilemapFillRect_func_8033E340(void *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles_func_8033E340(void *, s32, s32, s32, s32, s32, s32);
extern s32 gameTextLayer0_func_8033E340;
extern s32 D_80356524_func_8033E340[];
void func_8033E340(s32 a0, s32 a1, s32 a2) {
    gameTilemapFillRect_func_8033E340(&gameTextLayer0_func_8033E340, a1, a2, 12, 2, 0xFFFF);
    gameDrawTextOrTiles_func_8033E340(&gameTextLayer0_func_8033E340, a1, a2, D_80356524_func_8033E340[a0], 0, 0, 0);
}




struct A_func_8033E3B8 { u16 f[6]; };
struct Big_func_8033E3B8 { u8 pad[0x11D4]; struct A_func_8033E3B8 a[2]; };
extern struct Big_func_8033E3B8 D_8020FE80_func_8033E3B8;
extern s32 D_8020C038_func_8033E3B8;
extern s32 gameTextLayer0_func_8033E3B8;
extern s32 D_8035E148_func_8033E3B8;
void gameTilemapFillRect_func_8033E3B8(void *, s32, s32, s32, s32, s32);
s32 func_8033F1F0_func_8033E3B8(u16 *, s32);
void gameDrawGlyphStream_func_8033E3B8(void *, s32, s32, u16 *);
void func_8033E3B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 buf[8];
    s32 i;
    gameTilemapFillRect_func_8033E3B8(&gameTextLayer0_func_8033E3B8, arg0, arg1, 0xC, 2, 0xFFFF);
    if (arg3 == 0xFF) {
        return;
    }
    if (D_8035E148_func_8033E3B8 == 1) {
        buf[func_8033F1F0_func_8033E3B8(buf, arg3)] = 0xFFFC;
    } else {
        for (i = 0; i < 6; i++) {
            buf[i] = D_8020FE80_func_8033E3B8.a[D_8020C038_func_8033E3B8].f[i];
        }
        buf[i] = 0xFFFC;
    }
    if (arg2 != 0) {
        gameDrawGlyphStream_func_8033E3B8(&gameTextLayer0_func_8033E3B8, arg0, arg1, buf);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033E4D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033E8C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033EB78.s")

 
u16 *gameLoadTextArchiveStream(s32);
void gameFree_func_8033ECE8(u16 *);
void func_8033ECE8(u16 *arg0)
{
    u16 *src;
    s32 i;
    src = gameLoadTextArchiveStream(5);
    for (i = 0; i < 0x3F; i++) {
        arg0[i] = src[i];
        if (src[i] == 0xFFFC) break;
    }
    arg0[i] = 0xFFFE;
    gameFree_func_8033ECE8(src);
}










typedef struct {
    char pad[0x11D4];
    u16 arr[2][6];
} Src_func_8033ED58;
extern Src_func_8033ED58 D_8020FE80_func_8033ED58;
extern s32 D_8020C038_func_8033ED58;
void func_8033ED58(u16 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0[i] = D_8020FE80_func_8033ED58.arr[D_8020C038_func_8033ED58][i];
    }
    arg0[i] = 0xFFFE;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033EE3C.s")


struct Item1_func_8033F1F0 { u16 f[6]; u8 pad[6]; };
struct Player1_func_8033F1F0 { struct Item1_func_8033F1F0 items[100]; };
struct Big1_func_8033F1F0 { u8 pad[0x4252]; struct Player1_func_8033F1F0 players[4]; };
struct Item2_func_8033F1F0 { u16 f[6]; u8 pad[2]; };
struct Player2_func_8033F1F0 { struct Item2_func_8033F1F0 items[100]; };
struct Big2_func_8033F1F0 { u8 pad[0x4AE8]; struct Player2_func_8033F1F0 players[4]; };
extern s32 D_8020C038_func_8033F1F0;
extern struct Big1_func_8033F1F0 D_8020FE80_func_8033F1F0;
s32 func_8033F1F0(u16 *arg0, s32 arg1) {
    s32 i;
    if (arg1 < 100) {
        for (i = 0; i < 6; i++) arg0[i] = D_8020FE80_func_8033F1F0.players[D_8020C038_func_8033F1F0].items[arg1].f[i];
    } else if (arg1 < 200) {
        for (i = 0; i < 6; i++) arg0[i] = ((struct Big2_func_8033F1F0 *)&D_8020FE80_func_8033F1F0)->players[D_8020C038_func_8033F1F0].items[arg1].f[i];
    } else {
        for (i = 0; i < 6; i++) {
            arg0[i] = 0xA8;
        }
    }
    arg0[i] = 0xFFFE;
    return i;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033F550.s")

       
extern s32 D_8020A7D8_func_8033F79C; extern f32 D_80358914_func_8033F79C;
typedef struct { char pad[0x60]; f32 unk60; f32 unk64; f32 unk68; } Ent_func_8033F79C;
extern void func_80097880_func_8033F79C(s32, s32); extern void gameInitEffectsForFighter_func_8033F79C(s32); extern void gameResetEffectState_func_8033F79C(void);
extern Ent_func_8033F79C *gameSpawnEffect_func_8033F79C(s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
void func_8033F79C(s32 arg0, s32 arg1) {
    Ent_func_8033F79C *v; f32 x;
    func_80097880_func_8033F79C(arg0, arg1);
    if (D_8020A7D8_func_8033F79C == 0) { gameInitEffectsForFighter_func_8033F79C(0); } else { gameResetEffectState_func_8033F79C(); }
    v = gameSpawnEffect_func_8033F79C(0, (u8)arg0, 0, arg1, 0, 0, 0, 180.0f, 0, 0);
    x = D_80358914_func_8033F79C; v->unk60 = x; v->unk64 = x; v->unk68 = x;
}


void osSetThreadPri_func_8033F830(s32, s32);
void gameUpdateEffects_func_8033F830(void);
void func_8033F830(void) {
    osSetThreadPri_func_8033F830(0, 0xF);
    gameUpdateEffects_func_8033F830();
    osSetThreadPri_func_8033F830(0, 5);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033F868.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_D1CA0/func_8033FAF4.s")



extern s32 D_8035AD14_func_8033FEF8;
extern s32 D_8035ACFC_func_8033FEF8;
extern s32 D_8035AD40_func_8033FEF8[];
extern s32 D_8035AD24_func_8033FEF8;
extern s32 D_8035AD2C_func_8033FEF8;
extern s32 D_8035AD34_func_8033FEF8;
extern s32 D_8035AD0C_func_8033FEF8;
extern s32 D_8035AD04_func_8033FEF8;
extern s32 D_8035AD1C_func_8033FEF8;
extern s32 D_8035651C_func_8033FEF8;
void func_8033BA70_func_8033FEF8(s32 *, s32, s32);
void func_8033C7CC_func_8033FEF8(s32);
void func_8033FEF8(void) {
    s32 v0;
    s32 v1;
    D_8035AD14_func_8033FEF8 = 0;
    v0 = D_8035AD40_func_8033FEF8[D_8035ACFC_func_8033FEF8];
    D_8035AD24_func_8033FEF8 = 0;
    D_8035AD2C_func_8033FEF8 = v0;
    D_8035AD34_func_8033FEF8 = v0 < 8 ? v0 : 8;
    v0 = D_8035AD14_func_8033FEF8;
    D_8035AD0C_func_8033FEF8 = 0;
    D_8035AD04_func_8033FEF8 = D_8035AD0C_func_8033FEF8 + v0;
    D_8035AD1C_func_8033FEF8 = v0 + D_8035AD34_func_8033FEF8;
    func_8033BA70_func_8033FEF8(&D_8035651C_func_8033FEF8, D_8035AD0C_func_8033FEF8, 1);
    func_8033C7CC_func_8033FEF8(D_8035AD04_func_8033FEF8);
    func_8033BA70_func_8033FEF8(&D_8035651C_func_8033FEF8, D_8035AD0C_func_8033FEF8, 0);
}









extern s32 D_8035AD04_func_8033FFCC;
extern s32 D_8035AD0C_func_8033FFCC;
extern s32 D_8035AD14_func_8033FFCC;
extern s32 D_8035AD1C_func_8033FFCC;
extern s32 D_8035AD34_func_8033FFCC;
extern s32 D_8035651C_func_8033FFCC[];
extern void func_8033CA9C_func_8033FFCC(void);
extern void func_8033BA70_func_8033FFCC(s32 *, s32, s32);
void func_8033FFCC(void) {
    D_8035AD04_func_8033FFCC = D_8035AD14_func_8033FFCC + D_8035AD0C_func_8033FFCC;
    D_8035AD1C_func_8033FFCC = D_8035AD14_func_8033FFCC + D_8035AD34_func_8033FFCC;
    func_8033CA9C_func_8033FFCC();
    func_8033BA70_func_8033FFCC(D_8035651C_func_8033FFCC, D_8035AD0C_func_8033FFCC, 0);
}


extern s32 D_8035651C_func_80340030;
extern s32 D_8035AD04_func_80340030;
extern s32 D_8035AD0C_func_80340030;
extern s32 D_8035AD14_func_80340030;
extern s32 D_8035AD1C_func_80340030[];
extern s32 D_8035AD34_func_80340030;
void func_8033BA70_func_80340030(s32 *, s32, s32);
void func_8033C84C_func_80340030(s32, s32, s32, s32, s32, s32);
void func_8033CA9C_func_80340030(void);
void func_80340030(void) {
    func_8033BA70_func_80340030(&D_8035651C_func_80340030, D_8035AD0C_func_80340030, 1);
    D_8035AD04_func_80340030 = D_8035AD14_func_80340030 + D_8035AD0C_func_80340030;
    D_8035AD1C_func_80340030[0] = D_8035AD14_func_80340030 + D_8035AD34_func_80340030;
    func_8033C84C_func_80340030(D_8035AD14_func_80340030, D_8035AD1C_func_80340030[0], 6, 6, 0x1C, 8);
    func_8033CA9C_func_80340030();
    func_8033BA70_func_80340030(&D_8035651C_func_80340030, D_8035AD0C_func_80340030, 0);
}
