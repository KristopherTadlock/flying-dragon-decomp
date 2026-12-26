typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

extern s32 D_8020C038;
extern u8 D_802104C5[];
extern s32 D_8020A71C;
extern s32 D_8020A710;
extern s32 D_8020A714;
void func_800C3F60(s32 a) {
    if (a == 0 && (D_802104C5[D_8020C038 * 0x78C + a] >= 0x14 || D_8020A71C != 0)) {
        D_8020A710 = 0xC0FE;
        D_8020A714 = 0xC0FF;
    }
}
