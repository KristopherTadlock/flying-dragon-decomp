#include "common.h"









typedef struct {
    s16 f0;
    u8 pad2[4];
    s16 f6;
    u8 pad8[4];
} E_func_800D0BD0;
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
} A_func_800D0BD0;
typedef struct {
    u8 pad0[4];
    s32 f4;
} B_func_800D0BD0;
typedef struct {
    u8 pad0[0x74];
    E_func_800D0BD0 *f74;
} C_func_800D0BD0;
extern A_func_800D0BD0 *D_8020AD64_func_800D0BD0;
extern B_func_800D0BD0 *D_8020AD5C_func_800D0BD0;
extern C_func_800D0BD0 *D_8020AD68_func_800D0BD0;
extern u8 D_801305F4_func_800D0BD0[];
extern s32 D_8020FED8_func_800D0BD0;
extern s32 D_8020C104_func_800D0BD0;
s32 func_800D8AB0();
s32 func_800CE1A0();
s32 func_800D0BD0(void) {
    s32 s3;
    s32 b;
    E_func_800D0BD0 *e;
    s32 v;
    s32 t;
    s32 s0;
    s32 s2;
    v = D_8020AD64_func_800D0BD0->f30;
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
    b = D_801305F4_func_800D0BD0[D_8020AD5C_func_800D0BD0->f4];
    e = D_8020AD68_func_800D0BD0->f74;
    for (; e->f0 != 0xFF; e++) {
        t = e->f6;
        s3 = e->f0 & 0xF;
        s2 = func_800D8AB0(b, s3);
        if ((D_8020FED8_func_800D0BD0 == 1 && D_8020C104_func_800D0BD0 == 0) ||
            (D_8020AD64_func_800D0BD0->f2F8 & 1)) {
            s2 = D_8020AD64_func_800D0BD0->f1A4;
        }
        if (s2 >= D_8020AD64_func_800D0BD0->f1A4) {
            switch (s3) {
            case 0:
                if (D_8020AD64_func_800D0BD0->f211 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 1:
                if (D_8020AD64_func_800D0BD0->f221 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 2:
                if (D_8020AD64_func_800D0BD0->f231 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 3:
                if (D_8020AD64_func_800D0BD0->f241 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 4:
                if (D_8020AD64_func_800D0BD0->f251 != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            }
        }
    }
    return 0;
success:
    D_8020AD64_func_800D0BD0->f2DC = b;
    D_8020AD64_func_800D0BD0->f2DD = s3;
    D_8020AD64_func_800D0BD0->f2DF = s2;
    D_8020AD64_func_800D0BD0->f2E4 = 1;
    return t;
}
