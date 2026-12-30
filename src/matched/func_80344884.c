typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

extern s32 D_8035FAD8;
extern s32 gamePadPressed;
extern s32 D_8035FB14;
extern s32 D_8035FAE0;
extern s32 D_80357D4C[];
void gamePlaySound(s32);
void func_80344F24(s32, s32, s32, s32);
void func_80344884(void) {
    if (D_8035FAD8 == 1 && (gamePadPressed & 0x03000300)) {
        gamePlaySound(0x1F);
        if (gamePadPressed & 0x02000200) {
            if (--D_8035FB14 < 0) D_8035FB14 = D_80357D4C[D_8035FAE0];
        } else {
            if (++D_8035FB14 > D_80357D4C[D_8035FAE0]) D_8035FB14 = 0;
        }
    }
    func_80344F24(0x12, 0x17, 2, D_8035FB14);
}
