#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 __osPfsVerifyId(char *);
s32 __osPfsAccessInodeTable(char *, u16 *, s32, s32);
s32 osPfsFreeBlocks(char *arg0, s32 *arg1) {
    s32 count;
    s32 i;
    u16 buf[128];
    s32 j;
    s32 start;
    s32 ret;
    count = 0;
    if (!((*((s32*)((char*)(arg0)))) & 1)) {
        return 5;
    }
    ret = __osPfsVerifyId(arg0);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < (*((u8*)((char*)(arg0)+0x64))); i = (u8) (i + 1)) {
        ret = __osPfsAccessInodeTable(arg0, buf, 0, i & 0xFF);
        if (ret != 0) {
            return ret;
        }
        if (i > 0) {
            start = 1;
        } else {
            start = (*((s32*)((char*)(arg0)+0x60)));
        }
        for (j = start; j < 128; j++) {
            if (buf[j] == 3) {
                count++;
            }
        }
    }
    *arg1 = count << 8;
    return 0;
}
