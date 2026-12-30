/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad0[4]; s16 unk4; char pad6[0x45A]; s16 unk460; } S;
typedef struct { char pad0[0x104]; s32 unk104; char pad108[0x2D4]; s32 unk3DC; } T;
typedef struct { char pad0[0x104]; s32 unk104; } U;
extern T *D_801224C0;
extern s32 D_8012A084;
extern U *D_8020AD5C;
extern U *D_8020AD6C;
extern S D_8020B780;



void func_800A73C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var;
    D_8020B780.unk4 = arg0;
    D_8020B780.unk460 = arg1;
    D_801224C0->unk104 &= 0xDFFFFFFF;
    D_801224C0->unk3DC &= 0xDFFFFFFF;
    if (arg0 == 0x162 || arg1 == 0x162) {
        D_8012A084 = 0;
    } else {
        D_8012A084 = 1;
    }
    if (arg3 != 0) {
        func_800FF440();
        func_800FF440();
        gameFadeInBlocking(0, 0xC);
    }
    var = 0;
    while (1) {
        func_800FF440();
        func_800DC350(0, 1);
        switch (arg2) {
        case 0:
            if (D_8020AD5C->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 1:
            if (D_8020AD6C->unk104 & 0xC0000000) {
                var = 1;
            }
            break;
        case 2:
            if (D_8020AD5C->unk104 & 0xC0000000) {
                D_8020AD5C->unk104 |= 0x20000000;
            }
            if (D_8020AD6C->unk104 & 0xC0000000) {
                D_8020AD6C->unk104 |= 0x20000000;
            }
            if (D_8020AD5C->unk104 & D_8020AD6C->unk104 & 0x20000000) {
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                var = 1;
                D_8020AD6C->unk104 &= 0xDFFFFFFF;
            }
            break;
        }
        if (var != 0) {
            break;
        }
    }
    D_8012A084 = 0;
}
