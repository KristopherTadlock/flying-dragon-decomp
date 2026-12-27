typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8037288C;
extern char D_803736C4;
extern char D_803736CC;
extern char D_803736D4;
extern char D_803736DC;
extern char D_8037367C;
void func_80367104(s32 a, s32 b, char *c, s32 d);
void func_80367064(s32 a, s32 b, char *c, s32 d);
void func_803674A4(s32 a0, s32 a1) {
    if (a1 != 0) {
        if (D_8037288C != 2) {
            a1 = 0;
        }
    }
    func_80367104(0x18, 0xC,
                  a0 == 0 ? &D_803736C4 : &D_803736D4, a1);
    func_80367104(0x1F, 0xC, a0 == 1 ? &D_803736CC : &D_803736DC, a1);
    func_80367064(0xC, 0xC, &D_8037367C, a1);
}
