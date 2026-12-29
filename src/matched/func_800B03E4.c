/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_80099F88(); s32 func_801029E0(); s32 func_8011CA88(); s32 func_8011CCAC();
s32 func_8011D0F0(); s32 func_8011D12C(); s32 func_8011D168(s32, f32, f32, f32);
void func_800B03E4(Struct_801224C0 *arg0) {
    s32 dummy[2];
    f32 x;
    f32 y;
    f32 z;
    f32 ox;
    f32 oz;
    Struct_D_8016B468 m1;
    Struct_D_8016B468 m2;
    Struct_801224C0 *p;
    oz = 0.0f;
    ox = 0.0f;
    if (D_80208FA0 == 0) {
        ox = (arg0->unk1B8);
        z = (arg0->unk1BC);
        oz = (arg0->unk1C0);
    } else {
        z = (arg0->unk1BC);
    }
    z -= (arg0->unk100);
    if ((arg0->unk2AE) != 0 && (arg0->unk2AD) != 0 && (arg0->unk8) != 3) {
        if ((arg0->unk2AF) == 0) {
            x = (f32) ((arg0->unk2AE) - (arg0->unk2AD) + 1);
            y = ((arg0->unk2B4) - (arg0->unk2B0)) / (f32) ((arg0->unk2AE) + 1) * x;
            z = (arg0->unk2B0) + z + y;
    if ((arg0->unk2AE)) {}
            if ((arg0->unk2AD) == 0) (arg0->unk2AE) = 0;
        } else {
            z += (arg0->unk1C);
            if ((arg0->unk2AD) == 0) (arg0->unk2AE) = 0;
        }
    } else {
        z += (arg0->unk1C);
    }
    func_8011D168((arg0->unkC), (arg0->unk18) + ox, z, (arg0->unk20) + oz);
    func_8011D12C((arg0->unkC), (*((s32*)((char*)(arg0)+0x24))), (*((s32*)((char*)(arg0)+0x28))), (*((s32*)((char*)(arg0)+0x2C))));
    func_8011D0F0((arg0->unkC), (*((s32*)((char*)(arg0)+0x30))), (*((s32*)((char*)(arg0)+0x34))), (arg0->unk38));
    func_8011CCAC((arg0->unkC));
    if ((arg0->unk4) < 0x15 && D_8013FCD4 != 0 && D_8012A084 == 0) {
        p = (arg0 == D_801224C0) ? D_801224C0 + 1 : D_801224C0;
        if ((p->unk0) >= 0) func_80099F88(arg0, p);
    }
    m1 = *(Struct_D_8016B468 *) ((u8 *) func_8011CA88((arg0->unkC), 0) + 0x110);
    m2 = *(Struct_D_8016B468 *) ((u8 *) func_8011CA88((arg0->unkC), 1) + 0x110);
    func_801029E0(&m1, &m2, &((char*)((char*)(arg0)+0x214))[0]);
}
