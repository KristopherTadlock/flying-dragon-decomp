typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_80351580[];
extern s32 D_80351584[];
extern s32 D_8035ACE8[];
extern s32 D_8035AD70[];
extern void gameLoadTextureDescSlot(s32, s32 *, s32, s32 *);
void func_8031B6E4(s32 arg0, s32 arg1, s32 arg2) {
    arg2 &= 0x80;
    if (arg0 == 0) {
        gameLoadTextureDescSlot(arg1, D_80351580, arg2, D_8035ACE8);
    } else {
        gameLoadTextureDescSlot(arg1, D_80351584, arg2, D_8035AD70);
    }
}
