#include "types.h"
#include "structs.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
  
typedef struct { char pad[0x1E0]; s32 unk1E0; char pad2[2]; u8 unk1E6; s8 unk1E7; char pad3[1]; s8 unk1E9; char pad4[6]; u8 unk1F0; s8 unk1F1; s8 unk1F2; s8 unk1F3; char pad5[0xFC]; s32 unk2F0; s32 unk2F4; char pad6[0x104]; s32 unk3FC; char pad7[2]; s8 unk402; char pad8[0x15]; s32 unk418; s32 unk41C; } S_func_800D80E8;
void func_800D80E8_func_800D80E8(S_func_800D80E8 *arg0, s8 *arg1, unsigned int arg2) {
    *arg1 = 0;
    switch (arg2) {
    case 0x0:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 2);
        return;
    case 0x1:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 3);
        return;
    case 0x2:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 4);
        return;
    case 0x3:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 5);
        return;
    case 0x4:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 6);
        return;
    case 0x5:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 7);
        return;
    case 0x6:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 0xA);
        return;
    case 0x7:
        arg0->unk1E6 = (u8) (arg0->unk1E6 | 1);
        return;
    case 0x8:
        arg0->unk1E6 = (u8) (arg0->unk1E6 | 2);
        return;
    case 0x9:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + ((s32) arg0->unk1E0 / 30));
        return;
    case 0xA:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 2);
        return;
    case 0xB:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 3);
        return;
    case 0xC:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 4);
        return;
    case 0xD:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 5);
        return;
    case 0xE:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 6);
        return;
    case 0xF:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 0xA);
        return;
    case 0x10:
        arg0->unk1E6 = (u8) (arg0->unk1E6 | 0x10);
        return;
    case 0x11:
        arg0->unk1E6 = (u8) (arg0->unk1E6 | 0x20);
        return;
    case 0x12:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + ((s32) arg0->unk1E0 / 30));
        return;
    case 0x13:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 2);
        return;
    case 0x14:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 3);
        return;
    case 0x15:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 4);
        return;
    case 0x16:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 5);
        return;
    case 0x17:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 6);
        return;
    case 0x18:
        arg0->unk1F1 = (s8) (arg0->unk1F1 - 5);
        return;
    case 0x19:
        arg0->unk1F1 = (s8) (arg0->unk1F1 - 7);
        return;
    case 0x1A:
        arg0->unk1F1 = (s8) (arg0->unk1F1 - 6);
        return;
    case 0x1B:
        arg0->unk1F1 = (s8) (arg0->unk1F1 - 8);
        return;
    case 0x1C:
        arg0->unk1F0 = (u8) (arg0->unk1F0 | 4);
        return;
    case 0x1D:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 5);
        return;
    case 0x1E:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 7);
        return;
    case 0x1F:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 6);
        return;
    case 0x20:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 8);
        return;
    case 0x21:
        arg0->unk1F0 = (u8) (arg0->unk1F0 | 0x40);
        return;
    case 0x28:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x1000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x1000);
        return;
    case 0x29:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x2000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x2000);
        return;
    case 0x2A:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x4000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x4000);
        return;
    case 0x2B:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x8000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x8000);
        return;
    case 0x2C:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x10000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x10000);
        return;
    case 0x2D:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x20000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x20000);
        return;
    case 0x2E:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x40000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x40000);
        return;
    case 0x2F:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x80000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x80000);
        arg0->unk418 = (s32) (0x28 - (arg0->unk3FC * 2));
        return;
    case 0x30:
        *arg1 = 1;
        return;
    case 0x31:
        *arg1 = 5;
        return;
    case 0x32:
        *arg1 = 4;
        return;
    case 0x33:
        *arg1 = 2;
        return;
    case 0x34:
        *arg1 = 3;
        return;
    case 0x35:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x20);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x20);
        return;
    case 0x36:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x100000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x100000);
        arg0->unk41C = 0xF;
        return;
    case 0x37:
        arg0->unk1E7 = (s8) (arg0->unk1E7 - 2);
        return;
    case 0x39:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + ((s32) arg0->unk1E0 / 30));
        return;
    case 0x3B:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x400000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x400000);
        return;
    case 0x3C:
        arg0->unk1E7 = (s8) (arg0->unk1E7 + 1);
        return;
    case 0x3D:
        arg0->unk1E9 = (s8) (arg0->unk1E9 + 1);
        return;
    case 0x4C:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 8);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 8);
        return;
    case 0x4E:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x100);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x100);
        return;
    case 0x4F:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x400);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x400);
        return;
    case 0x61:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x80000000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x80000000);
        arg0->unk402 = (s8) (((s32) arg0->unk3FC / 3) + 2);
        return;
    case 0x62:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x80000000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x80000000);
        arg0->unk402 = (s8) (((s32) arg0->unk3FC / 3) + 3);
        return;
    case 0x63:
        arg0->unk2F0 = (s32) (arg0->unk2F0 | 0x80000000);
        arg0->unk2F4 = (s32) (arg0->unk2F4 | 0x80000000);
        arg0->unk402 = (s8) (((s32) arg0->unk3FC / 3) + 4);
        return;
    case 0x64:
        arg0->unk1F2 = (s8) (arg0->unk1F2 + 1);
        return;
    case 0x65:
        arg0->unk1F1 = (s8) (arg0->unk1F1 - 2);
        return;
    case 0x66:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 2);
        return;
    case 0x6F:
        arg0->unk1F3 = (s8) (arg0->unk1F3 - 4);
        /* fallthrough */
    default:
        return;
    }
}
