typedef unsigned char u8;
typedef short s16;
typedef int s32;
struct Elem { s16 f0; s16 f1; s16 f2; s16 f3; s16 f4; };
extern struct Elem D_8035A9F8[];
extern struct Elem D_8035AA0C[];
extern s32 D_8035AC78;
extern s16 D_80352FD0[];
extern s16 D_80352FD4[];
extern s16 D_80352FD8[];
extern s16 D_80352FE4[];
void gameQueueSpriteDraw(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8031F530(s32 arg0, s32 arg1, s32 arg2) {
    struct Elem *p;
    s32 i;
    switch (arg1 & 0xFF) {
    case 0:
        for (i = 0; i < 2; i++) {
            p = &D_8035A9F8[i];
            if (p->f0 != 0xFF) {
                gameQueueSpriteDraw(&D_8035AC78, p->f1, p->f2, 0x30, 0x10, p->f3, p->f4, 5, -0x100, 0x400, 0x400);
            }
        }
        break;
    case 0x80:
        for (i = 0; i < 2; i++) {
            D_8035A9F8[i].f0 = 0xFF;
        }
        break;
    case 0x81:
        D_8035A9F8[arg0].f0 = 0xFF;
        break;
    case 0xC0:
        D_8035A9F8[arg0].f0 = 0;
        D_8035A9F8[arg0].f1 = D_80352FD0[arg0];
        D_8035A9F8[arg0].f2 = D_80352FD4[arg0];
        D_8035A9F8[arg0].f3 = D_80352FD8[arg2];
        D_8035A9F8[arg0].f4 = D_80352FE4[arg2];
        break;
    }
}
