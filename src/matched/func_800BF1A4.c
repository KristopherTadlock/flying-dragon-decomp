/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009B2A4(s32, s32);
void func_800A1CF4(Struct_8020FE80 *);
void func_800BC21C(s32, char *);
void func_800C0258(void);
void func_800C027C(void);
void func_800BF1A4(void) {
    char sp24[3];
    if (D_802091E8 == 1) {
        func_800BC21C(D_802091D8, &sp24);
    } else {
        func_800BC21C(D_802091C8, &sp24);
    }
    *D_80209210 = D_802091DC = (*((u8*)((char*)(&(sp24)))));
    *D_80209214 = D_802091E0 = (*((u8*)((char*)(&(sp24))+0x1)));
    *D_80209218 = D_802091E4 = (*((u8*)((char*)(&(sp24))+0x2)));
    (D_8020FE80.unk174) = *D_80209210;
    (D_8020FE80.unk178) = D_802091C8 + 1;
    D_8020AD48[D_8020C038 == 0 ? 1 : 0] = 0;
    if (D_8020C038 == 0) {
        func_800C027C();
    } else {
        func_800C0258();
    }
    D_8020C07C = 0;
    if (D_8020C038 == 0) {
        D_8020C274 = 2;
    } else {
        D_8020C274 = 1;
    }
    (D_80209220->unk3C) = *D_80209210;
    func_800A1CF4(&D_8020FE80);
    D_8020917C = D_802091C8 + 1;
    if (D_802091C8 == D_802091D0) {
        if (D_802091E8 == 1) {
            D_8020917C = 0x52;
        }
        if (D_802091E8 == 0) {
            D_8020917C = 0x51;
            D_802091F0[0] = *D_80209210;
            D_802091F0[1] = *D_80209214;
            D_802091F0[2] = *D_80209218;
        }
    }
    if (D_802091C8 == D_802091D4) {
        D_8020917C = 0x50;
        ((u8*)&D_802091EC)[0] = *D_80209210;
        ((u8*)&D_802091EC)[1] = *D_80209214;
        ((u8*)&D_802091EC)[2] = *D_80209218;
    }
    func_8009B2A4(1, 0x46);
}
