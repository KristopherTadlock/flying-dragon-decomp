#include "types.h"
#include "structs.h"
#include "globals.h"

int func_80098BAC(int);
int func_800CE1A0(int a) { if (a == 0) return 0; if (func_80098BAC(a) == 0) return 1; return 0; }

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F5500_func_800CE1E0(float, float);
void func_800CE1E0(float arg0, float arg1) {
    float f;
    s16 x;
    x = D_8020AD64->unk14;
    f = D_8020AD5C->unk28;
    if (x == 2 || x == 0x1B || x == 9 || x == 0x31 || x == 0x23) {
        f += 180.0f;
        if (f >= 360.0f) {
            f -= 360.0f;
        }
    }
    func_800F5500_func_800CE1E0(f, D_8020AD5C->unk170);
}

struct S_func_800CE274_func_800CE274 { char pad[0x180]; int unk180; char pad2[4]; int unk188; char pad3[0x14]; int unk1A0; char pad4[4]; short unk1A8; short unk1AA; char pad5[8]; int unk1B4; int unk1B8; int unk1BC; int unk1C0; char pad6[0x12]; short unk1D6; int unk1D8; int unk1DC; int unk1E0; int unk1E4; int unk1E8; int unk1EC; int unk1F0; };
extern struct S_func_800CE274_func_800CE274 *D_8020AD60_func_800CE274;
void func_800DC350_func_800CE274(int, int);
void func_800CE274(int arg0, int arg1) {
    func_800DC350_func_800CE274(arg0, arg0 ^ 1);
    D_8020AD60_func_800CE274->unk180 = arg1;
    D_8020AD60_func_800CE274->unk188 = 0;
    D_8020AD60_func_800CE274->unk1A0 = 0;
    D_8020AD60_func_800CE274->unk1A8 = 0;
    D_8020AD60_func_800CE274->unk1AA = 0;
    D_8020AD60_func_800CE274->unk1B4 = 0;
    D_8020AD60_func_800CE274->unk1B8 = 0;
    D_8020AD60_func_800CE274->unk1BC = 0;
    D_8020AD60_func_800CE274->unk1C0 = 0;
    D_8020AD60_func_800CE274->unk1D6 = 0;
    D_8020AD60_func_800CE274->unk1D8 = 0;
    D_8020AD60_func_800CE274->unk1DC = 0;
    D_8020AD60_func_800CE274->unk1E0 = 0;
    D_8020AD60_func_800CE274->unk1E4 = 0;
    D_8020AD60_func_800CE274->unk1E8 = 0;
    D_8020AD60_func_800CE274->unk1EC = 0;
    D_8020AD60_func_800CE274->unk1F0 = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800CE428_func_800CE32C(Struct_8020AEA8 **);
void func_800CE4EC_func_800CE32C(void);
s16 func_800CE32C(void) {
    if (D_8020C050 != 0) {
        *(s16 *)&(*((u8*)&(D_8020AD60->unk1A8))) = 0;
        *(s16 *)&(*((u8*)&(D_8020AD60->unk1AA))) = 0;
    } else {
        (*((u8*)&(D_8020AD60->unk1A8))) = D_8020AD60->unk45;
        D_8020AD60->s_unk1A9.unk1A9 = D_8020AD60->unk44;
        (*((u8*)&(D_8020AD60->unk1AA))) = D_8020AD60->unk47;
        D_8020AD60->s_unk1AB.unk1AB = D_8020AD60->unk46;
        if (D_8020AE9C != 0) {
            D_8020AD60->unk1D0 = (*((u32*)&D_8013F974)) >> 0x10;
        } else {
            D_8020AD60->unk1D0 = (*((u32*)&D_8013F974));
        }
        func_800CE428_func_800CE32C(&D_8020AD60);
        func_800CE4EC_func_800CE32C();
    }
    D_8020AD60->unk44 = D_8020AD60->s_unk1A9.unk1A9;
    D_8020AD60->unk45 = (*((u8*)&(D_8020AD60->unk1A8)));
    D_8020AD60->unk46 = D_8020AD60->s_unk1AB.unk1AB;
    D_8020AD60->unk47 = (*((u8*)&(D_8020AD60->unk1AA)));
    return *(s16 *)&D_8020AD60->unk46;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CE428(void) {
    int v[2];
    if (!(D_8020AD74->unk29 & 0x80)) {
        v[0] = D_8020AD5C->unk1C - D_8020AD6C->unk1C;
        if (v[0] < 0) v[0] = -v[0];
    } else {
        v[0] = D_8020AD5C->unk1C - D_8020AD74->unk20;
        if (v[0] < 0) v[0] = -v[0];
    }
    D_8020AD60->unk1B4 = v[0];
    D_8020AD60->unk1B8 = D_8020AD5C->unk16C;
}
