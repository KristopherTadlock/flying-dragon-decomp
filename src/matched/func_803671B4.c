typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80372878;
extern s32 D_8037288C;
extern s32 D_80373978[];
extern void func_800AC384(s32, s32 *, s32);
extern void func_80367DD0(s32, s32 *, s32);
void func_803671B4(s32 arg0, s32 *arg1) {
    s32 v;
    if (!(arg0 & 0xC000)) {
        if (arg0 & 0xC00) {
            func_800AC384(0x1F, arg1, arg0);
            if (arg0 & 0x800) {
                D_8037288C--;
                v = D_8037288C;
                if (v < 0) {
                    v = D_8037288C = 4;
                }
            } else {
                D_8037288C++;
                v = D_8037288C;
                if (v >= 5) {
                    D_8037288C = 0;
                    v = 0;
                }
            }
            func_80367DD0(D_80373978[v], arg1, arg0);
        }
        if (arg0 & 0x300) {
            func_800AC384(0x1F, arg1, arg0);
            if (arg0 & 0x200) {
                if (D_8037288C == 0 || D_8037288C == 4 || (D_8037288C == 3 && D_80372878 == 0)) {
                    if (*arg1 == 0) {
                        *arg1 = *arg1 + 1;
                    }
                } else {
                    if (*arg1 != 0) {
                        *arg1 = *arg1 - 1;
                    }
                }
            } else if (D_8037288C == 0 || D_8037288C == 4 || (D_8037288C == 3 && D_80372878 == 0)) {
                if (*arg1 != 0) {
                    *arg1 = *arg1 - 1;
                }
            } else {
                if (*arg1 == 0) {
                    *arg1 = *arg1 + 1;
                }
            }
        }
    }
}
