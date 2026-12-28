#include "common.h"
typedef struct {
    char pad4[4]; s16 unk4; char pad14[0x14 - 6]; s16 unk14;
    char pad25[0x25 - 0x16]; u8 unk25; u8 unk26;
    char pad35[0x35 - 0x27]; u8 unk35;
    char pad409[0x409 - 0x36]; u8 unk409;
} S1;
typedef struct {
    char pad4[4]; s32 unk4; char pad28[0x28 - 8]; f32 unk28;
    char pad120[0x120 - 0x2C]; s32 unk120;
    char pad170[0x170 - 0x124]; f32 unk170;
} S5C;
typedef struct {
    char padEC[0xEC]; u8 *unkEC;
    char pad118[0x118 - 0xF0]; u8 *unk118;
} S68;
typedef struct {
    char pad16C[0x16C]; s32 unk16C;
    char pad1B8[0x1B8 - 0x170]; f32 unk1B8;
    char pad1C0[0x1C0 - 0x1BC]; f32 unk1C0;
    char pad2AC[0x2AC - 0x1C4]; u8 unk2AC;
} S6C;
typedef struct {
    char pad18[0x18]; f32 unk18; char pad20[4]; f32 unk20;
    char pad26[2]; u8 unk26; char pad2C[5]; f32 unk2C;
    char padA3[0xA3 - 0x30]; u8 unkA3;
} S2;
extern S5C *D_8020AD5C;
extern S1 *D_8020AD64;
extern S68 *D_8020AD68;
extern S6C *D_8020AD6C;
extern S2 *D_8020AD70;
extern S1 *D_8020AD74;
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
    sp33 = D_8020AD74->unk26;
    e = &D_8020AD68->unk118[D_8020AD64->unk4];
    if (*e & 2) {
        D_8020AD70->unk20 = 0.0f;
        goto block_36;
    }
        if ((D_8020AD64->unk14 == 0x31) || (D_8020AD64->unk14 == 0x35)) {
            D_8020AD74->unk25 |= 0x80;
        }
        if ((D_8020AD5C->unk4 == 8) && ((D_8020AD64->unk4 == 0xA4) || (D_8020AD64->unk4 == 0xB3)) && (func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170) > 90.0f)) {
            D_8020AD74->unk25 |= 0x80;
        }
        if (D_8020AD74->unk25 & 0x80) {
            if (((D_8020AD74->unk14 == 9) || (D_8020AD74->unk14 == 0x1B) || (D_8020AD74->unk14 == 0x23) || (D_8020AD74->unk14 == 0x31)) && ((D_8020AD74->unk14 != 9) || (D_8020AD6C->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        } else {
            if (((D_8020AD74->unk14 == 9) || (D_8020AD74->unk14 == 0x1B) || (D_8020AD74->unk14 == 0x23) || (D_8020AD74->unk14 == 0x31)) && ((D_8020AD74->unk14 != 9) || (D_8020AD6C->unk2AC != 0))) {
                sp33 ^= 0x80;
            }
        }
        if (D_8020AD64->unk35 & 0xC) {
            return;
        }
        {
            var_fa0 = func_801021B0(D_8020AD6C->unk1B8 * D_8020AD6C->unk1B8 + D_8020AD6C->unk1C0 * D_8020AD6C->unk1C0);
            var_fa0 = ((f32)(u32)D_8020AD5C->unk120 - (f32)(u32)D_8020AD6C->unk16C - 50.0f) + var_fa0;
            if ((f64)var_fa0 < 15.0) {
                var_fa0 = 15.0f;
            }
            if ((f64)var_fa0 > 0.0) {
                func_800FB4A8(&sp33, &D_8020AD70->unk2C, var_fa0);
                D_8020AD70->unk18 = (f32)((f64)D_8020AD70->unk18 + (f64)D_8020AD70->unk2C * 0.5);
                D_8020AD70->unk2C = (f32)((f64)D_8020AD70->unk2C * 0.5);
                D_8020AD70->unk26 = 1;
            }
            if (!(*(e = &D_8020AD68->unkEC[D_8020AD64->unk4]) & 0x80)) {
                D_8020AD70->unk20 = 0.0f;
                func_800FB4A8(&sp33, &D_8020AD70->unk20, 16.0f);
            }
        }
block_36:
    if ((D_8020AD70->unkA3 & 0x40) && !(D_8020AD68->unkEC[D_8020AD64->unk4] & 0x40)) {
        if (D_8020AD74->unk409 >= 4) {
            var_fv0 = (f32)(((f64)(f32)(D_8020AD74->unk409 - 4) * 10.0) + 40.0);
            if ((f64)var_fv0 > 100.0) {
                var_fv0 = 100.0f;
            }
            func_800FB4A8(&sp33, &D_8020AD70->unk20, var_fv0);
        }
    }
    func_800DC480();
    func_800DEDE8();
    func_800DC480();
}
