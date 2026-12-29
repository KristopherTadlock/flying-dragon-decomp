/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800DE5E0();
void func_800DED20();
void func_800DC480();
void func_800D5F2C();
void func_800F807C(unsigned char arg0) {
    D_8020AD74->unk49 |= 4;
    D_8020AE80 = 0;
    D_8020AD74->unk3E = arg0;
    D_8020AD74->unk3F |= 0x20;
    D_8020AD64->unk3F |= 0x10;
    D_8020AD74->unk37 = D_8020AE9C;
    D_8020AD64->unk37 = D_8020AEA0;
    D_8020AD74->unk45 = 0;
    D_8020AD64->unk45 = 0;
    D_8020AD5C->unk2C0 = 0;
    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
    D_8020AD60->unk30 = 0;
    D_8020AD6C->unk2C0 = 0;
    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
    D_8020AD70->unk30 = 0;
    D_8020AD5C->unk104 &= 0xDFFFFFFF;
    D_8020AD6C->unk104 &= 0xDFFFFFFF;
    D_8020AD70->unk2C = 0.0f;
    D_8020AD70->unk18 = D_8020AD70->unk20 = D_8020AD70->unk2C;
    func_800DE5E0();
    func_800DED20();
    if (!(D_8020C050 & 0x80)) {
        func_800DC480();
        if (D_8020FF90 != 0) {
            func_800D5F2C(0xC8);
        } else {
            func_800D5F2C(0x96);
        }
        func_800DC480();
    }
}
