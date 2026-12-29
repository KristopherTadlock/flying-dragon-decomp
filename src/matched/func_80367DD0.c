typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 gameTextLayer0[];
extern s32 D_8037609C;
extern s32 D_80376094;
extern s32 D_803760A0;
extern s32 D_80376098;
extern s32 D_8037398C;
extern void gameTilemapFillRect(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_80367DD0(s32 a0) {
    gameTilemapFillRect(gameTextLayer0, 0, 0x15, 0x28, 6, 0xFFFF);
    D_80376094 = D_8037609C = 4;
    D_80376098 = D_803760A0 = 0x15;
    D_8037398C = a0;
}
