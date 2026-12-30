typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0[];
extern s32 D_8020C038;
extern u16 D_8021106C[];
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80343BB8(s32 *, s32, s32, s32, s32, s32, s32);
void func_803405D8(void) {
    gameDrawTextOrTiles(gameTextLayer0, 0x18, 0xE, 0x80F8, 0, 0, 0);
    func_80343BB8(gameTextLayer0, 0x1F, 0xE, D_8021106C[D_8020C038], 4, 1, 0);
}
