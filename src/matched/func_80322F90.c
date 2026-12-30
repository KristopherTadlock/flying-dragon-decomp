typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8020FED4;
extern s32 D_8035EAB0[];
extern s32 D_8035EAD0;
extern s32 D_8035FA08;
extern s32 D_8035FA20;
extern s32 D_8035FA34;
void gamePlaySound(s32);
void func_8031F22C(s32, s32, s32, s32);
void func_803246B8(s32);
void func_8032670C(void);
void func_80322F90(void) {
    gamePlaySound(0x1F);
    func_803246B8(1);
    D_8035FA20++;
    if (D_8020FED4 == 0) {
        if (D_8035FA20 == 10) {
            if (D_8035EAD0 == 0) {
                D_8035FA20 = 0;
            }
        }
    } else {
        if (D_8035FA20 == 10) {
            if (D_8035EAB0[0] == 0) {
                if (D_8035EAB0[1] == 0) {
                    D_8035FA20 = 0;
                } else {
                    D_8035FA20 = 11;
                }
            }
        } else if (D_8035FA20 == 11) {
            if (D_8035EAB0[1] == 0) {
                D_8035FA20 = 0;
            }
        }
    }
    if (D_8035FA20 == D_8035FA08) {
        D_8035FA20 = 0;
    }
    func_803246B8(0);
    func_8031F22C(0, D_8035FA20, D_8035FA34, D_8020FED4 + 2);
    if (D_8020FED4 != 0) {
        func_8032670C();
    }
}
