typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_80355224[];
extern s32 D_80355234[];
extern s32 D_8035EAE8;
extern s32 D_8035EAEC;
extern s32 D_8035EAF0;
void gameClearSpriteQueue(void);
s32 func_8032EFC8(void);
void func_803326B0(void);
void func_8033FAF4(s32);
void func_8032EEC0(s32 arg0) {
    s32 done;
    done = 0;
    do {
        switch (func_8032EFC8()) {
        case 0:
            done = 1;
            break;
        case 1:
            gameClearSpriteQueue();
            if (D_8035EAE8 == 0) {
                func_8033FAF4(D_80355224[D_8035EAEC]);
                func_803326B0();
                D_8035EAE8 = 0;
            } else {
                func_8033FAF4(D_80355234[D_8035EAF0]);
                func_803326B0();
                D_8035EAE8 = 1;
            }
            break;
        }
    } while (done == 0);
}
