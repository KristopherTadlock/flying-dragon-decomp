/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */











int osPfsInitPak(int arg0, char *arg1, int arg2) {
    int result; u16 sp6A; u16 sp68; char sp48[32]; char *sp44; int temp; char sp20[32];
    osSiGetAccess();
    result = __osContExchange(arg0, arg2);
    osSiRelAccess();
    if (result != 0) {
        return result;
    }
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((s32*)((char*)(arg1)+0x8))) = arg2;
    (*((s32*)((char*)(arg1)))) = 0;
    result = __osPfsWriteProbe(arg1, 0);
    if (result != 0) {
        return result;
    }
    result = __osPfsReadRam((*((s32*)((char*)(arg1)+0x4))), (*((s32*)((char*)(arg1)+0x8))), 1, &sp48);
    if (result != 0) {
        return result;
    }
    __osPfsCheckSum(&sp48, &sp6A, &sp68);
    sp44 = &sp48;
    if ((*((u16*)((char*)(&(sp48))+0x1C))) != sp6A || (*((u16*)((char*)(&(sp48))+0x1E))) != sp68) {
        result = __osPfsRestoreId(arg1, &sp48);
        if (result != 0) {
            (*((s32*)((char*)(arg1)))) |= 4;
            return result;
        }
    }
    if (((*((u16*)((char*)(&(sp48))+0x18))) & 1) == 0) {
        result = __osPfsRepairId(arg1, &sp48, &sp20);
        if (result != 0) {
            if (result == 0xA) {
                (*((s32*)((char*)(arg1)))) |= 4;
            }
            return result;
        }
        sp44 = &sp20;
        if (((*((u16*)((char*)(&(sp20))+0x18))) & 1) == 0) {
            return 0xB;
        }
    }
    bcopy(sp44, ((char*)((char*)(arg1)+0xC)), 0x20);
    (*((s32*)((char*)(arg1)+0x4C))) = ((u8 *)sp44)[0x1B];
    (*((u8*)((char*)(arg1)+0x64))) = ((u8 *)sp44)[0x1A]; temp = (*((u8*)((char*)(arg1)+0x64)));
    (*((s32*)((char*)(arg1)+0x60))) = temp * 2 + 3;
    (*((s32*)((char*)(arg1)+0x50))) = 0x10;
    (*((s32*)((char*)(arg1)+0x54))) = 8;
    (*((s32*)((char*)(arg1)+0x58))) = temp * 8 + 8;
    (*((s32*)((char*)(arg1)+0x5C))) = (*((s32*)((char*)(arg1)+0x58))) + temp * 8;
    result = __osPfsReadRam((*((s32*)((char*)(arg1)+0x4))), (*((s32*)((char*)(arg1)+0x8))), 7, (char *)((char*)((char*)(arg1)+0x2C)));
    if (result != 0) {
        return result;
    }
    result = osPfsChecker(arg1);
    (*((s32*)((char*)(arg1)))) |= 1;
    return result;
}
