#include "types.h"
#include "structs.h"
#include "globals.h"










extern char D_8020FE80_func_80319F78[];
extern s32 D_8035E888_func_80319F78[][4];
extern void func_8031F530_func_80319F78(s32, s32, s32);

void func_80319F78(void) {
    s32 p;
    s32 j;
    s32 k;
    for (p = 0; p < 2; p++) {
        for (j = 0; j < 4; j++) {
            D_8035E888_func_80319F78[p][j] = 0;
            for (k = 0; k < 100; k++) {
                if (*(u16 *)(D_8020FE80_func_80319F78 + (p * 0x578) + (k * 0xE) + 0x505E) == j + 100) {
                    D_8035E888_func_80319F78[p][j] = 1;
                    k = 100;
                }
            }
        }
    }
    func_8031F530_func_80319F78(0, 0x80, 0);
}









typedef struct {
    char pad[0x54];
    s32 f54;
    char pad2[0x58];
    s32 fB0[1][2];
    char pad3[0x5C];
    u8 f114[1][2][9];
    char pad4[0x12];
    u8 f138[1][2][9];
} Big_func_8031A020;
extern Big_func_8031A020 D_8020FE80_func_8031A020;
extern s32 D_8035E8B0_func_8031A020[][2];
void func_8031A020(s32 arg0) {
    if (D_8035E8B0_func_8031A020[D_8020FE80_func_8031A020.f54][arg0] != D_8020FE80_func_8031A020.fB0[D_8020FE80_func_8031A020.f54][arg0]) {
        D_8020FE80_func_8031A020.fB0[D_8020FE80_func_8031A020.f54][arg0] = D_8035E8B0_func_8031A020[D_8020FE80_func_8031A020.f54][arg0];
        if (D_8035E8B0_func_8031A020[D_8020FE80_func_8031A020.f54][arg0] == 0) {
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][0] = 1;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][1] = 0;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][2] = 3;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][3] = 4;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][4] = 2;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][5] = 5;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][6] = 6;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][7] = 7;
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][8] = 6;
        }
        if (D_8035E8B0_func_8031A020[D_8020FE80_func_8031A020.f54][arg0] == 5) {
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][0] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][0];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][1] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][1];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][2] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][2];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][3] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][3];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][4] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][4];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][5] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][5];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][6] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][6];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][7] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][7];
            D_8020FE80_func_8031A020.f114[D_8020FE80_func_8031A020.f54][arg0][8] = D_8020FE80_func_8031A020.f138[D_8020FE80_func_8031A020.f54][arg0][6];
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031A2E4.s")











extern s32 D_8020C038_func_8031A490;
extern s16 D_8035ACF8_func_8031A490;
extern s16 D_8035ACFA_func_8031A490;
extern s16 D_8035AD00_func_8031A490;
extern s16 D_8035AD08_func_8031A490;
extern s16 D_8035AD10_func_8031A490;
extern s16 D_8035AD18_func_8031A490;
extern s16 D_8035AD20_func_8031A490;
extern s16 D_8035AD28_func_8031A490;
extern s16 D_8035AD30_func_8031A490;
extern s16 D_8035AD38_func_8031A490;
extern void func_8031B6E4_func_8031A490(s32, s32, s32);
void func_8031A490(s32 arg0) {
    if (D_8020C038_func_8031A490 == 0) {
        D_8035ACF8_func_8031A490 = 0xA0;
    } else {
        D_8035ACF8_func_8031A490 = 0x20;
    }
    if (D_8020C038_func_8031A490 == 0) {
        D_8035ACFA_func_8031A490 = 0x31;
    } else {
        D_8035ACFA_func_8031A490 = 0x30;
    }
    D_8035AD00_func_8031A490 = 0x80;
    D_8035AD08_func_8031A490 = 0x80;
    D_8035AD10_func_8031A490 = 0;
    D_8035AD18_func_8031A490 = 0;
    D_8035AD20_func_8031A490 = 0;
    if (D_8020C038_func_8031A490 == 0) {
        D_8035AD28_func_8031A490 = 1;
    } else {
        D_8035AD28_func_8031A490 = 0;
    }
    D_8035AD38_func_8031A490 = 0x400;
    D_8035AD30_func_8031A490 = D_8035AD38_func_8031A490;
    func_8031B6E4_func_8031A490(0, arg0, 0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_ADD78/func_8031A564.s")


extern s32 D_80123134_func_8031B15C;
extern s32 D_802082C0_func_8031B15C;
extern s32 D_802082BC_func_8031B15C;
extern s32 D_802082A4_func_8031B15C;
extern s32 D_8020FED4_func_8031B15C;
extern s32 gameScreenWidth_func_8031B15C;
extern s32 gameScreenHeight_func_8031B15C;
extern s32 D_80351570_func_8031B15C;
extern s32 D_8035156C_func_8031B15C;
extern s32 D_80351574_func_8031B15C;
extern char D_8035A7E8_func_8031B15C[];
extern char D_8035A920_func_8031B15C[];
extern char D_8035AA10_func_8031B15C[];
extern char D_8035AC48_func_8031B15C[];
extern char D_8035AC60_func_8031B15C[];
extern char D_8035AC78_func_8031B15C[];
extern char D_8035A780_func_8031B15C[];
extern char D_8035A798_func_8031B15C[];
void gameClearSpriteQueue_func_8031B15C(void);
void func_80098A80_func_8031B15C(void *, s32);
void gameHeapReset_func_8031B15C(void);
void gameAllocSpritePools_func_8031B15C(s32, s32, s32);
char *gameLoadOv1LayerChunk_func_8031B15C(s32, char *);
s32 gameTilemapLayerInit_func_8031B15C(char *, char *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8031B744_func_8031B15C(void);
void func_8031B15C(void) {
    char *p;
    gameClearSpriteQueue_func_8031B15C();
    func_80098A80_func_8031B15C(func_8031B744_func_8031B15C, 0);
    D_80123134_func_8031B15C = 1;
    D_802082A4_func_8031B15C = D_802082BC_func_8031B15C = D_802082C0_func_8031B15C = 0;
    gameHeapReset_func_8031B15C();
    gameAllocSpritePools_func_8031B15C(0x7D0, 0x32, 0);
    if (!D_8020FED4_func_8031B15C) {
        gameLoadOv1LayerChunk_func_8031B15C(0, D_8035A7E8_func_8031B15C);
        p = gameLoadOv1LayerChunk_func_8031B15C(1, D_8035A920_func_8031B15C);
        gameTilemapLayerInit_func_8031B15C(D_8035AA10_func_8031B15C, p + 0x18, 0, 0, gameScreenWidth_func_8031B15C, gameScreenHeight_func_8031B15C, 0, 0, 0x400, 0x400);
        gameLoadOv1LayerChunk_func_8031B15C(2, D_8035AC48_func_8031B15C);
        gameLoadOv1LayerChunk_func_8031B15C(3, D_8035AC60_func_8031B15C);
    } else {
        p = gameLoadOv1LayerChunk_func_8031B15C(4, D_8035A7E8_func_8031B15C);
        gameTilemapLayerInit_func_8031B15C(D_8035A920_func_8031B15C, p + 0x18, 0, 0, gameScreenWidth_func_8031B15C, gameScreenHeight_func_8031B15C, 0, 0, 0x400, 0x400);
        gameLoadOv1LayerChunk_func_8031B15C(5, D_8035AA10_func_8031B15C);
        gameLoadOv1LayerChunk_func_8031B15C(6, D_8035AC48_func_8031B15C);
        gameLoadOv1LayerChunk_func_8031B15C(7, D_8035AC60_func_8031B15C);
    }
    gameLoadOv1LayerChunk_func_8031B15C(5, D_8035AC78_func_8031B15C);
    D_80351570_func_8031B15C = 1;
    D_8035156C_func_8031B15C = 1;
    gameLoadOv1LayerChunk_func_8031B15C(8, D_8035A780_func_8031B15C);
    gameLoadOv1LayerChunk_func_8031B15C(9, D_8035A798_func_8031B15C);
    D_80351574_func_8031B15C = 1;
}











typedef struct {
    s32 unk0;
    s32 unk4;
} Entry_func_8031B340;
extern void gameClearSpriteQueue_func_8031B340(void);
extern void func_80098A80_func_8031B340(void *, s32);
extern void func_8031B744_func_8031B340(void);
extern s32 D_80123134_func_8031B340;
extern void gameHeapReset_func_8031B340(void);
extern s32 gameLoadOv1LayerChunk_func_8031B340(s32, char *);
extern char D_8035A920_func_8031B340[];
extern char D_8035AC48_func_8031B340[];
extern s32 gameScreenWidth_func_8031B340;
extern s32 gameScreenHeight_func_8031B340;
extern char D_8035AC60_func_8031B340[];
extern s32 gameTilemapLayerInit_func_8031B340(char *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8020FED4_func_8031B340;
extern Entry_func_8031B340 D_803528E4_func_8031B340[];
extern s32 *D_8035AC70_func_8031B340;
extern s32 *D_8035AC58_func_8031B340;
extern s32 D_8020C038_func_8031B340;
extern s32 gameLzDecompress_func_8031B340(s32, s32, s32);
extern s32 D_80351570_func_8031B340;
extern s32 D_8035156C_func_8031B340;
extern s32 D_80351564_func_8031B340;
void func_8031B340(void) {
    s32 v;
    s32 idx;
    s32 d;
    gameClearSpriteQueue_func_8031B340();
    func_80098A80_func_8031B340(func_8031B744_func_8031B340, 0);
    D_80123134_func_8031B340 = 1;
    gameHeapReset_func_8031B340();
    v = gameLoadOv1LayerChunk_func_8031B340(0xA, D_8035A920_func_8031B340);
    v = gameLoadOv1LayerChunk_func_8031B340(0xC, D_8035AC48_func_8031B340);
    gameTilemapLayerInit_func_8031B340(D_8035AC60_func_8031B340, v + 0x18, 0, 0, gameScreenWidth_func_8031B340, gameScreenHeight_func_8031B340, 0, 0, 0x400, 0x400);
    idx = D_8020FED4_func_8031B340 * 3;
    d = D_803528E4_func_8031B340[idx].unk4 - D_803528E4_func_8031B340[idx].unk0;
    gameLzDecompress_func_8031B340(D_803528E4_func_8031B340[idx].unk0, *D_8035AC70_func_8031B340, d);
    idx += D_8020C038_func_8031B340 + 1;
    d = D_803528E4_func_8031B340[idx].unk4 - D_803528E4_func_8031B340[idx].unk0;
    gameLzDecompress_func_8031B340(D_803528E4_func_8031B340[idx].unk0, *D_8035AC58_func_8031B340, d);
    D_80351570_func_8031B340 = 2;
    D_8035156C_func_8031B340 = 2;
    D_80351564_func_8031B340 = 1;
}

       
typedef struct { s32 unk0; s32 unk4; } Ent_func_8031B484;
extern Ent_func_8031B484 D_80352914_func_8031B484[]; extern s32 gameScreenWidth_func_8031B484; extern s32 gameScreenHeight_func_8031B484;
extern s32 gameLzDecompress_func_8031B484(s32, s32, s32);
extern void gameTilemapLayerInit_func_8031B484(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 gameLoadOv1LayerChunk(s32 arg0, s32 arg1) {
    s32 v = gameLzDecompress_func_8031B484(D_80352914_func_8031B484[arg0].unk0, 0, D_80352914_func_8031B484[arg0].unk4 - D_80352914_func_8031B484[arg0].unk0);
    gameTilemapLayerInit_func_8031B484(arg1, v, 0, 0, gameScreenWidth_func_8031B484, gameScreenHeight_func_8031B484, 0, 0, 0x400, 0x400);
    return v;
}









struct Range_func_8031B510 { s32 start; s32 end; };
struct Inner_func_8031B510 { u8 pad[8]; u16 *palette; }; /* TextureDesc view */
struct Mid_func_8031B510 { u8 pad[0x10]; struct Inner_func_8031B510 *desc; }; /* TilemapLayer view */
struct State_func_8031B510 { struct Mid_func_8031B510 *unk0; s32 unk4; };
extern struct Range_func_8031B510 D_8035297C_func_8031B510[];
s32 gameMalloc(s32);
s32 gameLzDecompress_func_8031B510(s32, s32, s32);
void gameTilemapLayerInit_func_8031B510(struct Mid_func_8031B510 *, void *, s16, s16, s16, s16, s16, s16, s16, s16);
void gameLoadTextureDescSlot(s32 arg0, struct Mid_func_8031B510 **arg1, s32 arg2, struct State_func_8031B510 *arg3) {
    s32 i;
    struct Mid_func_8031B510 *mid;
    s32 start;
    s32 diff;
    struct Range_func_8031B510 *range;
    u16 *p;
    range = &D_8035297C_func_8031B510[arg0];
    start = range->start;
    diff = range->end - start;
    if (*arg1 == 0) {
        arg3->unk0 = (struct Mid_func_8031B510 *)gameMalloc(0x10518);
        arg3->unk4 = 0;
    }
    mid = &arg3->unk0[arg3->unk4];
    i = (s32)arg3->unk0 + arg3->unk4 * 0x8278 + 0x28;
    arg3->unk4 = (arg3->unk4 + 1) & 1;
    gameLzDecompress_func_8031B510(start, i, diff);
    gameTilemapLayerInit_func_8031B510(mid, (void *)i, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (arg0 < 9 || arg0 == 20) {
        if (arg2 != 0) {
            p = mid->desc->palette;
            arg0 = 0;
            while (arg0 < 255) {
                *p++ = 0x843;
                arg0++;
            }
        }
    } else if (arg2 != 0) {
        p = mid->desc->palette;
        p++;
        arg0 = 0;
        while (arg0 < 255) {
            *p++ = 0x843;
            arg0++;
        }
    }
    *arg1 = mid;
}









extern s32 D_80351580_func_8031B6E4[];
extern s32 D_80351584_func_8031B6E4[];
extern s32 D_8035ACE8_func_8031B6E4[];
extern s32 D_8035AD70_func_8031B6E4[];
extern void gameLoadTextureDescSlot_func_8031B6E4(s32, s32 *, s32, s32 *);
void func_8031B6E4(s32 arg0, s32 arg1, s32 arg2) {
    arg2 &= 0x80;
    if (arg0 == 0) {
        gameLoadTextureDescSlot_func_8031B6E4(arg1, D_80351580_func_8031B6E4, arg2, D_8035ACE8_func_8031B6E4);
    } else {
        gameLoadTextureDescSlot_func_8031B6E4(arg1, D_80351584_func_8031B6E4, arg2, D_8035AD70_func_8031B6E4);
    }
}

     
typedef struct { s32 unk0; s32 unk4; } Gfx_func_8031B744;
typedef struct { char pad[0x58]; } Small_func_8031B744;
typedef struct { char pad[0x4000]; } Big_func_8031B744;
typedef struct { char pad[8]; u16 *unk8; } Inner_func_8031B744;
typedef struct { char pad[0x10]; Inner_func_8031B744 *unk10; } Outer_func_8031B744;
extern Small_func_8031B744 gameGfxTaskStructs_func_8031B744[]; extern Big_func_8031B744 gameGfxBuffers_func_8031B744[];
extern Gfx_func_8031B744 *gameGfxPtr_func_8031B744; extern s32 gameGfxBufferIndex_func_8031B744;
extern u16 gameScreenOverlay_func_8031B744; extern u32 gameFrameCount_func_8031B744; extern s32 D_80123134_func_8031B744;
extern Outer_func_8031B744 *gameTilemapLayerSlot0_func_8031B744;
extern s32 D_802082A4_func_8031B744; extern s32 D_802082BC_func_8031B744;
extern char gameTextLayer0_func_8031B744[]; extern char gameTextLayer1_func_8031B744[];
extern s16 D_80208330_func_8031B744; extern s16 D_80208332_func_8031B744; extern s16 D_80208334_func_8031B744; extern s16 D_80208336_func_8031B744; extern s16 D_80208338_func_8031B744; extern s16 D_8020833A_func_8031B744; extern s16 D_8020833C_func_8031B744; extern s16 D_8020833E_func_8031B744; extern s16 D_80208340_func_8031B744; extern s16 D_80208342_func_8031B744;
extern s32 D_80351560_func_8031B744; extern s32 D_80351564_func_8031B744; extern s32 D_80351568_func_8031B744; extern s32 D_8035156C_func_8031B744; extern s32 D_80351570_func_8031B744; extern s32 D_80351574_func_8031B744;
extern Outer_func_8031B744 *D_80351578_func_8031B744; extern Outer_func_8031B744 *D_8035157C_func_8031B744; extern Outer_func_8031B744 *D_80351580_func_8031B744; extern Outer_func_8031B744 *D_80351584_func_8031B744;
extern char D_8035A7E8_func_8031B744[]; extern char D_8035A920_func_8031B744[]; extern char D_8035AA10_func_8031B744[]; extern char D_8035AC48_func_8031B744[]; extern char D_8035AC60_func_8031B744[];
extern s16 D_8035AC8C_func_8031B744; extern s16 D_8035AC8E_func_8031B744; extern s16 D_8035AC90_func_8031B744; extern s16 D_8035AC92_func_8031B744; extern s16 D_8035AC94_func_8031B744; extern s16 D_8035AC96_func_8031B744; extern s16 D_8035AC98_func_8031B744; extern s16 D_8035AC9A_func_8031B744; extern s16 D_8035AC9C_func_8031B744; extern s16 D_8035AC9E_func_8031B744;
extern s16 D_8035ACA0_func_8031B744; extern s16 D_8035ACA2_func_8031B744; extern s16 D_8035ACA8_func_8031B744; extern s16 D_8035ACB0_func_8031B744; extern s16 D_8035ACB8_func_8031B744; extern s16 D_8035ACC0_func_8031B744; extern s16 D_8035ACC8_func_8031B744; extern s16 D_8035ACD0_func_8031B744; extern s16 D_8035ACD8_func_8031B744; extern s16 D_8035ACE0_func_8031B744;
extern s16 D_8035ACF8_func_8031B744; extern s16 D_8035ACFA_func_8031B744; extern s16 D_8035AD00_func_8031B744; extern s16 D_8035AD08_func_8031B744; extern s16 D_8035AD10_func_8031B744; extern s16 D_8035AD18_func_8031B744; extern s16 D_8035AD20_func_8031B744; extern s16 D_8035AD28_func_8031B744; extern s16 D_8035AD30_func_8031B744; extern s16 D_8035AD38_func_8031B744;
extern s16 D_8035E118_func_8031B744; extern s16 D_8035E120_func_8031B744; extern s16 D_8035E128_func_8031B744; extern s16 D_8035E130_func_8031B744; extern s16 D_8035E138_func_8031B744; extern s16 D_8035E140_func_8031B744; extern s16 D_8035E14C_func_8031B744; extern s16 D_8035E758_func_8031B744; extern s16 D_8035E760_func_8031B744; extern s16 D_8035E768_func_8031B744;
void gameSubmitGfxTask(void *, void *, s32, s32, s32);
void func_8009CB00_func_8031B744(s32);
void func_8009D438(s32 *, s32);
Gfx_func_8031B744 *func_800ACC84(Gfx_func_8031B744 *, void *);
Gfx_func_8031B744 *gameEmitSpriteDraw(Gfx_func_8031B744 *, void *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
Gfx_func_8031B744 *gameEmitQueuedSprites(Gfx_func_8031B744 *, s32);
Gfx_func_8031B744 *gameTilemapLayerRender(Gfx_func_8031B744 *, void *);
void osSetThreadPri_func_8031B744(s32, s32);
void osWritebackDCacheAll_func_8031B744(void);
#define GFXW(a,b) { Gfx_func_8031B744 *_g = gameGfxPtr_func_8031B744++; _g->unk0 = (a); _g->unk4 = (b); }

void func_8031B744(void) {
    void *p;
    Gfx_func_8031B744 *q;
    u32 i;
    u16 *u;
    u16 tmp;
    osSetThreadPri_func_8031B744(0, 0xA);
    if (D_80351570_func_8031B744 == 2) {
        gameGfxPtr_func_8031B744 = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        p = &gameGfxTaskStructs_func_8031B744[gameGfxBufferIndex_func_8031B744];
        func_8009CB00_func_8031B744(3);
        gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035AC60_func_8031B744);
        if (D_8035156C_func_8031B744 != 0) gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035AC48_func_8031B744);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll_func_8031B744();
        q = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr_func_8031B744 - (s32)q) >> 3) << 3, 6, 0);
    }
    if (D_80351574_func_8031B744 != 0 || gameTilemapLayerSlot0_func_8031B744 != 0 || D_80351580_func_8031B744 != 0 || D_80351584_func_8031B744 != 0) {
        gameGfxPtr_func_8031B744 = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        p = &gameGfxTaskStructs_func_8031B744[gameGfxBufferIndex_func_8031B744];
        func_8009CB00_func_8031B744(3);
        if (D_80351574_func_8031B744 != 0) {
            gameGfxPtr_func_8031B744 = gameEmitSpriteDraw(gameGfxPtr_func_8031B744, D_80351578_func_8031B744, (s16)(D_8035AC8C_func_8031B744 * 4), (s16)(D_8035AC8E_func_8031B744 * 4), D_8035AC90_func_8031B744, D_8035AC92_func_8031B744, D_8035AC94_func_8031B744, D_8035AC96_func_8031B744, D_8035AC98_func_8031B744, D_8035AC9A_func_8031B744, D_8035AC9C_func_8031B744, D_8035AC9E_func_8031B744);
            gameGfxPtr_func_8031B744 = gameEmitSpriteDraw(gameGfxPtr_func_8031B744, D_8035157C_func_8031B744, (s16)(D_8035ACA0_func_8031B744 * 4), (s16)(D_8035ACA2_func_8031B744 * 4), D_8035ACA8_func_8031B744, D_8035ACB0_func_8031B744, D_8035ACB8_func_8031B744, D_8035ACC0_func_8031B744, D_8035ACC8_func_8031B744, D_8035ACD0_func_8031B744, D_8035ACD8_func_8031B744, D_8035ACE0_func_8031B744);
            if (gameFrameCount_func_8031B744 % 3U == 0) {
                u = D_80351578_func_8031B744->unk10->unk8 + 0xF;
                tmp = *u;
                for (i = 0; i < 0xE; i++) { u[0] = u[-1]; u--; }
                *u = tmp;
                u = D_8035157C_func_8031B744->unk10->unk8;
                tmp = u[0xF];
                u[0xF] = u[0xE];
                u[0xE] = u[0xD];
                u += 0xD;
                for (i = 2; i != 0xE; i += 4) {
                    u[0] = u[-1]; u[-1] = u[-2]; u[-2] = u[-3]; u[-3] = u[-4]; u -= 4;
                }
                *u = tmp;
            }
        }
        if (gameTilemapLayerSlot0_func_8031B744 != 0) gameGfxPtr_func_8031B744 = gameEmitSpriteDraw(gameGfxPtr_func_8031B744, gameTilemapLayerSlot0_func_8031B744, (s16)(D_80208330_func_8031B744 * 4), (s16)(D_80208332_func_8031B744 * 4), D_80208334_func_8031B744, D_80208336_func_8031B744, D_80208338_func_8031B744, D_8020833A_func_8031B744, D_8020833C_func_8031B744, D_8020833E_func_8031B744, D_80208340_func_8031B744, D_80208342_func_8031B744);
        if (D_80351580_func_8031B744 != 0) gameGfxPtr_func_8031B744 = gameEmitSpriteDraw(gameGfxPtr_func_8031B744, D_80351580_func_8031B744, (s16)(D_8035ACF8_func_8031B744 * 4), (s16)(D_8035ACFA_func_8031B744 * 4), D_8035AD00_func_8031B744, D_8035AD08_func_8031B744, D_8035AD10_func_8031B744, D_8035AD18_func_8031B744, D_8035AD20_func_8031B744, D_8035AD28_func_8031B744, D_8035AD30_func_8031B744, D_8035AD38_func_8031B744);
        if (D_80351584_func_8031B744 != 0) gameGfxPtr_func_8031B744 = gameEmitSpriteDraw(gameGfxPtr_func_8031B744, D_80351584_func_8031B744, (s16)(D_8035E118_func_8031B744 * 4), (s16)(D_8035E120_func_8031B744 * 4), D_8035E128_func_8031B744, D_8035E130_func_8031B744, D_8035E138_func_8031B744, D_8035E140_func_8031B744, D_8035E14C_func_8031B744, D_8035E758_func_8031B744, D_8035E760_func_8031B744, D_8035E768_func_8031B744);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll_func_8031B744();
        q = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr_func_8031B744 - (s32)q) >> 3) << 3, 6, 0);
    }
    if (D_80351570_func_8031B744 == 1 || D_80351560_func_8031B744 != 0) {
        gameGfxPtr_func_8031B744 = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        p = &gameGfxTaskStructs_func_8031B744[gameGfxBufferIndex_func_8031B744];
        func_8009CB00_func_8031B744(3);
        if (D_80351570_func_8031B744 == 1) {
            gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035AC60_func_8031B744);
            gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035AC48_func_8031B744);
        }
        if (D_80351560_func_8031B744 != 0) gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035A7E8_func_8031B744);
        GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll_func_8031B744();
        q = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr_func_8031B744 - (s32)q) >> 3) << 3, 6, 0);
    }
    gameGfxPtr_func_8031B744 = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        p = &gameGfxTaskStructs_func_8031B744[gameGfxBufferIndex_func_8031B744];
        func_8009CB00_func_8031B744(3);
    if (D_80351568_func_8031B744 != 0) gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035AA10_func_8031B744);
    if (D_80351564_func_8031B744 != 0) gameGfxPtr_func_8031B744 = func_800ACC84(gameGfxPtr_func_8031B744, D_8035A920_func_8031B744);
    gameGfxPtr_func_8031B744 = gameEmitQueuedSprites(gameGfxPtr_func_8031B744, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_8031B744();
    q = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
    gameSubmitGfxTask(p, q, (((s32)gameGfxPtr_func_8031B744 - (s32)q) >> 3) << 3, 6, 0);
    if (gameScreenOverlay_func_8031B744 == 1) func_8009D438((s32 *)&gameScreenOverlay_func_8031B744, 0);
    gameGfxPtr_func_8031B744 = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        p = &gameGfxTaskStructs_func_8031B744[gameGfxBufferIndex_func_8031B744];
        func_8009CB00_func_8031B744(3);
    if (D_802082BC_func_8031B744 != 0) gameGfxPtr_func_8031B744 = gameTilemapLayerRender(gameGfxPtr_func_8031B744, gameTextLayer1_func_8031B744);
    if (D_802082A4_func_8031B744 != 0) gameGfxPtr_func_8031B744 = gameTilemapLayerRender(gameGfxPtr_func_8031B744, gameTextLayer0_func_8031B744);
    GFXW(0xE9000000, 0)
        GFXW(0xB8000000, 0)
        osWritebackDCacheAll_func_8031B744();
        q = (Gfx_func_8031B744 *)&gameGfxBuffers_func_8031B744[gameGfxBufferIndex_func_8031B744];
        gameSubmitGfxTask(p, q, (((s32)gameGfxPtr_func_8031B744 - (s32)q) >> 3) << 3, 6, 0);
    func_8009D438((s32 *)&gameScreenOverlay_func_8031B744, 0x40);
    if (D_80123134_func_8031B744 != 0) osSetThreadPri_func_8031B744(0, 0x37);
}


extern s32 D_8035FA5C_func_8031C08C;extern s32 D_8035FA50_func_8031C08C;extern s32 D_8035FA48_func_8031C08C;extern s32 D_8035FA40_func_8031C08C;extern s32 D_8035FA38_func_8031C08C;
extern s32 D_8035FA18_func_8031C08C[];extern s32 D_8035FA28_func_8031C08C[];extern s32 D_8035FA0C_func_8031C08C;extern s32 D_802082A4_func_8031C08C;
extern u8 D_80122474_func_8031C08C;extern u8 D_80122470_func_8031C08C;extern u8 D_8012246C_func_8031C08C;extern char gameTextLayer0_func_8031C08C[];
void gameWaitFrames_func_8031C08C(s32);void func_8031C1E0_func_8031C08C(void);void func_8031C2D8_func_8031C08C(void);void gameClearTilemapLayer_func_8031C08C(char*);
void func_8031C764_func_8031C08C(void);void func_8031D9D4(void);void func_8031C508_func_8031C08C(void);void func_8031C5F0_func_8031C08C(void);
void func_8031C08C(s32 arg0){
 s32 v;s32 w;
 D_8035FA28_func_8031C08C[0]=D_8035FA28_func_8031C08C[1]=D_8035FA28_func_8031C08C[2]=D_8035FA18_func_8031C08C[0]=D_8035FA18_func_8031C08C[1]=D_8035FA38_func_8031C08C=D_8035FA40_func_8031C08C=D_8035FA48_func_8031C08C=D_8035FA50_func_8031C08C=D_8035FA5C_func_8031C08C=0;
 D_8035FA0C_func_8031C08C=0;D_802082A4_func_8031C08C=0;
 D_8012246C_func_8031C08C=D_80122470_func_8031C08C=D_80122474_func_8031C08C=0;
 gameWaitFrames_func_8031C08C(0);
 w=v=arg0-0x48;
 if(!v)func_8031C1E0_func_8031C08C();else func_8031C2D8_func_8031C08C();
 gameClearTilemapLayer_func_8031C08C(gameTextLayer0_func_8031C08C);
 switch(v){case 0:func_8031C764_func_8031C08C();break;case 1:func_8031D9D4();break;}
 if(v==0)func_8031C508_func_8031C08C();else func_8031C5F0_func_8031C08C();
 D_802082A4_func_8031C08C=0;
}









extern s32 D_8020FE80_func_8031C1E0[];
extern s32 D_8035F138_func_8031C1E0;
extern s32 D_8035F208_func_8031C1E0[];
extern s32 D_80352A34_func_8031C1E0[];
extern s32 D_8035F2D8_func_8031C1E0[];
extern s32 D_8035F3A8_func_8031C1E0;
extern s32 D_8035F478_func_8031C1E0;
extern s32 D_8035F548_func_8031C1E0;
extern s32 D_8035F574_func_8031C1E0;
extern s32 D_8035F8A0_func_8031C1E0[];
extern s32 D_8035F8B0_func_8031C1E0;
extern s32 D_8035F8B4_func_8031C1E0;
void func_8031C1E0(void) {
    u32 i;
    D_8035F138_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x22];
    D_8035F208_func_8031C1E0[0] = D_8020FE80_func_8031C1E0[0x38];
    D_8035F208_func_8031C1E0[1] = D_8020FE80_func_8031C1E0[0x39];
    for (i = 4; i > 0; i--) {
        if (D_80352A34_func_8031C1E0[i - 4] == D_8020FE80_func_8031C1E0[0x3A]) {
            break;
        }
    }
    D_8035F2D8_func_8031C1E0[0] = i;
    for (i = 4; i > 0; i--) {
        if (D_80352A34_func_8031C1E0[i - 4] == D_8020FE80_func_8031C1E0[0x3B]) {
            break;
        }
    }
    D_8035F2D8_func_8031C1E0[1] = i;
    D_8035F3A8_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x3C] - 1;
    D_8035F478_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x3D];
    D_8035F548_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x3E] - 1;
    D_8035F574_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x3F];
    D_8035F8A0_func_8031C1E0[0] = D_8020FE80_func_8031C1E0[0x40];
    D_8035F8A0_func_8031C1E0[1] = D_8020FE80_func_8031C1E0[0x41];
    D_8035F8B0_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x1C];
    D_8035F8B4_func_8031C1E0 = D_8020FE80_func_8031C1E0[0x1E];
}

     
struct Src_func_8031C2D8 { char pad[0xB0]; s32 fB0; s32 fB4; s32 fB8; s32 fBC; s32 fC0; s32 fC4; char pad2[0x114-0xC8]; u8 a[2][2][9]; u8 b[2][2][9]; };
extern struct Src_func_8031C2D8 D_8020FE80_func_8031C2D8; extern s32 D_8020FED4_func_8031C2D8;
extern s32 D_8035EF90_func_8031C2D8[2][2]; extern s32 D_8035F068_func_8031C2D8[2]; extern s32 D_8035F8B8_func_8031C2D8[2][2][9]; extern s32 D_8035F950_func_8031C2D8[2][2][9];
void func_8031C2D8(void) {
    s32 i; s32 j; s32 k;
    D_8035EF90_func_8031C2D8[0][0] = D_8020FE80_func_8031C2D8.fB0;
    D_8035EF90_func_8031C2D8[0][1] = D_8020FE80_func_8031C2D8.fB4;
    D_8035EF90_func_8031C2D8[1][0] = D_8020FE80_func_8031C2D8.fB8;
    D_8035EF90_func_8031C2D8[1][1] = D_8020FE80_func_8031C2D8.fBC;
    D_8035F068_func_8031C2D8[0] = D_8020FE80_func_8031C2D8.fC0;
    D_8035F068_func_8031C2D8[1] = D_8020FE80_func_8031C2D8.fC4;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 9; k++) {
                D_8035F950_func_8031C2D8[i][j][k] = D_8020FE80_func_8031C2D8.b[i][j][k];
                if (D_8035EF90_func_8031C2D8[i][j] == 5) D_8035F8B8_func_8031C2D8[i][j][k] = D_8020FE80_func_8031C2D8.b[i][j][k];
                else D_8035F8B8_func_8031C2D8[i][j][k] = D_8020FE80_func_8031C2D8.a[i][j][k];
            }
    for (j = 0; j < 2; j++) {
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][0] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][0];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][1] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][1];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][2] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][2];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][3] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][3];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][4] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][4];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][5] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][5];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][6] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][6];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][7] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][7];
        D_8035F8B8_func_8031C2D8[D_8020FED4_func_8031C2D8][j][8] = D_8035F950_func_8031C2D8[D_8020FED4_func_8031C2D8][j][6];
    }
}

       
struct S_func_8031C508 { u8 pad70[0x70]; s32 f70; u8 pad78[4]; s32 f78; u8 pad88[0xC]; s32 f88; u8 padE0[0x54]; s32 fE0; s32 fE4; s32 fE8; s32 fEC; s32 fF0; s32 fF4; s32 fF8; s32 fFC; s32 f100; s32 f104; };
extern struct S_func_8031C508 D_8020FE80_func_8031C508;
extern s32 D_8035F138_func_8031C508; extern s32 D_8035F208_func_8031C508[]; extern s32 D_80352A24_func_8031C508[]; extern s32 D_8035F2D8_func_8031C508[];
extern s32 D_8035F3A8_func_8031C508; extern s32 D_8035F478_func_8031C508; extern s32 D_8035F548_func_8031C508; extern s32 D_8035F574_func_8031C508;
extern s32 D_8035F8A0_func_8031C508[]; extern s32 D_8035F8B0_func_8031C508; extern s32 D_8035F8B4_func_8031C508;
extern void gameUpdateStateChecksum_func_8031C508(struct S_func_8031C508 *);
void func_8031C508(void) {
    D_8020FE80_func_8031C508.f88 = D_8035F138_func_8031C508;
    D_8020FE80_func_8031C508.fE0 = D_8035F208_func_8031C508[0];
    D_8020FE80_func_8031C508.fE4 = D_8035F208_func_8031C508[1];
    D_8020FE80_func_8031C508.fE8 = D_80352A24_func_8031C508[D_8035F2D8_func_8031C508[0]];
    D_8020FE80_func_8031C508.fEC = D_80352A24_func_8031C508[D_8035F2D8_func_8031C508[1]];
    D_8020FE80_func_8031C508.fF0 = D_8035F3A8_func_8031C508 + 1;
    D_8020FE80_func_8031C508.fF4 = D_8035F478_func_8031C508;
    D_8020FE80_func_8031C508.fF8 = D_8035F548_func_8031C508 + 1;
    D_8020FE80_func_8031C508.fFC = D_8035F574_func_8031C508;
    D_8020FE80_func_8031C508.f100 = D_8035F8A0_func_8031C508[0];
    D_8020FE80_func_8031C508.f104 = D_8035F8A0_func_8031C508[1];
    D_8020FE80_func_8031C508.f70 = D_8035F8B0_func_8031C508;
    D_8020FE80_func_8031C508.f78 = D_8035F8B4_func_8031C508;
    gameUpdateStateChecksum_func_8031C508(&D_8020FE80_func_8031C508);
}



typedef struct {
    u8 pad0[0xB0];
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 pad1[0x114 - 0xC8];
    u8 dest1[2][2][9];
    u8 dest2[2][2][9];
} Big_func_8031C5F0;
extern Big_func_8031C5F0 D_8020FE80_func_8031C5F0;
extern s32 D_8035EF90_func_8031C5F0[4];
extern s32 D_8035F068_func_8031C5F0[2];
extern s32 D_8035F8B8_func_8031C5F0[2][2][9];
extern s32 D_8035F950_func_8031C5F0[2][2][9];
extern void gameUpdateStateChecksum_func_8031C5F0(Big_func_8031C5F0 *);

void func_8031C5F0(void) {
    s32 i;
    s32 j;
    s32 k;
    D_8020FE80_func_8031C5F0.unkB0 = D_8035EF90_func_8031C5F0[0];
    D_8020FE80_func_8031C5F0.unkB4 = D_8035EF90_func_8031C5F0[1];
    D_8020FE80_func_8031C5F0.unkB8 = D_8035EF90_func_8031C5F0[2];
    D_8020FE80_func_8031C5F0.unkBC = D_8035EF90_func_8031C5F0[3];
    D_8020FE80_func_8031C5F0.unkC0 = D_8035F068_func_8031C5F0[0];
    D_8020FE80_func_8031C5F0.unkC4 = D_8035F068_func_8031C5F0[1];
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 9; k++) {
                D_8020FE80_func_8031C5F0.dest1[i][j][k] = D_8035F8B8_func_8031C5F0[i][j][k];
                D_8020FE80_func_8031C5F0.dest2[i][j][k] = D_8035F950_func_8031C5F0[i][j][k];
            }
        }
    }
    gameUpdateStateChecksum_func_8031C5F0(&D_8020FE80_func_8031C5F0);
}

       
extern s32 gameTextLayer0_func_8031C764; extern s32 D_802082A4_func_8031C764; extern s32 *D_802082B8_func_8031C764; extern s32 D_8020C038_func_8031C764;
extern u16 D_80352A38_func_8031C764[]; extern u16 D_80352A48_func_8031C764[]; extern u16 D_80352A54_func_8031C764[]; extern u16 D_80352A5C_func_8031C764[];
extern u16 D_80352A60_func_8031C764[]; extern u16 D_80352A6C_func_8031C764[]; extern u16 D_80352A70_func_8031C764[]; extern u16 D_80352A78_func_8031C764[]; extern u16 D_80352A7C_func_8031C764[];
extern s32 D_8035F138_func_8031C764; extern s32 D_8035F2D8_func_8031C764; extern s32 D_8035F2DC_func_8031C764; extern s32 D_8035F3A8_func_8031C764;
extern s32 D_8035F478_func_8031C764; extern s32 D_8035F548_func_8031C764; extern s32 D_8035F574_func_8031C764;
extern s32 D_8035F8A0_func_8031C764; extern s32 D_8035F8A4_func_8031C764; extern s32 D_8035F8B0_func_8031C764; extern s32 D_8035F8B4_func_8031C764;
extern s32 D_8035FA38_func_8031C764; extern s32 D_8035FA40_func_8031C764;
extern char D_8CC880[]; extern char D_8CCB10[];
void gameLzDecompress_func_8031C764(char *, s32, s32);
void gameClearTilemapLayer_func_8031C764(s32 *);
void gameDrawTextOrTiles_func_8031C764(s32 *, s32, s32, u16, s32, s32, s32);
void gameOv1SettingsLoop_func_8031C764(void);
void func_8031EE1C_func_8031C764(s32, s32);
void func_8031C764(void) {
    D_802082A4_func_8031C764 = 0;
    if (1) gameLzDecompress_func_8031C764(D_8CC880, *D_802082B8_func_8031C764, D_8CCB10 - D_8CC880);
    gameClearTilemapLayer_func_8031C764(&gameTextLayer0_func_8031C764);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 11, 3, 0x8157, 0, 0, 36864);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 6, 0x8002, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 8, 0x8003, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 10, 0x8004, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 12, 0x8129, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 14, 0x812A, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 16, 0x80B4, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 5, 18, 0x8005, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 15, 22, 0x8006, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 18, 24, 0x8007, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 23, 26, 0x8000, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 6, 26, 0x8001, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 7, 20, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 30, 20, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 20, 6, D_80352A38_func_8031C764[D_8035F3A8_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 20, 8, D_80352A48_func_8031C764[D_8035F478_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 20, 10, D_80352A54_func_8031C764[D_8035F548_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 19, 12, D_80352A70_func_8031C764[D_8035F8B0_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 19, 14, D_80352A7C_func_8031C764[D_8035F138_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 19, 16, D_80352A78_func_8031C764[D_8035F8B4_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 20, 18, D_80352A5C_func_8031C764[D_8035F574_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 6, 22, D_80352A60_func_8031C764[D_8035F2D8_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 29, 22, D_80352A60_func_8031C764[D_8035F2DC_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 6, 24, D_80352A6C_func_8031C764[D_8035F8A0_func_8031C764], 0, 0, 0);
    gameDrawTextOrTiles_func_8031C764(&gameTextLayer0_func_8031C764, 29, 24, D_80352A6C_func_8031C764[D_8035F8A4_func_8031C764], 0, 0, 0);
    if (D_8020C038_func_8031C764 == 0) {
        func_8031EE1C_func_8031C764(D_8035FA38_func_8031C764 + 6, 0);
        func_8031EE1C_func_8031C764(D_8035FA40_func_8031C764 + 0xF, 0);
    } else {
        func_8031EE1C_func_8031C764(D_8035FA40_func_8031C764 + 0xD, 0);
        if (D_8035FA38_func_8031C764 == 7 || D_8035FA38_func_8031C764 == 8) {
            func_8031EE1C_func_8031C764(D_8035FA38_func_8031C764 + 8, 0);
        } else {
            func_8031EE1C_func_8031C764(D_8035FA38_func_8031C764 + 6, 0);
        }
    }
    D_802082A4_func_8031C764 = 1;
    gameOv1SettingsLoop_func_8031C764();
}

s32 gameWaitFrames_func_8031CC5C();
void func_8031CF40_func_8031CC5C(s32, s32);
void func_8031D148_func_8031CC5C(s32, s32);
void func_8031EE1C_func_8031CC5C(s32, s32);
s32 gamePlaySound_func_8031CC5C();
/* Definition lever (wave189 exact): these tentative in-TU
 * definitions of the saved-settings pairs make IDO CSE the
 * pair-restore lui; as plain externs the function was 17-33
 * words off.  Do not replace with extern declarations. */
s32 D_8035F2D8_func_8031CC5C[2];
s32 D_8035F8A0_func_8031CC5C[2];

/* Ov1 settings-screen modal loop (descriptive name, tentative):
 * snapshots the eleven settings globals the caller
 * (func_8031C764) just displayed, waits frames, dispatches pad
 * bits 0xC00/0x300 per player to the adjust handlers, and exits
 * on pad 0xC000 -- restoring the snapshot (cancel, 0x4000, sound
 * 0xC9) or keeping the edits (0x8000, sound 0x1F). */

void gameOv1SettingsLoop(void) {
    s32 pad[4];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 f;
    s32 e;
    s32 h;
    s32 g;
    s32 i;
    s32 j;
    s32 k;
    s32 pad0;
    s32 pad1;
    s32 frame;

    a = D_8035F3A8;
    b = D_8035F478;
    c = D_8035F548;
    d = D_8035F574;
    e = D_8035F2D8_func_8031CC5C[0];
    f = D_8035F2D8_func_8031CC5C[1];
    g = D_8035F8A0_func_8031CC5C[0];
    h = D_8035F8A0_func_8031CC5C[1];
    i = D_8035F8B0;
    j = D_8035F8B4;
    k = D_8035F138;
    frame = 0;
    while (1) {
        gameWaitFrames_func_8031CC5C(0);
        pad0 = gamePadPressed;
        pad1 = gamePad2Pressed;
        if ((pad0 & 0xC000) || (pad1 & 0xC000)) {
            break;
        }
        if (pad0 & 0xC00) {
            func_8031CF40_func_8031CC5C(pad0, 0);
        }
        if (pad1 & 0xC00) {
            func_8031CF40_func_8031CC5C(pad1, 1);
        }
        if (pad0 & 0x300) {
            func_8031D148_func_8031CC5C(pad0, 0);
        }
        if (pad1 & 0x300) {
            func_8031D148_func_8031CC5C(pad1, 1);
        }
        frame++;
        frame %= 20;
        if (D_8020C038 == 0) {
            func_8031EE1C_func_8031CC5C(D_8035FA38 + 6, 0);
            func_8031EE1C_func_8031CC5C(D_8035FA40 + 0xF, 0);
        } else {
            func_8031EE1C_func_8031CC5C(D_8035FA40 + 0xD, 0);
            if ((D_8035FA38 == 7) || (D_8035FA38 == 8)) {
                func_8031EE1C_func_8031CC5C(D_8035FA38 + 8, 0);
            } else {
                func_8031EE1C_func_8031CC5C(D_8035FA38 + 6, 0);
            }
        }
    }
    if ((pad0 & 0x4000) || (pad1 & 0x4000)) {
        gamePlaySound_func_8031CC5C(0xC9);
        D_8035F3A8 = a;
        D_8035F478 = b;
        D_8035F548 = c;
        D_8035F574 = d;
        D_8035F2D8_func_8031CC5C[0] = e;
        D_8035F2D8_func_8031CC5C[1] = f;
        D_8035F8A0_func_8031CC5C[0] = g;
        D_8035F8A0_func_8031CC5C[1] = h;
        D_8035F8B0 = i;
        D_8035F8B4 = j;
        D_8035F138 = k;
    } else {
        gamePlaySound_func_8031CC5C(0x1F);
    }
}

       
extern s32 D_8020C038_func_8031CF40;
extern s32 D_8035FA38_func_8031CF40;
extern s32 D_8035FA40_func_8031CF40;
void gamePlaySound_func_8031CF40(s32);
void func_8031EE1C_func_8031CF40(s32, s32);
void func_8031CF40(s32 arg0, s32 arg1) {
    gamePlaySound_func_8031CF40(0x1F);
    if (arg1 == D_8020C038_func_8031CF40) {
        if ((D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 7) || (D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 8)) {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 8, 1);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 6, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA38_func_8031CF40 == 0) {
                D_8035FA38_func_8031CF40 = 1;
            }
            D_8035FA38_func_8031CF40--;
        } else {
            D_8035FA38_func_8031CF40++;
            if (D_8035FA38_func_8031CF40 == 9) {
                D_8035FA38_func_8031CF40 = 8;
            }
        }
        if ((D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 7) || (D_8020C038_func_8031CF40 == 1 && D_8035FA38_func_8031CF40 == 8)) {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 8, 0);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA38_func_8031CF40 + 6, 0);
        }
    } else {
        if (arg1 == 0) {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xD, 1);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xF, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA40_func_8031CF40 == 0) {
                D_8035FA40_func_8031CF40 = 1;
            }
            D_8035FA40_func_8031CF40--;
        } else {
            D_8035FA40_func_8031CF40++;
            if (D_8035FA40_func_8031CF40 == 2) {
                D_8035FA40_func_8031CF40 = 1;
            }
        }
        if (arg1 == 0) {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xD, 0);
        } else {
            func_8031EE1C_func_8031CF40(D_8035FA40_func_8031CF40 + 0xF, 0);
        }
    }
}
