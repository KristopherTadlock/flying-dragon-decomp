typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FA34;
extern s32 D_8035FA54;
extern s32 D_8035FA4C;
extern s32 D_8020A878;
extern s32 D_8020FED4;
extern s32 D_8035F948;
extern s32 D_8035FA10;
extern s32 D_8035FA3C;
extern s32 D_8035FA20;
void func_803246B8(s32);
void func_8031F22C(s32, s32, s32, s32);
void func_8032375C(s32 arg0) {
    D_8035FA34++;
    if (D_8035FA34 == 8) {
        D_8035FA34 += 0x80; D_8035FA4C = D_8035FA54 = 0;
    } else if (D_8020A878 != 0) {
        D_8035FA34 += 0x80; D_8035FA4C = D_8035FA54 = 0;
    } else if (D_8020FED4 != 0) {
        D_8035FA10 = D_8035F948 = 0;
    }
    D_8035FA3C = 0;
    func_803246B8(1);
    if (!(D_8035FA34 & 0x80)) func_8031F22C(0, D_8035FA20, D_8035FA34, D_8020FED4 + 2);
}
