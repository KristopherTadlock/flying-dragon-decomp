typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern void func_80318F28(s32);
extern void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
extern s16 D_80208330;
extern s16 D_80208344;
extern s32 gameTextLayer1;
s32 func_80325794(s32 a0) {
    D_80208330 = 8;
    D_80208344 = 0xC0;
    func_80318F28(a0);
    gameDrawTextOrTiles(&gameTextLayer1, 14, 14, 0xC40, 12, 6, 0);
    return ++a0;
}
