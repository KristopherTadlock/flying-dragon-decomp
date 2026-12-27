#include "common.h"









typedef struct { s32 w[8]; } Block_func_80324114;
typedef struct { s32 f0; char pad[8]; s32 fC; char pad2[4]; s32 f14; } Entry_func_80324114;
extern s32 D_8035FB10_func_80324114;
extern s32 D_8035FB18_func_80324114;
extern s32 D_8020FED4_func_80324114;
extern u16 D_8035A938_func_80324114[];
extern Block_func_80324114 D_8035344C_func_80324114[];
extern Block_func_80324114 D_8020A818_func_80324114;
extern Entry_func_80324114 D_8020A880_func_80324114[];
extern s32 D_8013F97C_func_80324114;
extern void func_8031F6C0_func_80324114(s32, s32, s32, s32);
extern s32 func_80098B28_func_80324114(void);
extern void func_8031F22C_func_80324114(s32, s32, s32, s32);
extern void func_80326490_func_80324114(void);
s32 func_80324114(void) {
    volatile s32 ret;
    s32 i;
    ret = 1;
    switch (D_8035FB10_func_80324114) {
    case 0:
        for (i = 0; i != 8; i += 4) {
        }
        D_8035A938_func_80324114[i] = 0xFF;
        if (D_8020FED4_func_80324114 != 0) {
            func_8031F6C0_func_80324114(0, 0x80, 0, 0);
        }
        D_8035FB10_func_80324114++;
        break;
    case 1:
        { s32 k;
        k = func_80098B28_func_80324114() % 9;
        for (i = 0; i < 8; i++) {
            D_8020A818_func_80324114.w[i] = D_8035344C_func_80324114[k].w[i];
        } }
        D_8035FB18_func_80324114 = 0;
        ret = 1;
        D_8035FB10_func_80324114++;
        break;
    case 2:
        func_8031F22C_func_80324114(2, D_8020A880_func_80324114[D_8020A818_func_80324114.w[D_8035FB18_func_80324114]].f0, D_8035FB18_func_80324114, D_8020FED4_func_80324114 + 2);
        if (D_8020FED4_func_80324114 != 0) {
            if (D_8020A880_func_80324114[D_8020A818_func_80324114.w[D_8035FB18_func_80324114]].fC != 0xFF) {
                func_8031F6C0_func_80324114(6, 0xC0, D_8035FB18_func_80324114, D_8020A880_func_80324114[D_8020A818_func_80324114.w[D_8035FB18_func_80324114]].f14);
            }
        }
        if (++D_8035FB18_func_80324114 == 8) {
            D_8035FB10_func_80324114++;
        }
        break;
    case 3:
        func_80326490_func_80324114();
        D_8035FB10_func_80324114++;
        break;
    case 4:
        ++D_8035FB18_func_80324114;
            if ((D_8013F97C_func_80324114 & 0x8000) || D_8035FB18_func_80324114 == 0x5A) {
            ret = 0;
        }
        break;
    }
    return ret;
}
