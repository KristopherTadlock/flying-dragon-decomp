/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { s32 unk0; char pad4[0x45C - 4]; } S_BA78;
typedef struct { char pad0[0x2F8]; s32 unk2F8; char pad2FC[0x45C - 0x2FC]; } S_B780;
extern S_BA78 D_8020BA78[];
extern S_B780 D_8020B780[];
extern s32 D_8020C298;
extern s32 D_8020C038;
typedef struct { u16 unk0; char pad2[0xC]; } S_E;
typedef struct { S_E unk0[100]; } S_MID;
typedef struct { char pad0[0x505E]; S_MID unk505E[1]; } S_OUT;
extern S_OUT D_8020FE80;
void func_800F3130(s32 arg0) {
    S_B780 *p;
    s32 i;
    switch (D_8020C298) {
    case 0:
        D_8020BA78[arg0].unk0 = 6;
        break;
    case 1:
        D_8020BA78[arg0].unk0 = 0x140;
        break;
    case 2:
        p = &D_8020B780[arg0];
        if (arg0) {}
        p->unk2F8 = 0x200;
        for (i = 0; i < 100; i++) {
            if (D_8020FE80.unk505E[D_8020C038].unk0[i].unk0 == 0xB8) {
                p->unk2F8 = 0;
            }
        }
        p->unk2F8 |= 1;
        break;
    }
}
