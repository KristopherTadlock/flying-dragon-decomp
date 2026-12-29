/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80096450();
void func_800966C8();
void func_80097A98();
s32 func_80098B28();
void func_80098E70();
void func_80098E8C();
s32 func_800B3578();
s32 func_800B35FC();
void func_800B37E4();
void func_800B3844();
void func_800C0720();
void func_800C07EC();
char *func_800C0A68();
void func_800C1A64();
void func_800C7D1C();
void func_800FFA98();
void func_80103450();
void func_800B2C98(void) {
    char *p;
    s32 hi;
    Struct_D_8012A650 *q;
    if (D_8020FEF0 < 2) {
        func_800C0720(1);
        p = func_800C0A68(1);
        func_80098E8C();
        func_800C1A64((*((s32*)((char*)(p)+0x10))));
        hi = func_80098B28() % 5;
        (D_8013FCE8.unkC) = 0;
        (*((f32*)((char*)(&D_8013FCD8)))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x4))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
        D_8013FD04 = 0;
        q = &(((Struct_D_8012A650*)&D_8012A650)[hi]);
        (*((f32*)((char*)(&D_8013FCC8)))) = (D_8013FCE8.unk0) = -(q->unk0);
        (*((f32*)((char*)(&D_8013FCC8)+0x4))) = (D_8013FCE8.unk4) = (q->unk4);
        (*((f32*)((char*)(&D_8013FCB8)))) = (*((f32*)((char*)(&D_8013FCD8))));
        (*((f32*)((char*)(&D_8013FCB8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
        (*((f32*)((char*)(&D_8013FCB8)+0x8))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
        D_80209050 = hi;
        D_80209030 = 0;
        if (func_800B35FC(0, &D_8013FCE8, hi, q) == 0) {
            D_8013F96C = 1;
            D_801224A4 = 0;
            func_80098E70(0);
            while (1) {
                D_801224A4 &= ~0xFF;
                func_800966C8(1);
                D_8020904C += 1;
                if (func_800B3578() != 0) {
                    break;
                }
                func_80103450(0, 0xF);
                func_800B3844(1);
                func_800C7D1C();
                func_800FFA98();
                func_80097A98();
                func_80103450(0, 5);
                if ((*((s32*)&D_8013F974)) & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094 = 0;
        D_8013F96C = 0;
        func_800B37E4();
        D_801224A4 |= 0x80000000;
        func_80098E8C();
        func_80096450(0);
        func_800C07EC(1);
    }
}
