typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Entry {
    s16 f[10];
};
extern s32 D_8020C038;
extern s32 D_8020C104;
extern s32 D_8020FE80[];
extern s32 D_8035A7E8;
extern s32 D_8035E798;
extern struct Entry D_8035FAE8[];
extern void gameClearSpriteQueue(void);
extern void gameQueueSpriteDraw(s32 *, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void func_803180F0(void) {
    s32 i;
    gameClearSpriteQueue();
    for (i = 0; i < 2; i++) {
        if (D_8020FE80[0x16] != 1 || D_8020C104 != 0) {
            if ((D_8035E798 == 1 && i == 0) || (D_8035E798 == 2 && i == 1) || D_8035E798 == 0) {
                gameQueueSpriteDraw(&D_8035A7E8, D_8035FAE8[i].f[0], D_8035FAE8[i].f[1], D_8035FAE8[i].f[2],
                              D_8035FAE8[i].f[3], D_8035FAE8[i].f[4], D_8035FAE8[i].f[5], D_8035FAE8[i].f[6],
                              D_8035FAE8[i].f[7], D_8035FAE8[i].f[8], D_8035FAE8[i].f[9]);
            }
        } else if ((D_8020C038 == 0 && i == 0) || (D_8020C038 == 1 && i != 0)) {
            if (D_8035E798 == 4) {
                D_8035FAE8[i].f[4] = 0xF0;
                D_8035FAE8[i].f[5] = 0x80;
                D_8035FAE8[i].f[0] = D_8035FAE8[i ^ 1].f[0];
                D_8035FAE8[i].f[1] = D_8035FAE8[i ^ 1].f[1];
            }
            gameQueueSpriteDraw(&D_8035A7E8, D_8035FAE8[i].f[0], D_8035FAE8[i].f[1], D_8035FAE8[i].f[2],
                          D_8035FAE8[i].f[3], D_8035FAE8[i].f[4], D_8035FAE8[i].f[5], D_8035FAE8[i].f[6],
                          D_8035FAE8[i].f[7], D_8035FAE8[i].f[8], D_8035FAE8[i].f[9]);
        }
    }
}
