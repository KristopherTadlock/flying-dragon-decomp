/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void *memset(void *, int, int);
int __osMotorSetState(Struct_D_8012C3C4 *s, int a1) {
    int dummy[2];
    unsigned char *p;
    int ret;
    int i;
    p = (unsigned char *)&(*((char (*)[64])((char*)&D_8020E970 + ((s->unk8)) * 64)));
    if (!((s->unk0) & 8)) return 5;
    osSiGetAccess();
    (*((s32*)((char*)(((char*)&D_8020E970+((s->unk8))*64))+0x3C))) = 1;
    p += (s->unk8);
    for (i = 0; i < 0x20; ) {
        p[i + 6] = a1;
        i++;
    }
    D_8020E920 = 0xFE;
    __osSiRawStartDma(1, ((char*)&D_8020E970 + ((s->unk8)) * 64));
    osRecvMesg((s->unk4), 0, 1);
    __osSiRawStartDma(0, ((char*)&D_8020E970 + ((s->unk8)) * 64));
    osRecvMesg((s->unk4), 0, 1);
    ret = p[2] & 0xC0;
    if (ret == 0) {
        if (a1 == 0) {
            if (p[0x26] != 0) ret = 4;
        } else {
            if (p[0x26] != 0xEB) ret = 4;
        }
    }
    osSiRelAccess();
    return ret;
}
