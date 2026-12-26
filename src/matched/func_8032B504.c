typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern s32 func_8032B5B8(void);
extern void func_8033C040(s32);
extern void func_803464AC(void *);
extern void func_8032C540(s32);
extern s32 D_8035E788;
extern s32 D_8035EBA8;
void func_8032B504(void) {
    s32 done;
    s32 v;
    s32 x;
    done = 0;
    while (done == 0) {
        v = func_8032B5B8();
        switch (v) {
        case 0:
            done = 1;
            break;
        case 1:
            x = D_8035E788;
            if (x == 2) {
                func_8033C040(9);
                func_803464AC(&D_8035EBA8);
            } else {
                func_8032C540(x);
            }
            break;
        }
    }
}
