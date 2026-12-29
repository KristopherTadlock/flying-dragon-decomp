#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_8010F260_func_801151C8(s16*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int func_801151C8(Struct_D_8013FA28 *a0, int a1, int *a2)
{
    int v = *a2;
    Struct_D_8013FA28 *aa = a0;
    switch ((a1 - 2) % 8) {
    case 0:
        (*((u32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))))) = v & ~7;
        break;
    case 1:
        (*((u32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x4))) = v & ~7;
        break;
    case 3:
        (*((s16*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x8))) = v;
        break;
    case 2:
        (*((s16*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0xA))) = v;
        break;
    case 4:
        (*((s16*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0xC))) = v;
        break;
    case 5:
        (*((f32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x10))) = 2.0 * ((float)v / 1000.0f) / (D_801342F0->unk44);
        break;
    case 6:
        (*((f32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x1C))) = ((*((u32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x4))) - (*((u32*)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40)))))) * ((float)v / 173123.404906676);
        break;
    case 7:
        if ((*((s16**)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x20))) != 0) {
            *(*((s16**)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x20))) = v;
            func_8010F260_func_801151C8((*((s16**)((char*)(((char*)((*((Struct_D_80122990**)((char*)(aa)+0x20))))+((a1 - 2) / 8)*40))+0x20))));
        }
        break;
    }
    return 0;
}
