typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8035A900[];
extern char D_8016B170[];
extern char D_8035A7B8[];
extern s32 D_802082A4;
extern void gameFadeOutBlocking(s32);
extern void gameClearSpriteQueue(void);
extern void func_80098A80(s32, s32);
extern void func_8033B734(s32);
extern void gameWaitFrames(s32);
extern void func_800A0BC8(void);
extern void func_803405D8(void);
extern void func_80344220(char *, s32, s32, s32, s32, char *);
extern void gameFadeInBlocking(s32, s32);
void func_80340654(void) {
    s32 i;
    gameFadeOutBlocking(0xC);
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    for (i = 0; i < 0x40; i++) {
        func_8033B734(i);
    }
    D_8035A900[0] = 0;
    D_8035A900[4] = 0;
    gameWaitFrames(1);
    func_800A0BC8();
    func_803405D8();
    func_80344220(D_8016B170, 0xD, 9, 6, 4, D_8035A7B8);
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0xC);
}
