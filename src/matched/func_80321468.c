typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8035E150;
extern s32 D_8035E75C;
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8035E13C;
extern s32 D_8035E144;
void func_803215C8(s32);
s32 func_80321468(void) {
    s32 ret;
    ret = 1;
    switch (D_8035E150) {
    case 1:
        D_8035E150++;
        break;
    case 2:
        if ((D_8020AAA4 & 0x80) && !(D_8035E13C & 0x80)) {
            func_803215C8(0);
        }
        break;
    }
    switch (D_8035E75C) {
    case 1:
        D_8035E75C++;
        break;
    case 2:
        if ((D_8020AAA8 & 0x80) && !(D_8035E144 & 0x80)) {
            func_803215C8(1);
        }
        break;
    }
    if ((D_8035E13C & 0x80) && (D_8035E144 & 0x80)) {
        D_8020AAA4 &= 0x7F;
        D_8020AAA8 &= 0x7F;
        ret = 0;
    }
    return ret;
}
