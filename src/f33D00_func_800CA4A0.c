#include "types.h"
#include "structs.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct {
    char pad[0x54];
    int unk54;
} S_func_800CA4A0;
typedef struct {
    char pad[0x104];
    int unk104;
    char pad2[0x30];
    unsigned char *unk138;
    int unk13C;
    char *unk140;
} T_func_800CA4A0;
typedef struct {
    unsigned short unk0;
    char pad[0x1A];
    short *unk1C;
    char pad2[0x20];
    int unk40;
    char pad3[0x2C];
    T_func_800CA4A0 *unk70;
    int unk74;
} U_func_800CA4A0;
extern T_func_800CA4A0 *D_801224C0_func_800CA4A0;
extern S_func_800CA4A0 D_8020B780_func_800CA4A0;
extern S_func_800CA4A0 D_8020BBDC_func_800CA4A0;
int func_800CA4A0_func_800CA4A0(U_func_800CA4A0 *arg0) {
    T_func_800CA4A0 *v0;
    S_func_800CA4A0 *v1;
    v0 = arg0->unk70;
    if (v0 == D_801224C0_func_800CA4A0) {
        v1 = &D_8020B780_func_800CA4A0;
    } else {
        v1 = &D_8020BBDC_func_800CA4A0;
    }
    if (v0 == 0) {
        goto ret1;
    }
    if (arg0->unk0 == 0) {
        goto ret1;
    }
    switch (arg0->unk40) {
    case 0:
    case 1:
        if ((v0->unk104 & 0x20000) && v0->unk13C == arg0->unk40 && v0->unk138 != 0 && arg0->unk74 == *v0->unk138) {
            goto ret1;
        }
        return 0;
    case 3:
    case 5:
    case 6:
        if (v0->unk13C == arg0->unk40 && v0->unk138 != 0 && arg0->unk74 == v0->unk140[*v0->unk138 - 1]) {
            goto ret1;
        }
        return 0;
    case 2:
    case 4:
    case 7:
        if (v0->unk13C == arg0->unk40 && v1->unk54 != 5 && v0->unk138 != 0 && arg0->unk74 == v0->unk140[*v0->unk138 - 1]) {
            goto ret1;
        }
        {
            int x = arg0->unk0;
            if (x & 0x4000) {
                return 0;
            }
            arg0->unk0 = x | 0x4000;
            if (arg0->unk1C != 0) {
                *arg0->unk1C = 0;
            }
        }
        goto ret1;
    }
    ret1:
    return 1;
}
