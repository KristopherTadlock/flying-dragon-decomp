typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_803659E0;
extern s32 D_803659E4;
extern s32 D_80208290[];
extern s32 D_80358DF0[];
extern s32 D_80358DF4[];
extern s32 D_80358DF8[];
extern void func_800AEA3C(s32 *, s32, s32, s32 *);
void func_803510D8(void) {
    if (D_803659E0 != 0) {
        func_800AEA3C(D_80208290, 4, 0xB, D_80358DF4);
    } else {
        func_800AEA3C(D_80208290, 4, 0xB, D_80358DF8);
    }
    if (D_803659E4 != 0) {
        func_800AEA3C(D_80208290, 4, 0x19, D_80358DF8);
    } else {
        func_800AEA3C(D_80208290, 4, 0x19, D_80358DF0);
    }
}
