#include "common.h"

typedef struct { char pad[0x190]; int unk190; } S_func_800B98A0;
extern unsigned short D_80209230_func_800B98A0;
unsigned int func_80098B28();
int func_800B98A0(S_func_800B98A0 *arg0) {
    unsigned int s1;
    unsigned short s0;
    s1 = func_80098B28();
    s1 ^= func_80098B28();
    s1 += func_80098B28();
    s1 ^= func_80098B28();
    s1 >>= 8;
    s0 = s1 % arg0->unk190;
    if (arg0->unk190 == 0) {
        return 0xFF;
    }
    if (s0 == D_80209230_func_800B98A0) {
        for (; s0 == 0; s0--) {
            s1 = func_80098B28();
        }
        s0 = s1 % arg0->unk190;
    }
    D_80209230_func_800B98A0 = s0;
    return ((unsigned char *)((unsigned short *)arg0 + s0))[0];
}

#pragma GLOBAL_ASM("asm/nonmatchings/f244A0/func_800B9998.s")

struct S_func_800B9C8C_func_800B9C8C { char pad[0x190]; int unk190; };
struct L_func_800B9C8C_func_800B9C8C { char pad[5]; unsigned char unk5; unsigned char unk6; char pad2[0x11]; };
void func_800CB6A0_func_800B9C8C(int, struct L_func_800B9C8C_func_800B9C8C *);
int func_800B9998(int);
void func_800B9C8C(struct S_func_800B9C8C_func_800B9C8C *arg0, unsigned char arg1, int arg2) {
    struct L_func_800B9C8C_func_800B9C8C sp;
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0_func_800B9C8C(i, &sp);
        if (sp.unk5 == arg1 && arg2 == sp.unk6 && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[arg0->unk190 * 2] = i;
            arg0->unk190 += 1;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f244A0/func_800B9D54.s")

extern int D_80209234_func_800B9D90;
extern int D_802091C8_func_800B9D90;
extern int D_80209238_func_800B9D90[];
void func_800B9D90(void) {
    if (D_80209234_func_800B9D90 & 1) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 1;
    }
    if (D_80209234_func_800B9D90 & 2) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 2;
    }
    if (D_80209234_func_800B9D90 & 4) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 4;
    }
    if (D_80209234_func_800B9D90 & 8) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 8;
    }
    if (D_80209234_func_800B9D90 & 0x10) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 0x10;
    }
    if (D_80209234_func_800B9D90 & 0x20) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 0x20;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f244A0/func_800B9E84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f244A0/func_800BA004.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f244A0/func_800BA130.s")

extern int D_8020C038_func_800BAEC4;
typedef struct { char pad[6]; unsigned short unk6; char pad2[6]; } E1_func_800BAEC4;
typedef struct { char pad[0x5058]; E1_func_800BAEC4 arr[2][100]; } S1_func_800BAEC4;
typedef struct { char pad[6]; unsigned short unk6; char pad2[0xA]; } E2_func_800BAEC4;
typedef struct { char pad[0x4248]; E2_func_800BAEC4 arr[2][100]; } S2_func_800BAEC4;
extern S1_func_800BAEC4 D_8020FE80_func_800BAEC4;
int func_800BAEC4(unsigned char arg0) {
    int i;
    if (arg0 >= 0x64) {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800BAEC4.arr[D_8020C038_func_800BAEC4][i].unk6 == arg0) {
                return 1;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (((S2_func_800BAEC4 *)&D_8020FE80_func_800BAEC4)->arr[D_8020C038_func_800BAEC4][i].unk6 == arg0) {
                return 1;
            }
        }
    }
    return 0;
}
