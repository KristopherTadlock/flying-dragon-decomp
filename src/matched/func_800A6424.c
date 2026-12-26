typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern u8 D_8016B4B8[];
extern s32 D_8012A084;
extern s32 D_802082A4;
extern s32 D_802082BC;
extern s32 D_802082C0;
void func_800A2180();
void func_800AE8FC();
void func_80096450();
void func_800A561C();
void func_800AE9E4();
void func_80099650();
void func_80098E8C();
void func_80098A80();
void func_800AE02C();
void func_80122300();
s32 func_800A6424(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), s32 (*arg5)(), void (*arg6)(), s32 (*arg7)()) {
    s32 var_s1;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    func_800A2180(arg0 + 0x1EB, 6, 1, 0);
    func_800AE8FC();
    D_802082BC = 1;
    D_802082A4 = 1;
    if (arg4 != 0) {
        arg4();
    }
    while (1) {
        func_80096450(1);
        if (arg5 != 0) {
            var_s1 = arg5();
        }
        if (var_s1 != 0) {
            break;
        }
        func_800A561C();
    }
    func_800AE9E4();
    func_80099650(0x11);
    func_80098E8C();
    if (arg3 != 0) {
        D_8016B4B8[0] = 0x11;
        D_8016B4B8[1] = 0;
        D_8016B4B8[2] = 0;
        func_800A2180(0x1FF, 6, 1, 0);
        func_800AE8FC();
        D_802082BC = 1;
        D_802082A4 = 1;
        if (arg6 != 0) {
            arg6();
        }
        while (1) {
            func_80096450(1);
            if (arg7 != 0) {
                var_s1 = arg7();
            }
            if (var_s1 != 0) {
                break;
            }
            func_800A561C();
        }
        func_80099650(0x11);
    }
    D_8012A084 = 0;
    func_80098A80(0, 0);
    func_800AE02C();
    D_802082A4 = D_802082BC = D_802082C0 = 0;
    func_80098E8C();
    func_80096450(1);
    func_80122300();
    return 0;
}
