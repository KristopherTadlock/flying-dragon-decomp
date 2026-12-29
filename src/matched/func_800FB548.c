/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

f32 func_800F5500(f32, f32);
f32 func_801021B0(f32);
void func_800FB4A8(u8 *, f32 *, f32);
void func_800DC480(void);
void func_800DEDE8(void);

void func_800FB548(s32 arg0) {
    u8 *e;
    f32 var_fa0;
    f32 var_fv0;
    u8 sp33;
    sp33 = (D_8020AD74->unk26);
    e = &(D_8020AD68->unk118)[(D_8020AD64->unk4)];
    if (*e & 2) {
        (D_8020AD70->unk20) = 0.0f;
        goto block_36;
    }
        if (((D_8020AD64->unk14) == 0x31) || ((D_8020AD64->unk14) == 0x35)) {
            (D_8020AD74->unk25) |= 0x80;
        }
        if (((D_8020AD5C->unk4) == 8) && (((D_8020AD64->unk4) == 0xA4) || ((D_8020AD64->unk4) == 0xB3)) && (func_800F5500((D_8020AD5C->unk28), (D_8020AD5C->unk170)) > 90.0f)) {
            (D_8020AD74->unk25) |= 0x80;
        }
        if ((D_8020AD74->unk25) & 0x80) {
            if ((((D_8020AD74->unk14) == 9) || ((D_8020AD74->unk14) == 0x1B) || ((D_8020AD74->unk14) == 0x23) || ((D_8020AD74->unk14) == 0x31)) && (((D_8020AD74->unk14) != 9) || ((D_8020AD6C->unk2AC) != 0))) {
                sp33 ^= 0x80;
            }
        } else {
            if ((((D_8020AD74->unk14) == 9) || ((D_8020AD74->unk14) == 0x1B) || ((D_8020AD74->unk14) == 0x23) || ((D_8020AD74->unk14) == 0x31)) && (((D_8020AD74->unk14) != 9) || ((D_8020AD6C->unk2AC) != 0))) {
                sp33 ^= 0x80;
            }
        }
        if ((D_8020AD64->unk35) & 0xC) {
            return;
        }
        {
            var_fa0 = func_801021B0((D_8020AD6C->unk1B8) * (D_8020AD6C->unk1B8) + (D_8020AD6C->unk1C0) * (D_8020AD6C->unk1C0));
            var_fa0 = ((f32)(u32)(D_8020AD5C->unk120) - (f32)(u32)(*((s32*)((char*)(D_8020AD6C)+0x16C))) - 50.0f) + var_fa0;
            if ((f64)var_fa0 < 15.0) {
                var_fa0 = 15.0f;
            }
            if ((f64)var_fa0 > 0.0) {
                func_800FB4A8(&sp33, &(D_8020AD70->unk2C), var_fa0);
                (D_8020AD70->unk18) = (f32)((f64)(D_8020AD70->unk18) + (f64)(D_8020AD70->unk2C) * 0.5);
                (D_8020AD70->unk2C) = (f32)((f64)(D_8020AD70->unk2C) * 0.5);
                (D_8020AD70->unk26) = 1;
            }
            if (!(*(e = &(*((u8**)((char*)(D_8020AD68)+0xEC)))[(D_8020AD64->unk4)]) & 0x80)) {
                (D_8020AD70->unk20) = 0.0f;
                func_800FB4A8(&sp33, &(D_8020AD70->unk20), 16.0f);
            }
        }
block_36:
    if (((D_8020AD70->unkA3) & 0x40) && !((*((u8**)((char*)(D_8020AD68)+0xEC)))[(D_8020AD64->unk4)] & 0x40)) {
        if ((D_8020AD74->unk409) >= 4) {
            var_fv0 = (f32)(((f64)(f32)((D_8020AD74->unk409) - 4) * 10.0) + 40.0);
            if ((f64)var_fv0 > 100.0) {
                var_fv0 = 100.0f;
            }
            func_800FB4A8(&sp33, &(D_8020AD70->unk20), var_fv0);
        }
    }
    func_800DC480();
    func_800DEDE8();
    func_800DC480();
}
