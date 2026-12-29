/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void *func_80107BB0();
void func_801096C0();
void func_800AB6E4();
void func_80109A38();
void func_80096730();
void func_80109934();
void func_80109A80();
void func_800AB7E0(u8 arg0) {
    Struct_D_801297E4 *p;
    int size;
    (*((void**)&D_80200A48)) = func_80107BB0(0, 0, ((char*)&D_801841F0), 1, 0x10000);
    (D_802008B0.unk0) = 0x20;
    (D_802008B0.unk4) = 0x40;
    (D_802008B0.unk8) = 0x10;
    (D_802008B0.unkC) = ((char*)&D_801841F0);
    (D_802008B0.unk10) = 0;
    (D_802008B0.unk14) = 0;
    (D_802008B0.unk18) = 0;
    (D_802008B0.unk9) = 0;
    func_801096C0(((char*)&D_802008D0), &D_802008B0);
    p = &(((Struct_D_801297E4*)&D_801297E4)[arg0]);
    func_800AB6E4((p->unk8));
    func_80109A38((*((s32*)&D_801295B8)), (p->unk8));
    size = (p->unk4) - (p->unk0);
    (*((char**)&D_801295B4)) = func_80107BB0(0, 0, ((char*)&D_801841F0), 1, size);
    func_80096730((p->unk0), (*((char**)&D_801295B4)), size);
    func_80109934((*((char**)&D_801295B4)), (p->unkC));
    func_80109A80(((char*)&D_802008D0), (*((s32*)((char*)(D_801295B4)+0x4))));
}
