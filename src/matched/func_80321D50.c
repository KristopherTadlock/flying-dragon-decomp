typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s16 unk0; s16 unk2; } Pair;
extern s32 D_8020AAB0[];
extern s32 D_8020AAC8[];
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8020AADC;
extern s32 D_8020AAE0;
extern s16 D_803532F4[];
extern Pair D_80352D10[];
extern s16 D_80352D68[];
extern s32 D_8016B1B8;
extern s32 gameTextLayer0;
void gameClearSpriteQueue(void);
void gameQueueSpriteDraw(s32 *, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80321D50(void) {
    s32 i;
    gameClearSpriteQueue();
    for (i = 0; i < 5; i++) {
        s32 v;
        v = D_8020AAB0[i];
        if (!(v & 0x80)) {
            gameQueueSpriteDraw(&D_8016B1B8, D_803532F4[i], 0x30, 0x20, 0x30, D_80352D10[v].unk0, D_80352D10[v].unk2, D_80352D68[v], 0, 0x400, 0x400);
        }
    }
    for (i = 0; i < 5; i++) {
        s32 v;
        v = D_8020AAC8[i];
        if (!(v & 0x80)) {
            gameQueueSpriteDraw(&D_8016B1B8, D_803532F4[i], 0xA0, 0x20, 0x30, D_80352D10[v].unk0, D_80352D10[v].unk2, D_80352D68[v], 0, 0x400, 0x400);
        }
    }
    if (D_8020AAA4 & 0x80) {
        for (i = 0; i < (D_8020AAA4 & 0x7F); i++) {
            gameQueueSpriteDraw(&gameTextLayer0, D_803532F4[i], 0x30, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
        if (D_8020AAE0 != 0) for (i = 0; i < D_8020AAE0; i++) {
            gameQueueSpriteDraw(&gameTextLayer0, D_803532F4[i], 0xA0, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
    } else {
        for (i = 0; i < (D_8020AAA8 & 0x7F); i++) {
            gameQueueSpriteDraw(&gameTextLayer0, D_803532F4[i], 0xA0, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
        if (D_8020AADC != 0) for (i = 0; i < D_8020AADC; i++) {
            gameQueueSpriteDraw(&gameTextLayer0, D_803532F4[i], 0x30, 0x20, 0x30, 0x1E0, 0x70, 0xD1, 0, 0x400, 0x400);
        }
    }
}
