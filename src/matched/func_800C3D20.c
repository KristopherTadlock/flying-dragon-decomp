typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

extern s32 D_8020C038;
extern u8 D_80210355[];
extern s32 D_8020A71C;
extern s32 D_8020A710;
extern s32 D_8020A714;
void func_800C3D20(s32 a) {
    if (a == 9 && (D_80210355[D_8020C038 * 0x78C + a] >= 5 || D_8020A71C != 0)) {
        D_8020A710 = 0xC110;
        D_8020A714 = 0xC111;
    }
}
