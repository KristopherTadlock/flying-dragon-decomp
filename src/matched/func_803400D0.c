typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 func_800BB768(void);
extern s32 func_800BE188(s32);
s32 func_803400D0(s32 arg0) {
    s32 i;
    switch (arg0) {
    case 0x24:
    case 0x34:
    case 0x46:
    case 0x7B:
    case 0x8B:
        return 0xFF;
    case 0x7A:
        if (func_800BB768() < 9) return 0xFF;
        break;
    case 0x79:
        if (func_800BB768() < 8) return 0xFF;
        break;
    case 0x76:
        if (func_800BB768() < 7) return 0xFF;
        break;
    case 0x73:
        if (func_800BB768() < 6) return 0xFF;
        break;
    case 0x77:
        if (func_800BB768() < 5) return 0xFF;
        break;
    case 0x71:
        if (func_800BB768() < 4) return 0xFF;
        break;
    case 0x75:
        if (func_800BB768() < 3) return 0xFF;
        break;
    case 0x72:
        if (func_800BB768() < 2) return 0xFF;
        break;
    case 0x78:
        if (func_800BB768() < 1) return 0xFF;
        break;
    case 0x74:
        if (func_800BB768() < 0) return 0xFF;
        break;
    case 0x86:
        for (i = 0x7D; i < 0x86; i++) {
            if (func_800BE188(i) == 0) return 0xFF;
        }
        break;
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
        for (i = 0x7D; i < 0x82; i++) {
            if (func_800BE188(i) == 0) return 0xFF;
        }
        break;
    }
    return arg0;
}
