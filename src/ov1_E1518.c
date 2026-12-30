#include "common.h"


typedef struct { u8 unk0; s32 unk4; s32 unk8; } Out_func_8034D718;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } In_func_8034D718;
extern s32 D_8020917C_func_8034D718;
extern s32 D_8020C294_func_8034D718;
extern u8 D_803577FC_func_8034D718[][4];
s32 func_80339D50(s32);
void func_8034D0EC_func_8034D718(u8);
s32 func_8034D280(s32, s32, In_func_8034D718 *);
s32 func_8034D3D8(s32);
s32 func_8034D42C(s32, s32, s32);
void func_8034D504_func_8034D718(In_func_8034D718 *, Out_func_8034D718 *);
void func_8034D570_func_8034D718(s32, s32, Out_func_8034D718 *, Out_func_8034D718 *, s32);
void func_8034D718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Out_func_8034D718 *arg4) {
    In_func_8034D718 in[4];
    Out_func_8034D718 out[4];
    s32 idx;
    s32 result;
    s32 v;
    result = func_80339D50(func_8034D280(arg0, arg1 - 9, &in[0]));
    v = func_8034D3D8(D_8020917C_func_8034D718);
    out[0].unk8 = func_8034D42C(result, v, 0);
    out[1].unk8 = func_8034D42C(result, v, 1);
    out[2].unk8 = func_8034D42C(result, v, 2);
    out[3].unk8 = func_8034D42C(result, v, 3);
    func_8034D504_func_8034D718(&in[0], &out[0]);
    func_8034D504_func_8034D718(&in[1], &out[1]);
    func_8034D504_func_8034D718(&in[2], &out[2]);
    func_8034D504_func_8034D718(&in[3], &out[3]);
    idx = arg2 - 9;
    func_8034D570_func_8034D718(idx, result, &out[0], &arg4[0], 0);
    func_8034D570_func_8034D718(idx, result, &out[1], &arg4[1], 1);
    func_8034D570_func_8034D718(idx, result, &out[2], &arg4[2], 3);
    func_8034D570_func_8034D718(idx, result, &out[3], &arg4[3], 2);
    if (arg3 != 0) {
        if (D_803577FC_func_8034D718[idx][0] != 0xFF) {
            arg4[0].unk0 = D_803577FC_func_8034D718[idx][0];
            arg4[0].unk4 = out[0].unk4;
            arg4[0].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][1] != 0xFF) {
            arg4[1].unk0 = D_803577FC_func_8034D718[idx][1];
            arg4[1].unk4 = out[1].unk4;
            arg4[1].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][2] != 0xFF) {
            arg4[2].unk0 = D_803577FC_func_8034D718[idx][2];
            arg4[2].unk4 = out[2].unk4;
            arg4[2].unk8 = 0;
        }
        if (D_803577FC_func_8034D718[idx][3] != 0xFF) {
            arg4[3].unk0 = D_803577FC_func_8034D718[idx][3];
            arg4[3].unk4 = out[3].unk4;
            arg4[3].unk8 = 0;
        }
    }
    if (arg2 == 17 && D_8020C294_func_8034D718 != 0) {
        arg4[0].unk0 = 2;
        arg4[0].unk4 = 0xA;
        arg4[0].unk8 = 0;
        arg4[1].unk0 = 0x21;
        arg4[1].unk4 = 0xA;
        arg4[1].unk8 = 0;
        arg4[2].unk0 = 0x23;
        arg4[2].unk4 = 0xA;
        arg4[2].unk8 = 0;
        arg4[3].unk0 = 0x46;
        arg4[3].unk4 = 0xA;
        arg4[3].unk8 = 0;
    }
    if (arg4[0].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[0].unk0);
    }
    if (arg4[1].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[1].unk0);
    }
    if (arg4[2].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[2].unk0);
    }
    if (arg4[3].unk0 != 0xFF) {
        func_8034D0EC_func_8034D718(arg4[3].unk0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1518/func_8034D9B0.s")

       

struct Src_func_8034EB6C { u8 b; char pad[3]; s32 w; s32 pad2; };
struct Dst_func_8034EB6C { u8 b; char pad[3]; s32 w; };
extern struct Src_func_8034EB6C D_8035EC18_func_8034EB6C[];
extern struct Dst_func_8034EB6C D_8035F550_func_8034EB6C[];
void func_8034EB6C(void) {
    D_8035F550_func_8034EB6C[0].b = D_8035EC18_func_8034EB6C[0].b;
    D_8035F550_func_8034EB6C[0].w = D_8035EC18_func_8034EB6C[0].w;
    D_8035F550_func_8034EB6C[1].b = D_8035EC18_func_8034EB6C[1].b;
    D_8035F550_func_8034EB6C[1].w = D_8035EC18_func_8034EB6C[1].w;
    D_8035F550_func_8034EB6C[2].b = D_8035EC18_func_8034EB6C[2].b;
    D_8035F550_func_8034EB6C[2].w = D_8035EC18_func_8034EB6C[2].w;
    D_8035F550_func_8034EB6C[3].b = D_8035EC18_func_8034EB6C[3].b;
    D_8035F550_func_8034EB6C[3].w = D_8035EC18_func_8034EB6C[3].w;
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1518/func_8034EBC0.s")

       
extern s32 gameTextLayer1_func_8034F0C4[];
extern s32 D_8035EDF8_func_8034F0C4;
extern s32 D_80357A98_func_8034F0C4[];
extern void gameDrawTextOrTiles_func_8034F0C4(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect_func_8034F0C4(s32 *, s32, s32, s32, s32, s32);
void func_8034F0C4(s32 arg0) {
    if (arg0 == 0) {
        gameDrawTextOrTiles_func_8034F0C4(gameTextLayer1_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 0x520, 2, 2, 0);
    } else {
        gameTilemapFillRect_func_8034F0C4(gameTextLayer1_func_8034F0C4, 0xE, D_80357A98_func_8034F0C4[D_8035EDF8_func_8034F0C4], 2, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1518/func_8034F164.s")

       
typedef struct { char pad[0x4000]; } W_func_8034F7D4;
s32 gameWaitFrames_func_8034F7D4();
s32 gameLzDecompress_func_8034F7D4();
s32 gameSetScreenFadeState_func_8034F7D4();
s32 gameResetScreenFadeAndRumble_func_8034F7D4();
s32 gamePlaySound_func_8034F7D4();
s32 gameClearTilemapLayer_func_8034F7D4();
s32 gameClearSpriteQueue_func_8034F7D4();
s32 gameDrawTextOrTiles_func_8034F7D4();
s32 func_80350910_func_8034F7D4();
s32 func_80350C9C_func_8034F7D4();
extern s32 gamePadPressed_func_8034F7D4;
extern s32 gamePad2Pressed_func_8034F7D4;
extern s32 * D_8016B320_func_8034F7D4;
extern s32 gameTextLayer0_func_8034F7D4;
extern s32 D_8020C038_func_8034F7D4;

struct Sub_func_8034F7D4 { s32 f0; s32 f4; u8 pad8[9]; u8 b11; u8 pad12; u8 b13; u8 pad14[8]; };
struct Rec_func_8034F7D4 { struct Sub_func_8034F7D4 sub[4]; u8 pad70[0x30]; u16 fA0; s16 fA2; s16 fA4; s16 fA6; s16 fA8; s16 fAA; s16 fAC; s16 fAE; s16 fB0; s16 fB2; s16 fB4; s16 fB6; s16 fB8; s16 fBA; s32 fBC; s32 fC0; };
struct BigS_func_8034F7D4 { u8 pad[0x11F0]; struct Rec_func_8034F7D4 rec[2][2][9]; };
extern struct BigS_func_8034F7D4 D_8020FE80_func_8034F7D4;

extern u8 D_8021000C_func_8034F7D4[];
extern u8 D_8021000E_func_8034F7D4[];
extern u16 D_803578E8_func_8034F7D4[];
extern s32 D_80357AA0_func_8034F7D4[];
extern s32 D_80357AC4_func_8034F7D4[];
extern s32 D_80357ACC_func_8034F7D4[];
extern s32 D_8035F570_func_8034F7D4;
extern s32 D_8035F898_func_8034F7D4;
extern char D_8DB060;
extern char D_8DB3A0;
void func_8034F7D4(void) {
    struct { s32 a50; s32 temp_v0; s32 temp_s2; s32 a64; s32 var_s1; struct Rec_func_8034F7D4 *temp_s3; } loc_func_8034F7D4;

    loc_func_8034F7D4.a64 = 0;
    loc_func_8034F7D4.a50 = (s32) &D_8DB3A0 - (s32) &D_8DB060;
loop_1:
    if (loc_func_8034F7D4.a64 != 0) {
        gameResetScreenFadeAndRumble_func_8034F7D4();
    }
    gameClearSpriteQueue_func_8034F7D4();
    gameClearTilemapLayer_func_8034F7D4(&gameTextLayer0_func_8034F7D4);
    loc_func_8034F7D4.temp_v0 = (s32)&D_8DB060;
    gameLzDecompress_func_8034F7D4(loc_func_8034F7D4.temp_v0, *D_8016B320_func_8034F7D4, loc_func_8034F7D4.a50);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 3, 3, D_80357AC4_func_8034F7D4[D_8035F898_func_8034F7D4], 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xE, 3, D_80357AA0_func_8034F7D4[D_8035F570_func_8034F7D4], 0, 8, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 5, 0x81A3, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xE, 7, 0x482, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x13, 7, 0x484, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x18, 7, 0x486, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1D, 7, 0x488, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x20, 7, 0x81AC, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 9, 0x81A4, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0xB, 0x80B0, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0xD, 0x81A6, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0xF, 0x8125, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 2, 0x11, 0x81A8, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x16, 0x11, 0x81AD, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0x13, 0x8126, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x10, 0x13, 0x8127, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x18, 0x13, 0x40C, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1E, 0x13, 0x410, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0x15, 0x81AA, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x12, 0x15, 0x81AF, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0x15, 0x81B0, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 3, 0x17, 0x81AB, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x19, 0x17, 0x81B1, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 4, 0x19, 0x8039, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 0x19, 0x500, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xF, 0x19, 0x81B2, 0, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1A, 0x19, 0x502, 2, 2, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0x19, 0x81B3, 0, 0, 0);
    loc_func_8034F7D4.temp_s3 = &D_8020FE80_func_8034F7D4.rec[D_8020C038_func_8034F7D4][D_8035F898_func_8034F7D4][D_8035F570_func_8034F7D4];
    loc_func_8034F7D4.temp_v0 = loc_func_8034F7D4.temp_s3->fA0;
    if (loc_func_8034F7D4.temp_v0 == 0) {
        gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1D, 5, loc_func_8034F7D4.temp_v0 + 0x8029, 0, 8, 0);
    } else {
        loc_func_8034F7D4.temp_s2 = D_80357ACC_func_8034F7D4[loc_func_8034F7D4.temp_v0];
        loc_func_8034F7D4.var_s1 = 0;
        for (; loc_func_8034F7D4.var_s1 != 3; loc_func_8034F7D4.var_s1++) {
            if ((*(u16 *)(((char *)D_803578E8_func_8034F7D4 + (loc_func_8034F7D4.temp_s3->fA0 * 0x12) + (loc_func_8034F7D4.var_s1 * 6)) + (0x0))) != 0xFFFC) {
                gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, (loc_func_8034F7D4.var_s1 * 4) + loc_func_8034F7D4.temp_s2, 3, (s32) (*(u16 *)(((char *)D_803578E8_func_8034F7D4 + (loc_func_8034F7D4.temp_s3->fA0 * 0x12) + (loc_func_8034F7D4.var_s1 * 6)) + (0x0))), (s32) (*(u16 *)(((char *)D_803578E8_func_8034F7D4 + (loc_func_8034F7D4.temp_s3->fA0 * 0x12) + (loc_func_8034F7D4.var_s1 * 6)) + (0x2))), (s32) (*(u16 *)(((char *)D_803578E8_func_8034F7D4 + (loc_func_8034F7D4.temp_s3->fA0 * 0x12) + (loc_func_8034F7D4.var_s1 * 6)) + (0x4))), 0);
            }
        }
    }
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x14, 5, (loc_func_8034F7D4.temp_s3->fA2 & 0xFFF) | 0xE000, 3, 0x80, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 9, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 4) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x12, 9, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 32) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x17, 9, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 60) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 9, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 88) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 9, (loc_func_8034F7D4.temp_s3->fA4 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 0xB, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 8) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x12, 0xB, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 36) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x17, 0xB, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 64) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0xB, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 92) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0xB, (loc_func_8034F7D4.temp_s3->fA6 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 0xD, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 12) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x12, 0xD, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 40) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x17, 0xD, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 68) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0xD, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 96) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0xD, (loc_func_8034F7D4.temp_s3->fA8 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 0xF, ((loc_func_8034F7D4.temp_s3->sub[0].b11 + loc_func_8034F7D4.temp_s3->sub[0].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x12, 0xF, ((loc_func_8034F7D4.temp_s3->sub[1].b11 + loc_func_8034F7D4.temp_s3->sub[1].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x17, 0xF, ((loc_func_8034F7D4.temp_s3->sub[2].b11 + loc_func_8034F7D4.temp_s3->sub[2].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0xF, ((loc_func_8034F7D4.temp_s3->sub[3].b11 + loc_func_8034F7D4.temp_s3->sub[3].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0xF, (loc_func_8034F7D4.temp_s3->fAE & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x10, 0x11, (loc_func_8034F7D4.temp_s3->fBA & 0xFFF) | 0xE000, 3, 0x80, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0x11, (loc_func_8034F7D4.temp_s3->fB8 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xE, 0x13, (loc_func_8034F7D4.temp_s3->fBC & 0xFFF) | 0xE000, 2, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x1C, 0x13, (loc_func_8034F7D4.temp_s3->fC0 & 0xFFF) | 0xE000, 2, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0x13, (loc_func_8034F7D4.temp_s3->fB6 & 0xFFF) | 0xE000, 3, 0, 0);
    loc_func_8034F7D4.var_s1 = *(u16 *)(D_8021000E_func_8034F7D4 + ((D_8020C038_func_8034F7D4 * 0x78C) + (D_8035F570_func_8034F7D4 * 0x5C) + (D_8035F898_func_8034F7D4 * 0x24)));
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xD, 0x15, (loc_func_8034F7D4.var_s1 & 0xFFF) | 0xE000, 4, 0, 0);
    loc_func_8034F7D4.var_s1 = *(u16 *)(D_8021000C_func_8034F7D4 + ((D_8020C038_func_8034F7D4 * 0x78C) + (D_8035F570_func_8034F7D4 * 0x5C) + (D_8035F898_func_8034F7D4 * 0x24))) - loc_func_8034F7D4.var_s1;
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x17, 0x15, (loc_func_8034F7D4.var_s1 & 0xFFF) | 0xE000, 4, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0x15, (loc_func_8034F7D4.temp_s3->fAC & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0xE, 0x17, (*(s32 *)((char *)loc_func_8034F7D4.temp_s3 + 0) & 0xFFF) | 0xE000, 4, 0x80, 0);
    gameDrawTextOrTiles_func_8034F7D4(&gameTextLayer0_func_8034F7D4, 0x22, 0x17, (loc_func_8034F7D4.temp_s3->fB4 & 0xFFF) | 0xE000, 3, 0, 0);
    if (loc_func_8034F7D4.a64 != 0) {
        loc_func_8034F7D4.a64 = 0;
        gameSetScreenFadeState_func_8034F7D4(0);
    }
loop_11:
    gameWaitFrames_func_8034F7D4(0);
    if (D_8020C038_func_8034F7D4 == 0) {
        loc_func_8034F7D4.temp_v0 = gamePadPressed_func_8034F7D4;
    } else {
        loc_func_8034F7D4.temp_v0 = gamePad2Pressed_func_8034F7D4;
    }
    if (loc_func_8034F7D4.temp_v0 & 0x4000) {
        gamePlaySound_func_8034F7D4(0xC9);
        goto end;
    }
        if (loc_func_8034F7D4.temp_v0 & 0x800) { if (D_8035F570_func_8034F7D4 != 0) {
            loc_func_8034F7D4.a64 = 1;
            gamePlaySound_func_8034F7D4(0x1F);
            D_8035F570_func_8034F7D4 -= 1;
            goto loop_1;
        } }
        if (loc_func_8034F7D4.temp_v0 & 0x400) { if (D_8035F570_func_8034F7D4 != 8) {
            loc_func_8034F7D4.a64 = 1;
            gamePlaySound_func_8034F7D4(0x1F);
            D_8035F570_func_8034F7D4 += 1;
            goto loop_1;
        } }
        if (loc_func_8034F7D4.temp_v0 & 0x200) { if (D_8035F898_func_8034F7D4 != 0) {
            loc_func_8034F7D4.a64 = 1;
            gamePlaySound_func_8034F7D4(0x1F);
            D_8035F898_func_8034F7D4 -= 1;
            goto loop_1;
        } }
        if (loc_func_8034F7D4.temp_v0 & 0x100) { if (D_8035F898_func_8034F7D4 == 0) {
            loc_func_8034F7D4.a64 = 1;
            gamePlaySound_func_8034F7D4(0x1F);
            D_8035F898_func_8034F7D4 += 1;
            goto loop_1;
        } }
        if (loc_func_8034F7D4.temp_v0 & 8) {
            gamePlaySound_func_8034F7D4(0x1F);
            func_80350910_func_8034F7D4(D_8020C038_func_8034F7D4, D_8035F898_func_8034F7D4, D_8035F570_func_8034F7D4, 1);
            goto loop_1;
        }
        if (loc_func_8034F7D4.temp_v0 & 4) {
            gamePlaySound_func_8034F7D4(0x1F);
            func_80350C9C_func_8034F7D4(D_8020C038_func_8034F7D4, D_8035F898_func_8034F7D4, D_8035F570_func_8034F7D4, 1);
            goto loop_1;
        }
        goto loop_11;
end:
    return;
}


struct S_func_8035056C { char pad[0x54]; s32 f54; s32 f58; char pad2[0x100]; s32 f15C; };
extern struct S_func_8035056C D_8020FE80_func_8035056C;
void func_80350604_func_8035056C(s32, s32);
void func_8035056C(void) {
    if (D_8020FE80_func_8035056C.f54 != 0 && D_8020FE80_func_8035056C.f58 == 2) {
        func_80350604_func_8035056C(0, D_8020FE80_func_8035056C.f15C - 9);
    }
}

       
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; char pad5C[0x168-0x5C]; s32 unk168; } Ent_func_803505B8;
extern Ent_func_803505B8 D_8020FE80_func_803505B8;
extern void func_80350604_func_803505B8(s32, s32);
void func_803505B8(void) {
    if (D_8020FE80_func_803505B8.unk54 != 0 && D_8020FE80_func_803505B8.unk58 == 2) {
        func_80350604_func_803505B8(1, D_8020FE80_func_803505B8.unk168 - 9);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov1_E1518/func_80350604.s")









extern s32 D_8035EAE4_func_803508E4;
extern void func_800BE0F4_func_803508E4(s32);
void func_803508E4(void) {
    func_800BE0F4_func_803508E4(D_8035EAE4_func_803508E4);
}
