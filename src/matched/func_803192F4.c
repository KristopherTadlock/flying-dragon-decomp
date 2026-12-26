typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct {
    s16 unk0;
    char pad[0xE];
} Item;

typedef struct {
    s32 unk0;
    s32 unk4;
} Pair;

extern Item D_80352088[];
extern s32 D_8020FED4;
extern s32 D_8035EAD0[];
extern Pair D_8035EAB0[];

s32 func_803192F4(s32 arg0, s32 arg1) {
    s32 v = D_80352088[arg1].unk0;
    if ((v == 0x14) || (v == 0x11) || (v == 0x13)) {
        if (D_8020FED4 == 0) {
            if (D_8035EAD0[arg0] == 0) {
                v = 4;
            }
        } else if (v == 0x11) {
            if (D_8035EAB0[arg0].unk0 == 0) {
                v = (D_8035EAB0[arg0].unk4 == 0) ? 0x10 : 0x13;
            }
        } else {
            if (D_8035EAB0[arg0].unk4 == 0) {
                v = 0x10;
            }
        }
    }
    return v;
}
