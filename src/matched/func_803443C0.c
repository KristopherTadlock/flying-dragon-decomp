typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern char D_8016B170[];
extern char D_8035A7B8[];
extern char D_80356AE8[];
extern void func_803442F0(char *, s32, s32, s32, s32, char *);
void func_803443C0(s32 arg0) {
    if (arg0 == 0) {
        func_803442F0(D_8016B170, 0xD, 9, 6, 4, D_8035A7B8);
    } else {
        func_803442F0(D_8016B170, 0xE, 9, 5, 4, D_80356AE8);
    }
}
