typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u8 pad70[0x70]; s32 f70; u8 pad78[4]; s32 f78; u8 pad88[0xC]; s32 f88; u8 padE0[0x54]; s32 fE0; s32 fE4; s32 fE8; s32 fEC; s32 fF0; s32 fF4; s32 fF8; s32 fFC; s32 f100; s32 f104; };
extern struct S D_8020FE80;
extern s32 D_8035F138; extern s32 D_8035F208[]; extern s32 D_80352A24[]; extern s32 D_8035F2D8[];
extern s32 D_8035F3A8; extern s32 D_8035F478; extern s32 D_8035F548; extern s32 D_8035F574;
extern s32 D_8035F8A0[]; extern s32 D_8035F8B0; extern s32 D_8035F8B4;
extern void gameUpdateStateChecksum(struct S *);
void func_8031C508(void) {
    D_8020FE80.f88 = D_8035F138;
    D_8020FE80.fE0 = D_8035F208[0];
    D_8020FE80.fE4 = D_8035F208[1];
    D_8020FE80.fE8 = D_80352A24[D_8035F2D8[0]];
    D_8020FE80.fEC = D_80352A24[D_8035F2D8[1]];
    D_8020FE80.fF0 = D_8035F3A8 + 1;
    D_8020FE80.fF4 = D_8035F478;
    D_8020FE80.fF8 = D_8035F548 + 1;
    D_8020FE80.fFC = D_8035F574;
    D_8020FE80.f100 = D_8035F8A0[0];
    D_8020FE80.f104 = D_8035F8A0[1];
    D_8020FE80.f70 = D_8035F8B0;
    D_8020FE80.f78 = D_8035F8B4;
    gameUpdateStateChecksum(&D_8020FE80);
}
