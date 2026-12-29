#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_8010D1D0(u32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int osEPiRawStartDma(Struct_D_801342D0 *handle, int direction, u32 devAddr, void *dramAddr, u32 size)
{
    int status;
    int domain;
    Struct_D_801342D0 *curHandle;
    status = *(volatile u32 *)0xA4600010;
    while (status & 3) {
        status = *(volatile u32 *)0xA4600010;
    }
    domain = (handle->unk9);
    if (((Struct_D_801342D0**)&D_801342D0)[domain] != handle) {
        curHandle = ((Struct_D_801342D0**)&D_801342D0)[domain];
        if (domain == 0) {
            if ((curHandle->unk5) != (handle->unk5))
                *(volatile u32 *)0xA4600014 = (handle->unk5);
            if ((curHandle->unk6) != (handle->unk6))
                *(volatile u32 *)0xA460001C = (handle->unk6);
            if ((curHandle->unk7) != (handle->unk7))
                *(volatile u32 *)0xA4600020 = (handle->unk7);
            if ((curHandle->unk8) != (handle->unk8))
                *(volatile u32 *)0xA4600018 = (handle->unk8);
        } else {
            if ((curHandle->unk5) != (handle->unk5))
                *(volatile u32 *)0xA4600024 = (handle->unk5);
            if ((curHandle->unk6) != (handle->unk6))
                *(volatile u32 *)0xA460002C = (handle->unk6);
            if ((curHandle->unk7) != (handle->unk7))
                *(volatile u32 *)0xA4600030 = (handle->unk7);
            if ((curHandle->unk8) != (handle->unk8))
                *(volatile u32 *)0xA4600028 = (handle->unk8);
        }
        ((Struct_D_801342D0**)&D_801342D0)[domain] = handle;
    }
    *(volatile u32 *)0xA4600000 = osVirtualToPhysical_func_8010D1D0(dramAddr);
    *(volatile u32 *)0xA4600004 = ((*((u32*)((char*)(handle)+0xC))) | devAddr) & 0x1FFFFFFF;
    switch (direction) {
    case 0:
        *(volatile u32 *)0xA460000C = size - 1;
        break;
    case 1:
        *(volatile u32 *)0xA4600008 = size - 1;
        break;
    default:
        return -1;
    }
    return 0;
}
