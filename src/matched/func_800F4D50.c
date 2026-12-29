/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct A { char pad[0x104]; s32 unk104; char pad2[0x84]; s32 unk18C; s32 unk190; };
struct B { char pad[0x30]; s16 unk30; char pad2[0x45A]; s16 unk48C; };
struct C { char pad[0xC]; s32 unkC; };
extern struct A *D_8020AD5C;
extern struct A *D_8020AD6C;
extern struct B D_8020B780;
extern struct C D_8013FCE8;
extern struct C D_8013FCF8;
extern u8 D_8020AD30;
extern s32 D_8020C2C8;
extern s32 D_8020FED4;
   
void func_800F4D50(void) {
    s32 flag;
    D_8020C2C8 = 3;
    D_8020AD30 = 0;
    if (D_8020B780.unk48C == D_8020B780.unk30) {
        D_8020AD30 = 1;
        func_800DC350(1, 0);
        if (D_8020FED4 != 0) {
            func_800ED978(0x165);
        } else {
            func_800ED978(0x55);
        }
        flag = 0;
        D_8020AD5C->unk104 &= 0xDFFFFFFF;
        goto common;
    } else {
        flag = (D_8020B780.unk48C < D_8020B780.unk30) ? 1 : 0;
    }
common:
    func_800DC350(flag, flag ^ 1);
    if (D_8020FED4 != 0) {
        func_800ED978(0x165);
    } else {
        func_800ED978(0x55);
    }
    D_8020AD5C->unk104 &= 0xDFFFFFFF;
    while (1) {
        func_800FF440();
        D_8013FCE8.unkC = 1;
        D_8013FCF8.unkC = 1;
        func_800FFA98();
        func_800DC350(flag, flag ^ 1);
        if (D_8020AD5C->unk18C == D_8020AD5C->unk190 || D_8020AD6C->unk18C == D_8020AD6C->unk190) break;
    }
    D_8020AD5C->unk104 |= 0x20000000;
    D_8020AD6C->unk104 |= 0x20000000;
    D_8020C2C8 = 0;
}
