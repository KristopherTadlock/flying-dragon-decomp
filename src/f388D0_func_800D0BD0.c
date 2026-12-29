#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_800D8AB0();
s32 func_800CE1A0();
s32 func_800D0BD0(void) {
    s32 s3;
    s32 b;
    char *e;
    s32 v;
    s32 t;
    s32 s0;
    s32 s2;
    v = (D_8020AD64->unk30);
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
    b = D_801305F4[(D_8020AD5C->unk4)];
    e = (*((char**)((char*)(D_8020AD68)+0x74)));
    for (; (*((s16*)((char*)(e)))) != 0xFF; e += 12) {
        t = (*((s16*)((char*)(e)+0x6)));
        s3 = (*((s16*)((char*)(e)))) & 0xF;
        s2 = func_800D8AB0(b, s3);
        if ((D_8020FED8 == 1 && D_8020C104 == 0) ||
            ((D_8020AD64->unk2F8) & 1)) {
            s2 = (D_8020AD64->unk1A4);
        }
        if (s2 >= (D_8020AD64->unk1A4)) {
            switch (s3) {
            case 0:
                if ((D_8020AD64->unk211) != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 1:
                if ((D_8020AD64->unk221) != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 2:
                if ((D_8020AD64->unk231) != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 3:
                if ((D_8020AD64->unk241) != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            case 4:
                if ((D_8020AD64->unk251) != 0 && func_800CE1A0(s0) != 0) {
                    goto success;
                }
                break;
            }
        }
    }
    return 0;
success:
    (D_8020AD64->unk2DC) = b;
    (D_8020AD64->unk2DD) = s3;
    (D_8020AD64->unk2DF) = s2;
    (D_8020AD64->unk2E4) = 1;
    return t;
}
