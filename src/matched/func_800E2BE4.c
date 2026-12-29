#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800E2BE4(void) {
    s32 a1; s16 a0; f32 temp_fv0;
    if (!(D_8020AD64->unk4A & 4) && (D_8020AD5C->unk8 != 0)) {
        D_8020AD5C->unk258 = D_8020AD5C->unk28;
        D_8020AD64->unk4A |= 4;
    }
    a1 = D_8020AD5C->unk4;
    if (((a1 == 4) && (D_8020AD64->unk4 == 0x9E)) || ((a1 == 0xC) && (D_8020AD64->unk4 == 0x99))) {
    if ((D_8020AD5C->unk190 >= 0x12)) {
            D_8020AD64->unk29 &= 0x77;
            D_8020AD5C->unk104 &= 0xFFFBFFFF;
            D_8020AD5C->unk104 |= 0x80000;
        }
        D_8020AD64->unk8A = D_8020AD64->unk4;
        a1 = D_8020AD5C->unk4;
    }
    if ((a1 == 0xB) && (D_8020AD64->unk4 == 0x72)) {
        if (D_8020AD5C->unk190 >= 0x15) {
            D_8020AD5C->unk104 |= 0x1000;
            if (func_800F1F90() == 1) {
                func_800ED978(D_8020AD5C->unk188 & 0x3FFF);
                goto block_46;
            }
        }
        goto block_16;
    }
block_16:
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    a1 = D_8020AD5C->unk4; a0 = D_8020AD64->unk4;
    if ((((a1 == 4) && (a0 == 0x9E)) || ((a1 == 0xC) && (a0 == 0x99)))) goto block_44;
    if (D_8020FED4 != 0) {
        if (a0 == 0x72) goto block_43;
        goto block_27;
    }
    if (a0 == 0x79) goto block_43;
block_27:
    if ((((a1 == 0xFF) && (a0 == 0x7A) && (D_8020AD5C->unk190 >= 3) && (D_8020AD5C->unk190 < 0x10)) ||
            ((a1 == 0x14) && (((a0 == 0x89) && (D_8020AD5C->unk190 >= 0x1C) && (D_8020AD5C->unk190 < 0x25)) ||
                              ((a0 == 0x8A) && (D_8020AD5C->unk190 >= 0) && (D_8020AD5C->unk190 < 0x28)))) ||
            ((a1 == 9) && (a0 == 0x81)) ||
            ((a1 == 0x11) && (a0 == 0x7A)))) goto block_43;
    D_8020AD5C->unk104 &= 0xFFFBFFFF;
            D_8020AD5C->unk104 |= 0x80000;
    goto block_44;
block_43:
    D_8020AD5C->unk104 |= 0x40000;
            D_8020AD5C->unk104 &= 0xFFF7FFFF;
block_44:
    if ((D_8020AD5C->unk190 == D_8020AD5C->unk18C) && (D_8020AD64->unk4A & 4)) {
block_46:
        temp_fv0 = D_8020AD5C->unk258 + 180.0f;
        D_8020AD5C->unk28 = temp_fv0;
        if (temp_fv0 >= 360.0f) {
            D_8020AD5C->unk28 -= 360.0f;
        }
        D_8020AD64->unk26 ^= 0x80;
        func_800E1628();
        D_8020AD64->unk4A &= 0xFB;
        if (D_8020AD64->unk7D & 0x80) {
            D_8020AD64->unk26 ^= 0x80;
            D_8020AD5C->unk28 += 180.0f;
            if (D_8020AD5C->unk28 >= 360.0f) {
                D_8020AD5C->unk28 -= 360.0f;
            }
            D_8020AD64->unk7D &= 0x7F;
        }
    }
}
