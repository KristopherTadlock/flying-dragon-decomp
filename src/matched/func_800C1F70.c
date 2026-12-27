typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_802092F4;
extern s32 *D_802092F0;
extern s32 D_802092B4;
extern s32 D_802092B8;
extern u16 D_80209510[];
extern s32 D_802092E0;
extern s32 D_802092E4;
extern s32 D_802092E8;
extern s32 D_802092EC;
extern void *D_802092B0;
void func_800C2270();
void func_80096450();
s32 func_800C2360();
void func_801223E8();
void func_800C34F8();
void func_800ADB80();
s32 func_800C2A1C();
void func_800C1F70(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 *arg6) {
    s32 i;
    s32 j;
    s32 v0;
    D_802092F0 = D_802092F4 = arg6;
    if ((a3 & 0xF000) == 0xC000) {
        func_800C2270(a0, a1, a2, a3, arg5);
        if (D_802092B4 == 0) {
            return;
        }
        do {
            func_80096450(1);
        } while (func_800C2360(a0, a1, a2, arg4, arg5, D_802092F4) == 0);
        func_801223E8(D_802092B4);
    } else if ((a3 & 0xF000) == 0xE000) {
        a3 &= 0x1FFF;
        func_800C34F8(a0, a1, a2, a3, arg4, arg5, arg6);
    } else if (!(a3 & 0x8000)) {
        for (j = 0; j < arg5; j++) {
            for (i = 0; i < arg4; i++) {
                func_800ADB80(a0, a1 + i, a2 + j, (u16)(((j * 64) + a3 + i) | (s32)arg6));
            }
        }
    } else {
        D_802092B8 = 0;
        v0 = func_800C2A1C(D_80209510, arg5, a3 & 0x7FFF);
        D_80209510[v0] = 0xFFFC;
        D_802092E0 = a1;
        D_802092E4 = a2;
        D_802092E8 = 0;
        D_802092EC = 0;
        D_802092B0 = D_80209510;
        do {
        } while (func_800C2360(a0, a1, a2, 0, -1, D_802092F4) == 0);
    }
}
