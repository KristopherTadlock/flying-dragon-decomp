typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

extern s16 *D_80200AB8[];
extern char D_80200A50[];
void func_8010AE40(void*, int);
void func_8010AFF0(void*);
void func_800ABF20(u8 a0, int a1) {
    func_8010AE40(D_80200A50, D_80200AB8[a0][a1]);
    func_8010AFF0(D_80200A50);
}
