typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
extern s32 D_8020C298;
extern s32 D_8020A728;
extern s32 D_8020A710;
extern s32 D_8020A714;
void func_800C47EC(s32 arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0CE;
        D_8020A714 = 0xC0B1;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B6;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}
