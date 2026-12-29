#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osPfsVerifyId_func_80106BE0(char*);
s32 __osPfsReadRam_func_80106BE0(s32, s32, s32, void*);

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
s32 osPfsFindFile(Struct_80106BE0A *arg0, u16 arg1, s32 arg2, char *arg3, char *arg4, s32 *arg5) {
    s32 i;
    s32 ret;
    Struct_80106BE0Buf buf;
    s32 flag;
    s32 j;
    if (!(arg0->unk0 & 1)) {
        return 5;
    }
    ret = __osPfsVerifyId_func_80106BE0(arg0);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < arg0->unk50; i++) {
        ret = __osPfsReadRam_func_80106BE0(arg0->unk4, arg0->unk8, (u16)(arg0->unk5C + i), &buf);
        if (ret != 0) {
            return ret;
        }
        if (buf.unk4 == arg1 && buf.unk0 == arg2) {
        flag = 0;
        if (arg3 != 0) {
            for (j = 0; j < 16; j++) {
                if (buf.unk10[j] != arg3[j]) { flag = 1; break; }
            }
        }
        if (arg4 != 0 && flag == 0) {
            for (j = 0; j < 4; j++) {
                if (buf.unkC[j] != arg4[j]) { flag = 1; break; }
            }
        }
        if (flag == 0) {
            *arg5 = i;
            return ret;
        }
        }
    }
    *arg5 = -1;
    return 5;
}
