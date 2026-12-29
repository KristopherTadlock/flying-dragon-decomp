/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8010C710(void *, void *, s32);
s32 func_8010EB70(char *, s32);
s32 func_8010DB70(u16 *, s32);
s32 func_8010E6F0(s32, s32, s32, u16 *, s32);
s32 func_8010E940(s32, s32, s32, u16 *);
s32 func_8010E414(char *arg0, u16 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 len;
    s32 ret;
    s32 unk48;
    u16 *ptr;
    if (arg2 == 0 && arg3 == D_801343F4 && (*((s32*)((char*)(arg0)+0x8))) == D_801343F0) {
        func_8010C710(&D_8020EB00, arg1, 0x100);
        return 0;
    }
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    unk48 = arg3 > 0 ? 1 : (*((s32*)((char*)(arg0)+0x60)));
    if (arg2 == 1) {
        ((u8 *)arg1)[1] = func_8010DB70((u16 *)((u8 *)arg1 + (unk48 << 1)), (-unk48 << 1) + 0x100);
    }
    for (i = 0, ptr = arg1; i < 8; i++) {
        if (arg2 == 1) {
            func_8010E6F0((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
            ret = func_8010E6F0((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr, 0);
        } else {
            ret = func_8010E940((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr);
        }
        if (ret != 0) {
            return ret;
        }
        ptr += 16;
    }
    if (arg2 == 0) {
        ptr = (u16 *)((u8 *)arg1 + (unk48 << 1));
        len = (-unk48 << 1) + 0x100;
        ret = func_8010DB70(ptr, len);
        if ((u8)ret != ((u8 *)arg1)[1]) {
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E940((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr);
                ptr += 16;
            }
            ret = func_8010DB70((u16 *)((u8 *)arg1 + (unk48 << 1)), len);
            if ((u8)ret != ((u8 *)arg1)[1]) {
                return 3;
            }
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E6F0((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
                ptr += 16;
            }
        }
    }
    D_801343F4 = arg3;
    func_8010C710(arg1, &D_8020EB00, 0x100);
    D_801343F0 = (*((s32*)((char*)(arg0)+0x8)));
    return 0;
}
