typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    s16 f0;
    u8 pad2[4];
    s16 f6;
    u8 pad8[4];
} E;
typedef struct {
    u8 pad0[0x30];
    s16 f30;
    u8 pad32[0x172];
    u8 f1A4;
    u8 pad1A5[0x6C];
    u8 f211;
    u8 pad212[0xF];
    u8 f221;
    u8 pad222[0xF];
    u8 f231;
    u8 pad232[0xF];
    u8 f241;
    u8 pad242[0xF];
    u8 f251;
    u8 pad252[0x8A];
    u8 f2DC;
    u8 f2DD;
    u8 pad2DE[1];
    u8 f2DF;
    u8 pad2E0[4];
    s32 f2E4;
    u8 pad2E8[0x10];
    s32 f2F8;
} A;
typedef struct {
    u8 pad0[4];
    s32 f4;
} B;
typedef struct {
    u8 pad0[0x74];
    E *f74;
} C;
extern A *D_8020AD64;
extern B *D_8020AD5C;
extern C *D_8020AD68;
extern u8 D_801305F4[];
extern s32 D_8020FED8;
extern s32 D_8020C104;
s32 func_800D8AB0();
s32 func_800CE1A0();
s32 func_800D0BD0(void) {
    s32 s3;
    s32 b;
    E *e;
    s32 v;
    s32 t;
    s32 s0;
    s32 s2;
    v = D_8020AD64->f30;
    s0 = 0x14;
    if (v < 0x96) {
        s0 = 0x1E;
        if (v < 0x64) {
            s0 = 0x32;
            if (v < 0x32) {
                s0 = 0x50;
            }
        }
    }
    b = D_801305F4[D_8020AD5C->f4];
    e = D_8020AD68->f74;
    for (; e->f0 != 0xFF; e++) {
        t = e->f6;
        s3 = e->f0 & 0xF;
        s2 = func_800D8AB0(b, s3);
        if ((D_8020FED8 == 1 && D_8020C104 == 0) ||
            (D_8020AD64->f2F8 & 1)) {
            s2 = D_8020AD64->f1A4;
        }
        if (s2 >= D_8020AD64->f1A4) {
            switch (s3) {
            case 0:
                if (D_8020AD64->f211 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 1:
                if (D_8020AD64->f221 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 2:
                if (D_8020AD64->f231 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 3:
                if (D_8020AD64->f241 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 4:
                if (D_8020AD64->f251 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            }
        }
    }
    return 0;
success:
    D_8020AD64->f2DC = b;
    D_8020AD64->f2DD = s3;
    D_8020AD64->f2DF = s2;
    D_8020AD64->f2E4 = 1;
    return t;
}
