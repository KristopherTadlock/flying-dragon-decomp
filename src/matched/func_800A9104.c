typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { char pad30[0x30]; s16 unk30; char pad45C[0x42A]; } S;
extern S D_8020B780[];
extern s32 D_8020C27C;
extern s32 D_8020C288;
extern s32 D_8020FF78;
void func_800A9104(void) {
    s32 lo;
    s32 hi;
    if (D_8020B780[0].unk30 == D_8020B780[1].unk30) {
        D_8020C288 = 0xFF;
        lo = (D_8020C27C & 0xF) + 1;
        hi = ((D_8020C27C >> 4) & 0xF) + 1;
        if (lo < D_8020FF78 && hi < D_8020FF78) {
            D_8020C27C += 0x11;
        }
    } else if (D_8020B780[1].unk30 < D_8020B780[0].unk30) {
        D_8020C288 = 0;
        D_8020C27C += 1;
    } else {
        D_8020C288 = 1;
        D_8020C27C += 0x10;
    }
}
