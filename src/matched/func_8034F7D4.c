typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x4000]; } W;
s32 gameWaitFrames();
s32 gameLzDecompress();
s32 gameSetScreenFadeState();
s32 gameResetScreenFadeAndRumble();
s32 gamePlaySound();
s32 gameClearTilemapLayer();
s32 gameClearSpriteQueue();
s32 gameDrawTextOrTiles();
s32 func_80350910();
s32 func_80350C9C();
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 * D_8016B320;
extern s32 gameTextLayer0;
extern s32 D_8020C038;

struct Sub { s32 f0; s32 f4; u8 pad8[9]; u8 b11; u8 pad12; u8 b13; u8 pad14[8]; };
struct Rec { struct Sub sub[4]; u8 pad70[0x30]; u16 fA0; s16 fA2; s16 fA4; s16 fA6; s16 fA8; s16 fAA; s16 fAC; s16 fAE; s16 fB0; s16 fB2; s16 fB4; s16 fB6; s16 fB8; s16 fBA; s32 fBC; s32 fC0; };
struct BigS { u8 pad[0x11F0]; struct Rec rec[2][2][9]; };
extern struct BigS D_8020FE80;

extern u8 D_8021000C[];
extern u8 D_8021000E[];
extern u16 D_803578E8[];
extern s32 D_80357AA0[];
extern s32 D_80357AC4[];
extern s32 D_80357ACC[];
extern s32 D_8035F570;
extern s32 D_8035F898;
extern char D_8DB060;
extern char D_8DB3A0;
void func_8034F7D4(void) {
    struct { s32 a50; s32 temp_v0; s32 temp_s2; s32 a64; s32 var_s1; struct Rec *temp_s3; } loc;

    loc.a64 = 0;
    loc.a50 = (s32) &D_8DB3A0 - (s32) &D_8DB060;
loop_1:
    if (loc.a64 != 0) {
        gameResetScreenFadeAndRumble();
    }
    gameClearSpriteQueue();
    gameClearTilemapLayer(&gameTextLayer0);
    loc.temp_v0 = (s32)&D_8DB060;
    gameLzDecompress(loc.temp_v0, *D_8016B320, loc.a50);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 3, D_80357AC4[D_8035F898], 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xE, 3, D_80357AA0[D_8035F570], 0, 8, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 5, 0x81A3, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xE, 7, 0x482, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x13, 7, 0x484, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x18, 7, 0x486, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1D, 7, 0x488, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x20, 7, 0x81AC, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 9, 0x81A4, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0xB, 0x80B0, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0xD, 0x81A6, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0xF, 0x8125, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 2, 0x11, 0x81A8, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x16, 0x11, 0x81AD, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x13, 0x8126, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x10, 0x13, 0x8127, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x18, 0x13, 0x40C, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1E, 0x13, 0x410, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x15, 0x81AA, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0x15, 0x81AF, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0x15, 0x81B0, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 0x17, 0x81AB, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 0x17, 0x81B1, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x19, 0x8039, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0x19, 0x500, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0x19, 0x81B2, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1A, 0x19, 0x502, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0x19, 0x81B3, 0, 0, 0);
    loc.temp_s3 = &D_8020FE80.rec[D_8020C038][D_8035F898][D_8035F570];
    loc.temp_v0 = loc.temp_s3->fA0;
    if (loc.temp_v0 == 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 0x1D, 5, loc.temp_v0 + 0x8029, 0, 8, 0);
    } else {
        loc.temp_s2 = D_80357ACC[loc.temp_v0];
        loc.var_s1 = 0;
        for (; loc.var_s1 != 3; loc.var_s1++) {
            if ((*(u16 *)(((char *)D_803578E8 + (loc.temp_s3->fA0 * 0x12) + (loc.var_s1 * 6)) + (0x0))) != 0xFFFC) {
                gameDrawTextOrTiles(&gameTextLayer0, (loc.var_s1 * 4) + loc.temp_s2, 3, (s32) (*(u16 *)(((char *)D_803578E8 + (loc.temp_s3->fA0 * 0x12) + (loc.var_s1 * 6)) + (0x0))), (s32) (*(u16 *)(((char *)D_803578E8 + (loc.temp_s3->fA0 * 0x12) + (loc.var_s1 * 6)) + (0x2))), (s32) (*(u16 *)(((char *)D_803578E8 + (loc.temp_s3->fA0 * 0x12) + (loc.var_s1 * 6)) + (0x4))), 0);
            }
        }
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 5, (loc.temp_s3->fA2 & 0xFFF) | 0xE000, 3, 0x80, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 9, (*(s32 *)((char *)loc.temp_s3 + 4) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 9, (*(s32 *)((char *)loc.temp_s3 + 32) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x17, 9, (*(s32 *)((char *)loc.temp_s3 + 60) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 9, (*(s32 *)((char *)loc.temp_s3 + 88) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 9, (loc.temp_s3->fA4 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0xB, (*(s32 *)((char *)loc.temp_s3 + 8) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0xB, (*(s32 *)((char *)loc.temp_s3 + 36) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0xB, (*(s32 *)((char *)loc.temp_s3 + 64) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0xB, (*(s32 *)((char *)loc.temp_s3 + 92) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0xB, (loc.temp_s3->fA6 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0xD, (*(s32 *)((char *)loc.temp_s3 + 12) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0xD, (*(s32 *)((char *)loc.temp_s3 + 40) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0xD, (*(s32 *)((char *)loc.temp_s3 + 68) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0xD, (*(s32 *)((char *)loc.temp_s3 + 96) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0xD, (loc.temp_s3->fA8 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0xF, ((loc.temp_s3->sub[0].b11 + loc.temp_s3->sub[0].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x12, 0xF, ((loc.temp_s3->sub[1].b11 + loc.temp_s3->sub[1].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0xF, ((loc.temp_s3->sub[2].b11 + loc.temp_s3->sub[2].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0xF, ((loc.temp_s3->sub[3].b11 + loc.temp_s3->sub[3].b13) & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0xF, (loc.temp_s3->fAE & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x10, 0x11, (loc.temp_s3->fBA & 0xFFF) | 0xE000, 3, 0x80, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0x11, (loc.temp_s3->fB8 & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xE, 0x13, (loc.temp_s3->fBC & 0xFFF) | 0xE000, 2, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1C, 0x13, (loc.temp_s3->fC0 & 0xFFF) | 0xE000, 2, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0x13, (loc.temp_s3->fB6 & 0xFFF) | 0xE000, 3, 0, 0);
    loc.var_s1 = *(u16 *)(D_8021000E + ((D_8020C038 * 0x78C) + (D_8035F570 * 0x5C) + (D_8035F898 * 0x24)));
    gameDrawTextOrTiles(&gameTextLayer0, 0xD, 0x15, (loc.var_s1 & 0xFFF) | 0xE000, 4, 0, 0);
    loc.var_s1 = *(u16 *)(D_8021000C + ((D_8020C038 * 0x78C) + (D_8035F570 * 0x5C) + (D_8035F898 * 0x24))) - loc.var_s1;
    gameDrawTextOrTiles(&gameTextLayer0, 0x17, 0x15, (loc.var_s1 & 0xFFF) | 0xE000, 4, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0x15, (loc.temp_s3->fAC & 0xFFF) | 0xE000, 3, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0xE, 0x17, (*(s32 *)((char *)loc.temp_s3 + 0) & 0xFFF) | 0xE000, 4, 0x80, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x22, 0x17, (loc.temp_s3->fB4 & 0xFFF) | 0xE000, 3, 0, 0);
    if (loc.a64 != 0) {
        loc.a64 = 0;
        gameSetScreenFadeState(0);
    }
loop_11:
    gameWaitFrames(0);
    if (D_8020C038 == 0) {
        loc.temp_v0 = gamePadPressed;
    } else {
        loc.temp_v0 = gamePad2Pressed;
    }
    if (loc.temp_v0 & 0x4000) {
        gamePlaySound(0xC9);
        goto end;
    }
        if (loc.temp_v0 & 0x800) { if (D_8035F570 != 0) {
            loc.a64 = 1;
            gamePlaySound(0x1F);
            D_8035F570 -= 1;
            goto loop_1;
        } }
        if (loc.temp_v0 & 0x400) { if (D_8035F570 != 8) {
            loc.a64 = 1;
            gamePlaySound(0x1F);
            D_8035F570 += 1;
            goto loop_1;
        } }
        if (loc.temp_v0 & 0x200) { if (D_8035F898 != 0) {
            loc.a64 = 1;
            gamePlaySound(0x1F);
            D_8035F898 -= 1;
            goto loop_1;
        } }
        if (loc.temp_v0 & 0x100) { if (D_8035F898 == 0) {
            loc.a64 = 1;
            gamePlaySound(0x1F);
            D_8035F898 += 1;
            goto loop_1;
        } }
        if (loc.temp_v0 & 8) {
            gamePlaySound(0x1F);
            func_80350910(D_8020C038, D_8035F898, D_8035F570, 1);
            goto loop_1;
        }
        if (loc.temp_v0 & 4) {
            gamePlaySound(0x1F);
            func_80350C9C(D_8020C038, D_8035F898, D_8035F570, 1);
            goto loop_1;
        }
        goto loop_11;
end:
    return;
}
