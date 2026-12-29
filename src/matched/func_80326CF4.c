typedef short s16;
typedef int s32;
struct Point { s16 x; s16 y; };
struct S { s32 count; struct Point *points; };
extern s32 gameTextLayer0;
void gameClearSpriteQueue(void);
void gameQueueSpriteDraw(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80326CF4(struct S *arg0, s32 arg1, s32 arg2) {
    s32 i;
    if (arg2 != 2) {
        gameClearSpriteQueue();
    }
    if (arg2 == 0 || arg2 == 2) {
        gameQueueSpriteDraw(&gameTextLayer0, arg0->points[arg1].x, arg0->points[arg1].y, 8, 0x10, 0x368, 0, 0x76, -0x8000, 0x400, 0x400);
        for (i = 1; i < arg0->count; i++) {
            gameQueueSpriteDraw(&gameTextLayer0, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x370, 0, 0x76, -0x8000, 0x400, 0x400);
        }
        gameQueueSpriteDraw(&gameTextLayer0, (s16)(arg0->points[arg1].x + i * 8), arg0->points[arg1].y, 8, 0x10, 0x378, 0, 0x76, -0x8000, 0x400, 0x400);
    }
}
