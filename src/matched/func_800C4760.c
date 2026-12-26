typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

extern int D_8020A710;
extern int D_8020A714;
extern int D_8020A728;
extern int D_8020C298;
void func_800C4760(short arg0) {
    int v;
    v = D_8020C298 | D_8020A728;
    switch (v) {
    case 0:
        D_8020A710 = 0xc0cb;
        D_8020A714 = 0xc0b5;
        break;
    case 1:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b9;
        break;
    case 2:
        D_8020A710 = 0xc1b3;
        D_8020A714 = 0xc0b4;
        break;
    }
}
