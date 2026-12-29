/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800C9E98(char *arg0) {
    char *v1;
    Struct_801224C0 *a2;
    float d;
    v1 = (*((char**)((char*)(arg0)+0x74)));
    switch ((*((u16*)((char*)(v1)+0x14)))) {
    case 0:
        a2 = D_801224C0 == (*((Struct_801224C0**)((char*)(arg0)+0x70))) ? D_801224C0 + 1 : D_801224C0;
        switch ((*((s16*)((char*)(arg0)+0x2)))) {
        case 0:
            (*((f32*)((char*)(arg0)+0x34))) = (a2->unk18);
            (*((f32*)((char*)(arg0)+0x3C))) = (a2->unk20);
            break;
        case 1:
            (*((u16*)((char*)(v1)+0x14))) = (*((u16*)((char*)(v1)+0x14))) + 1;
            (*((s32*)((char*)(arg0)+0x40))) = 0;
            break;
        default:
            d = (a2->unk18) - (*((f32*)((char*)(arg0)+0x34)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x34))) = (*((f32*)((char*)(arg0)+0x34))) + d;
            d = (a2->unk20) - (*((f32*)((char*)(arg0)+0x3C)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x3C))) = (*((f32*)((char*)(arg0)+0x3C))) + d;
            break;
        }
        goto ret1;
    case 1:
        if ((*((u16*)((char*)(arg0)))) & 0x4000) {
            (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
            return 0;
        }
        goto ret1;
    }
ret1:
    return 1;
}
