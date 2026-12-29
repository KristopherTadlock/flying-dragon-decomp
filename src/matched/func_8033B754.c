typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct Elem { s32 unk0; s16 f4; s16 f6; s16 f8; s16 fA; s16 fC; s16 fE; s16 f10; s16 f12; s16 f14; s16 f16; };
extern struct Elem D_8035E158[];
extern struct Elem D_8035E518[];
extern struct Elem D_8035E608[];
extern struct Elem D_8035E680[];
extern struct Elem D_8035E6F8[];
extern struct Elem D_8035E740[];
extern struct Elem D_8035E758[];
extern s32 gameTextLayer0;
extern s32 D_8016B358;
extern s32 D_8016B188;
extern s32 D_8016B340;
void gameClearSpriteQueue(void);
void gameQueueSpriteDraw(s32 *, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
void func_8033B754(s32 arg0) {
    s32 i;
    if (arg0 == 0) {
        gameClearSpriteQueue();
    }
    for (i = 0; i < 40; i++) {
        if (D_8035E158[i].unk0 == 0) {
            gameQueueSpriteDraw(&gameTextLayer0, D_8035E158[i].f4, D_8035E158[i].f6, D_8035E158[i].f8, D_8035E158[i].fA, D_8035E158[i].fC, D_8035E158[i].fE, D_8035E158[i].f10, D_8035E158[i].f12, D_8035E158[i].f14, D_8035E158[i].f16);
        }
    }
    for (i = 0; i < 10; i++) {
        if (D_8035E518[i].unk0 == 0) {
            gameQueueSpriteDraw(&D_8016B358, D_8035E518[i].f4, D_8035E518[i].f6, D_8035E518[i].f8, D_8035E518[i].fA, D_8035E518[i].fC, D_8035E518[i].fE, D_8035E518[i].f10, D_8035E518[i].f12, D_8035E518[i].f14, D_8035E518[i].f16);
        }
    }
    for (i = 0; i < 5; i++) {
        if (D_8035E608[i].unk0 == 0) {
            gameQueueSpriteDraw(&D_8016B188, D_8035E608[i].f4, D_8035E608[i].f6, D_8035E608[i].f8, D_8035E608[i].fA, D_8035E608[i].fC, D_8035E608[i].fE, D_8035E608[i].f10, D_8035E608[i].f12, D_8035E608[i].f14, D_8035E608[i].f16);
        }
    }
    for (i = 0; i < 5; i++) {
        if (D_8035E680[i].unk0 == 0) {
            gameQueueSpriteDraw(&D_8016B340, D_8035E680[i].f4, D_8035E680[i].f6, D_8035E680[i].f8, D_8035E680[i].fA, D_8035E680[i].fC, D_8035E680[i].fE, D_8035E680[i].f10, D_8035E680[i].f12, D_8035E680[i].f14, D_8035E680[i].f16);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_8035E6F8[i].unk0 == 0) {
            gameQueueSpriteDraw(&D_8016B358, D_8035E6F8[i].f4, D_8035E6F8[i].f6, D_8035E6F8[i].f8, D_8035E6F8[i].fA, D_8035E6F8[i].fC, D_8035E6F8[i].fE, D_8035E6F8[i].f10, D_8035E6F8[i].f12, D_8035E6F8[i].f14, D_8035E6F8[i].f16);
        }
    }
    for (i = 0; i < 1; i++) {
        if (D_8035E740[i].unk0 == 0) {
            gameQueueSpriteDraw(&D_8016B340, D_8035E740[i].f4, D_8035E740[i].f6, D_8035E740[i].f8, D_8035E740[i].fA, D_8035E740[i].fC, D_8035E740[i].fE, D_8035E740[i].f10, D_8035E740[i].f12, D_8035E740[i].f14, D_8035E740[i].f16);
        }
    }
}
