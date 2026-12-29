/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_8010EB70(char *, s32);
s32 func_8010E940(s32, s32, u16, char *);
void func_8010DBE4(char *, u16 *, u16 *);
s32 func_8010E6F0(s32, s32, u16, char *, s32);
s32 func_8010E030(char *arg0, char *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_8010E940((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        func_8010DBE4(arg1, &sp52, &sp50);
        if ((*((u16*)((char*)(arg1)+0x1C))) == sp52 && (*((u16*)((char*)(arg1)+0x1E))) == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_8010E6F0((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[j], arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
