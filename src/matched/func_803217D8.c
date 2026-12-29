typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8035E12C;
extern s32 D_8035E134;
extern s16 D_8035E7A8[];
extern u8 D_8016B1B8[];
extern s32 D_8020FED4;
extern void gameClearSpriteQueue(void);
extern void func_8031F194(void);
extern void func_8031F450(void);
extern void gameQueueSpriteDraw(u8 *, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_8031F6C0(s32, s32, s32, s32);
void func_803217D8(void) {
    gameClearSpriteQueue();
    func_8031F194();
    func_8031F450();
    if (!(D_8020AAA4 & 0x80) && D_8035E12C < 9) {
        gameQueueSpriteDraw(D_8016B1B8, D_8035E7A8[0], D_8035E7A8[1], D_8035E7A8[2], D_8035E7A8[3], D_8035E7A8[4], D_8035E7A8[5], D_8035E7A8[6], D_8035E7A8[7], D_8035E7A8[8], D_8035E7A8[9]);
    }
    if (!(D_8020AAA8 & 0x80) && D_8035E134 < 9) {
        gameQueueSpriteDraw(D_8016B1B8, D_8035E7A8[10], D_8035E7A8[11], D_8035E7A8[12], D_8035E7A8[13], D_8035E7A8[14], D_8035E7A8[15], D_8035E7A8[16], D_8035E7A8[17], D_8035E7A8[18], D_8035E7A8[19]);
    }
    if (D_8020FED4 != 0) {
        func_8031F6C0(0, 1, 0, 0);
    }
}
