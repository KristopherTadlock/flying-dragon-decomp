typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct A { char pad58[0x58]; s32 f58; char padF8[0x9C]; s32 fF8; };
struct E { char pad[8]; };
struct C { s32 f0; s32 f4; };
extern struct A D_8020FE80;
extern s32 D_8013FA0C;
extern s32 D_8020C27C;
extern s32 D_8016B500;
extern struct E D_8012A964[];
extern struct E D_8012A984[];
extern struct E D_8012A9A4[];
extern struct E D_8012A9D4[];
extern struct E D_8012AA04[];
extern struct E D_8012AA34[];
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern struct C D_8020C068;
void func_800ADB80();
void func_800ADBC8();
void func_800B4C64(void) {
    s32 i;
    s32 n;
    s32 lim;
    if (D_8020FE80.f58 != 5) {
        if (D_8013FA0C == 0) {
            n = D_8020FE80.fF8;
            lim = D_8020C27C & 0xF;
            for (i = 0; i < lim; i++) {
                func_800ADB80(&D_8016B500, 7 - i, 2, 0x3D);
            }
            for (; i < n; i++) {
                func_800ADB80(&D_8016B500, 7 - i, 2, 0x3E);
            }
            lim = (D_8020C27C >> 4) & 0xF;
            for (i = 0; i < lim; i++) {
                func_800ADB80(&D_8016B500, i + 12, 2, 0x3D);
            }
            for (; i < n; i++) {
                func_800ADB80(&D_8016B500, i + 12, 2, 0x3E);
            }
        } else {
            lim = D_8020C27C;
            func_800ADBC8(&D_8016B500, 5, 2, &D_8012A964[lim & 0xF]);
            lim = D_8020C27C;
            func_800ADBC8(&D_8016B500, 12, 2, &D_8012A984[(lim >> 4) & 0xF]);
        }
    } else {
        if (D_8013FA0C == 0) {
            lim = D_8020AAA4 - D_8020C068.f4;
            func_800ADBC8(&D_8016B500, 5, 2, &D_8012A9A4[lim]);
            lim = D_8020AAA8 - D_8020C068.f0;
            func_800ADBC8(&D_8016B500, 12, 2, &D_8012A9D4[lim]);
        } else {
            lim = D_8020AAA4 - D_8020C068.f4;
            func_800ADBC8(&D_8016B500, 6, 2, &D_8012AA04[lim]);
            lim = D_8020AAA8 - D_8020C068.f0;
            func_800ADBC8(&D_8016B500, 11, 2, &D_8012AA34[lim]);
        }
    }
}
