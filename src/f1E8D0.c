#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3CD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3F88.s")

typedef struct { short unk0; short unk2; } S_func_800B4048;
extern S_func_800B4048 D_8012A788[];
int func_800B4048(int arg0) {
    return D_8012A788[arg0].unk0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B405C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B40E4.s")


typedef struct { short f0; short f1; } S_func_800B424C;
typedef struct { unsigned char f0; unsigned char f1; } T_func_800B424C;
extern char D_8016B518;
extern T_func_800B424C D_8012A820[];
extern unsigned short D_8012A938[];
void func_800AE038_func_800B424C();
void func_800B424C(int arg0, int arg1, int arg2, S_func_800B424C *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        func_800AE038_func_800B424C(&D_8016B518, arg3->f0, arg3->f1, 0x10, 0x10, D_8012A820[arg1].f0, D_8012A820[arg1].f1, D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B4304.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B43D8.s")
