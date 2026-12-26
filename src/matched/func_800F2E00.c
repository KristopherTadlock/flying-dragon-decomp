typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x1A4];
    u8 f1A4;
    u8 f1A5;
    u8 pad1A6[0x27A];
    s32 f420;
    u8 pad424[0x10];
    u8 f434[0xF];
    u8 f443[10];
    u8 pad44D[0xF];
} A;
typedef struct {
    u8 pad0[0xA3];
    u8 fA3;
    u8 padA4[0x258];
} B;
extern A D_8020B780[];
extern B D_8020AEA8[];
extern u8 D_80130230[];
extern s32 D_80209190;
extern s32 D_8020FFE4;
extern s32 D_8020FFF0;
extern s32 D_8020C294;
void func_800F2E00(s32 idx) {
    A *a;
    B *b;
    s32 i;
    s32 j;
    a = &D_8020B780[idx];
    for (i = 0; i < 10; i++) {
        a->f443[i] = 0;
    }
    b = &D_8020AEA8[idx];
    if ((b->fA3 & 0xC0) == 0x40) {
        a->f443[7] = 1;
        a->f443[6] = 1;
        a->f443[5] = 1;
        a->f443[3] = 1;
        if (D_80209190 < 6) {
            if ((idx != 0 ? D_8020FFF0 : D_8020FFE4) == 0 &&
                D_8020C294 == 0) {
                goto tail;
            }
        }
        a->f443[0] = 1;
        for (i = 1; i < 10; i++) {
            a->f443[i] = 1;
        }
        a->f420 = 0x1E;
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 15; j++) {
                if (a->f434[j] == D_80130230[i]) {
                    a->f443[i] = 1;
                }
            }
        }
        if (a->f443[3] != 0) {
            a->f420 = 0x1E;
        }
    }
tail:
    if (a->f443[4] != 0 && a->f1A4 < a->f1A5) {
        a->f1A4++;
    }
    if (a->f443[8] != 0 && a->f1A4 < a->f1A5) {
        a->f1A4++;
    }
}
