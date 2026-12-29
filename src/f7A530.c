#include "types.h"
#include "structs.h"
#include "prototypes.h"
void func_8010FB04_func_8010F930(void);
void func_8010FFDC_func_8010F930(void);
void func_80115780_func_8010F930(u8*, u8*, s32);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
typedef struct C_func_8010F930 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[4];
} C_func_8010F930;
typedef struct B_func_8010F930 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    char pad9[3];
    C_func_8010F930 *unkC;
    C_func_8010F930 *unk10;
} B_func_8010F930;
typedef struct A_func_8010F930 {
    char pad0[4];
    void *unk4;
    char pad8[0x18 - 8];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    B_func_8010F930 *unk28;
    s32 unk2C;
    char pad30[8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} A_func_8010F930;



void func_8010F930_func_8010F930(A_func_8010F930 *arg0, s32 arg1, B_func_8010F930 *arg2) {
    switch (arg1) {
    case 5:
        arg0->unk28 = arg2;
        arg0->unk44 = arg2->unk0;
        arg0->unk38 = 0;
        switch (arg2->unk8) {
        case 0: {
            arg0->unk4 = func_8010FFDC_func_8010F930;
            arg0->unk28->unk4 = (arg0->unk28->unk4 / 9) * 9;
            arg0->unk2C = (arg0->unk28->unk10->unk0 << 4) * arg0->unk28->unk10->unk4;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
                func_80115780_func_8010F930((char *)arg0->unk28->unkC + 0xC, arg0->unk18, 0x20);
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        case 1: {
            arg0->unk4 = func_8010FB04_func_8010F930;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        }
        break;
    case 4:
        arg0->unk3C = 0;
        arg0->unk40 = 1;
        arg0->unk38 = 0;
        if (arg0->unk28 != 0) {
            arg0->unk44 = arg0->unk28->unk0;
            if (arg0->unk28->unk8 == 0) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            } else if (arg0->unk28->unk8 == 1) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            }
        }
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/func_8010FB04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/func_8010FEB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/func_8010FFDC.s")
