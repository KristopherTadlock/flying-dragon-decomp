typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0[];
void gameClearSpriteQueue(void);
void gameQueueSpriteDraw();
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; } Elem;
typedef struct { s16 count; s16 pad; Elem *elems; } List;
typedef struct { s16 f0; s16 pad; s16 dx; s16 dy; List *list; } Item;
typedef struct { u8 pad[0x54]; s16 f54; s16 pad2; s16 dx; s16 dy; List *list; } S;
void func_8036FCC4(S *a0) {
    s16 j;
    s32 i;
    S *p;
    gameClearSpriteQueue();
    for (i = 0, p = a0; i != 0x18; i += 0xC) {
        if (p->f54 != 0) {
            List *l = p->list;
            for (j = 0; j < l->count; j++) {
                Elem *e = &l->elems[j];
                gameQueueSpriteDraw(gameTextLayer0, (s16)(e->f0 + p->dx), (s16)(e->f2 + p->dy), e->f4, e->f6, e->f8, e->fA, e->fC, e->fE, e->f10, e->f12);
            }
        }
        p = (S *)((u8 *)p + 0xC);
    }
}
