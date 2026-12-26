typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
void func_800C4530(); void func_800C45BC(); void func_800C4648(); void func_800C46D4();
void func_800C4760(); void func_800C4878(); void func_800C47EC(); void func_800C4904();
void func_800C4990(); void func_800C4A1C();
extern s32 D_8020C294; extern s32 D_8020A724;
void func_800C443C(s32 arg0, s32 arg1) {
    if (arg1 == 8 && (D_8020C294 | D_8020A724) != 0) {
        switch (arg0) {
        case 0: func_800C4530(arg1); break;
        case 1: func_800C45BC(arg1); break;
        case 2: func_800C4648(arg1); break;
        case 3: func_800C46D4(arg1); break;
        case 4: func_800C4760(arg1); break;
        case 5: func_800C4878(arg1); break;
        case 7: func_800C47EC(arg1); break;
        case 8: func_800C4904(arg1); break;
        case 9: func_800C4990(arg1); break;
        case 10: func_800C4A1C(arg1); break;
        }
    }
}
