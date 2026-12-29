typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s16 x; s16 y; } P;
typedef struct { s32 unk0; P *unk4; } Obj;
extern char gameTextLayer0[];
void gameClearSpriteQueue(void);
void gameQueueSpriteDraw(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326EA8(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2) {
        gameClearSpriteQueue();
    }
    if (arg2 == 0 || arg2 == 2) {
        gameQueueSpriteDraw(gameTextLayer0, arg0->unk4[arg1].x, arg0->unk4[arg1].y, 8, 8, 0x1C0, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw(gameTextLayer0, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y, 8, 8, 0x1C8, 0xE0, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw(gameTextLayer0, arg0->unk4[arg1].x, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C0, 0xE8, 0x11, -0x8000, 0x400, 0x400);
        gameQueueSpriteDraw(gameTextLayer0, arg0->unk4[arg1].x + 0x28, arg0->unk4[arg1].y + 0x28, 8, 8, 0x1C8, 0xE8, 0x11, -0x8000, 0x400, 0x400);
    }
}
