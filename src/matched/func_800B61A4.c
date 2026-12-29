/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009BB2C(s32, s32, f32, f32);
s32 func_8009B2A4(s32, s32);
void func_800C0720();
s32 func_800AE8FC();
void func_800B60D8();
Struct_D_801224CC *func_800C08AC();
void func_800B44D0();
s32 func_800C1470();
void func_800AE9E4();
void func_800C07EC();
s32 func_800B61A4(s32 a0) {
    s32 t0;
    s32 mask1;
    s32 mask0;
    Struct_D_801224CC *p;
    s32 saved;
    s32 s3;
    s32 i;
    s32 s2;
    s2 = 0;
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) == 0) {
        func_8009BB2C(0, 0, 1.0f, 1.0f);
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 3) {
        return func_8009B2A4(0, 0x13);
    }
    func_800C0720(1);
    s3 = 1;
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2 && (*((s32*)((char*)(&D_8020FE80)+0x54))) == 1) {
        t0 = 3;
        for (i = 0; i < 100; i++) {
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x505E))+(D_8020C038)*1400+(i)*14))))) == 0x68) {
                t0 = 10;
            }
            if ((*((u16*)((char*)(((char*)(((char*)(&D_8020FE80)+0x505E))+(D_8020C038)*1400+(i)*14))))) == 0x69) {
                t0 = 0x7CF;
                break;
            }
        }
        if (D_8020C064 >= t0) {
            s3 = 0;
        } else {
            saved = t0 - D_8020C064;
            func_800AE8FC();
            func_800B60D8(saved);
            D_802082A4 = 1;
        }
    }
    switch (a0) {
    case 0:
        mask1 = 0x10001000;
        mask0 = -1;
        break;
    case 1:
        mask1 = 0x1000;
        mask0 = 0xFFFF;
        break;
    case 2:
        mask1 = 0x10000000;
        mask0 = 0xFFFF0000;
        break;
    }
    p = func_800C08AC();
    (p->unkC) = 10;
    do {
        func_800B44D0(1);
        if ((mask0 & D_8013F974) != 0 && (p->unkC) != 0) {
            if (s3 != 0) {
                if ((mask1 & D_8013F974) != 0) {
                    (*((s32*)((char*)(p)+0x8))) = 0;
                    (*((s32*)((char*)(p)+0x4)))++;
                    if (s2 == 0) {
                        s2++;
                        D_8020C064++;
                        if (D_8020C064 >= 0x3E8) {
                            D_8020C064 = 0x3E7;
                        }
                        if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2 && (*((s32*)((char*)(&D_8020FE80)+0x54))) == 1) {
                            func_800B60D8(saved - 1);
                            func_800B44D0(1);
                        }
                    }
                } else if ((p->unkC) < 8) {
                    (*((s32*)((char*)(p)+0x8))) = 0;
                }
            }
        }
    } while (func_800C1470(p, s3) != 0);
    func_800AE9E4();
    func_800C07EC(1);
    return s2;
}
