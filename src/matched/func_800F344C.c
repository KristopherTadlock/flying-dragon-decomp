/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800D7EBC(char *);
extern void func_800F3054(s32, s32);
extern void func_800F3130(s32);
extern void func_800F3300(s32, s32);
extern void func_80115F60(s32, s32);
void func_800F344C(void) {
    func_80115F60((*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x3C))), (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x3C))));
    D_8020C304 = 0;
    D_8020C26B = 0;
    switch ((D_8020FE80.unk70)) {
    case 0:
        D_8020C308 = 1.0f;
        break;
    case 1:
        D_8020C308 = D_80136A00;
        break;
    case 2:
        D_8020C308 = D_80136A04;
        break;
    case 3:
        D_8020C308 = D_80136A08;
        break;
    }
    if (D_8012249C == 0) {
        D_8020C2C8 = 0;
    } else {
        D_8020C2C8 = 1;
    }
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C2D8 = 0;
    (D_8020AEA8[0].unkA3) &= 0x3F;
    (D_8020AEA8[1].unkA3) &= 0x3F;
    (D_801224C0[1].unk2C0) = 0;
    (D_801224C0[0].unk2C0) = (D_801224C0[1].unk2C0);
    (D_8020AEA8[1].unk30) = 0;
    (D_8020AEA8[0].unk30) = (D_8020AEA8[1].unk30);
    (*((s8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x7B))) = *((D_801224C0[0].unk4) + (D_8020B4A0[0].unkF8));
    (*((s8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x7B))) = *((D_801224C0[1].unk4) + (D_8020B4A0[1].unkF8));
    (D_8020AEA8[0].unk5) = (D_8020AEA8[1].unk5) = 0;
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0)) {
        if (D_8020C038 == 0) {
            D_8020C274 = 2;
        } else {
            D_8020C274 = 1;
        }
    } else if (((D_8020FE80.unk54) != 0) && ((D_8020FE80.unk6C) == 0)) {
        D_8020C274 = 3;
    }
    if (D_8020C274 & 1) {
        (D_8020AEA8[0].unkA3) |= 0x40;
    }
    if (D_8020C274 & 2) {
        (D_8020AEA8[1].unkA3) |= 0x40;
    }
    D_8020C07C = 0;
    if (((D_801224C0[0].unk4) == 0x11) && ((D_8020AEA8[0].unkA3) & 0x40)) {
        (*((s8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x7B))) = 0x36;
    }
    if (((D_801224C0[1].unk4) == 0x11) && ((D_8020AEA8[1].unkA3) & 0x40)) {
        (*((s8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x7B))) = 0x36;
    }
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0) && ((D_8020AEA8[0].unkA3) & 0x40)) {
        (*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x164))) = 0;
    }
    if (((D_8020FE80.unk58) == 1) && (D_8020C104 == 0) && ((D_8020AEA8[1].unkA3) & 0x40)) {
        (*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x164))) = 0;
    }
    if (((D_8020FE80.unk58) != 1) || (D_8020C104 != 0)) {
        if (((*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x190))) != 0) && ((*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x190))) < 5)) {
            (D_8020AEA8[0].unkA3) |= 0xC0;
        }
        if (((*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x190))) != 0) && ((*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x190))) < 5)) {
            (D_8020AEA8[1].unkA3) |= 0xC0;
        }
        if ((D_8020FE80.unk58) == 7) {
            if ((D_8020AEA8[0].unkA3) & 0x40) {
                (D_8020AEA8[0].unkA3) |= 0x80;
            }
            if ((D_8020AEA8[1].unkA3) & 0x40) {
                (D_8020AEA8[1].unkA3) |= 0x80;
            }
        }
    }
    if (((D_8020FE80.unk54) != 0) && ((D_8020FE80.unk58) == 2)) {
        if ((((D_8020AEA8[0].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[0].unkA3) & 0x40)) {
            func_800F3300(0, (D_8020FE80.unk15C));
        } else if ((((D_8020AEA8[0].unkA3) & 0xC0) == 0x40) && ((D_8020FE80.unk164) != 0)) {
            func_800F3054(0, (D_8020FE80.unk15C));
        }
        if ((((D_8020AEA8[1].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[1].unkA3) & 0x40)) {
            func_800F3300(1, (D_8020FE80.unk168));
        } else if ((((D_8020AEA8[1].unkA3) & 0xC0) == 0x40) && ((D_8020FE80.unk170) != 0)) {
            func_800F3054(1, (D_8020FE80.unk168));
        }
        if (D_8020C294 != 0) {
            *(s32 *)((char *)((char*)&D_8020B780 + (D_8020C294) * 1116) - 0x2C) = D_8020C298 + 1;
            func_800F3130(D_8020C294 - 1);
        }
    }
    if ((D_8020FE80.unk54) != 0) {
        if (((((D_8020AEA8[0].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[0].unkA3) & 0x40)) && ((D_8020FE80.unk164) != 0)) {
            func_800D7EBC(((char*)&D_8020B780 + (0) * 1116));
            (*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x1A4))) = (*((u8*)((char*)(((char*)&D_8020B780+(0)*1116))+0x1A5)));
        }
        if (((((D_8020AEA8[1].unkA3) & 0xC0) == 0xC0) || !((D_8020AEA8[1].unkA3) & 0x40)) && ((D_8020FE80.unk170) != 0)) {
            func_800D7EBC(((char*)&D_8020BBDC));
            (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x1A4))) = (*((u8*)((char*)(((char*)&D_8020B780+(1)*1116))+0x1A5)));
        }
    }
    if ((D_8020FE80.unk58) == 2) {
        if (((D_8020AEA8[0].unkA3) & 0xC0) == 0x40) {
            (*((s16*)((char*)(((char*)&D_8020B780+(0)*1116))+0x30))) = 0xC8;
            (D_8020AEA8[0].unkA) = 0xC8;
            (*((s32*)((char*)(((char*)&D_8020B780+(0)*1116))+0x170))) = 0xC8;
        }
        if (((D_8020AEA8[1].unkA3) & 0xC0) == 0x40) {
            (*((s16*)((char*)(((char*)&D_8020B780+(1)*1116))+0x30))) = 0xC8;
            (D_8020AEA8[1].unkA) = 0xC8;
            (*((s32*)((char*)(((char*)&D_8020B780+(1)*1116))+0x170))) = 0xC8;
        }
    }
}
