/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800A2180(s32, s32, s32, s32);
s32 func_80098E70(s32);
void func_800AE8FC(void);
void func_80096450(s32);
void func_800A561C(void);
void func_80098A80(s32, s32);
void func_800AE02C(void);
void func_80098E8C(void);
void func_80122300(void);
s32 func_800A6220(s32 arg0, s32 arg1, s32 arg2, void (*arg3)(void), s32 (*arg4)(void)) {
    s32 ret;
    s32 id;
    (*((u8*)((char*)(&D_8016B4B8)))) = arg0;
    (*((u8*)((char*)(&D_8016B4B8)+0x1))) = arg1;
    (*((u8*)((char*)(&D_8016B4B8)+0x2))) = arg2;
    id = arg0 + 0x258;
    func_800A2180(id, 6, 1, 0);
    id = func_80098E70(1);
    D_8012A084 = 1;
    D_8016B458 |= 2;
    func_800AE8FC();
    if (arg0 >= 9 && arg0 < 0x14) D_802082BC = 1;
    D_802082A4 = 1;
    (D_80122450.unk2) = 0x4000;
    (D_80122450.unk4) = 0;
    (D_80122450.unk6) = 0;
    (D_80122450.unk8) = 0x140;
    (D_80122450.unkA) = 0xF0;
    (D_80122450.unkC) = (D_80122450.unkD) = (D_80122450.unkE) = 0;
    (*((u16*)((char*)(&D_80122450)))) = 3;
    (D_80122450.unkF) = 0;
    while ((D_80122450.unkF) < 0x80) { func_80096450(1); (D_80122450.unkF) += 0xC; }
    if (arg3 != 0) arg3();
    while (1) {
        func_80096450(1);
        if (arg4 != 0) ret = arg4();
        if (ret != 0) break;
        func_800A561C();
    }
    (*((u16*)((char*)(&D_80122450)))) = 1;
    while ((D_80122450.unkF) < 0xF0) { func_80096450(1); (D_80122450.unkF) += 0xC; }
    D_8012A084 = 0;
    func_80098A80(0, 0);
    func_800AE02C();
    D_802082A4 = D_802082BC = D_802082C0 = D_8013FA24 = 0;
    func_80098E8C();
    func_80096450(1);
    func_80122300();
    return 0;
}
