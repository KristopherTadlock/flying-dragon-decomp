#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800DC480_func_800F8330(void);
s32 func_800ED978_func_800F8330();
s32 func_800D60E8_func_800F83C4();
void func_800D6210_func_800F83C4(s16*, s8, s8, s32);
f32 func_801021B0_func_800F83C4(f32);

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800F8330(int a){func_800DC480_func_800F8330();func_800ED978_func_800F8330(a);D_8020AD64->unk49|=4;D_8020AD5C->unk2C0=0;D_8020AD60->unk88=D_8020AD5C->unk2C0;D_8020AD60->unk30=0;D_8020AD5C->unk104&=0xDFFFFFFF;D_8020AD64->unk4F=0;func_800DC480_func_800F8330();}

/* Converted wave176 w1 proposal (multi-anchor retype; needs b780 unkA0): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800F83C4(s32 arg0) {
    s32 v0; s32 a0b; Struct_801224C0 *p;
    D_8020AD70->unk76 &= 0xEF;
    D_8020AD70->unk76 |= (D_8020AD64->unk26 & 0x80) >> 3;
    D_8020AD6C->unk258 = 0.0f;
    if (!(D_8020C050 & 0x80) && (D_8020AD74->unk7A & 0x10)) {
        if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
            (&D_8020AD74->unkF4)[D_8020AD74->unk144] = D_8020AD5C->unk12E;
            if (D_8020AD74->unk144 < 0x13) D_8020AD74->unk144++;
        }
        D_8020AD74->unk7A &= 0xEF;
    }
    if (arg0 == 0) { D_8020AE7C = D_8020AD5C->unk12C; p = D_8020AD6C; }
    else { p = D_8020AD6C; D_8020AE7C = p->unk12C; }
    D_8020AE80 = D_8020AD5C->unk128;
    D_8020AE74 = 0;
    if (D_8020AD64->unk78 & 1) D_8020AE7C += D_8020AE7C >> 1;
    if ((p->unk4 == 0x11) && (D_8020AD70->unkA3 & 0x40)) D_8020AE74 = 0x24;
    if ((D_8020AD5C->unk4 == 0x11) && (D_8020AD60->unkA3 & 0x40)) D_8020AE78 = 0x24;
    v0 = (D_8020AE7C * 9) / 10;
    p->unk258 = p->unk28;
    if (v0 >= 0xC9) v0 = 0xC8;
    v0 = func_800D60E8_func_800F83C4(v0, p, &D_8020AE7C, &D_8020AD64);
    D_8020AD70->unk84 = v0;
    D_8020AD74->unk47 += v0 + 0xF;
    D_8020AD74->unk47 = v0 >> 1;
    v0 = (s32)func_801021B0_func_800F83C4((f32)(v0 * 0x2D));
    if (D_8020AD74->unk47 >= v0) D_8020AD74->unk47 = v0;
    if (D_8020FE80.unk54 == 0) {
        a0b = D_8020AD74->unk47;
        if (D_8020AD74->unk180 != 0) {
            if (a0b >= 4) D_8020AD74->unk47 = a0b - 2;
            else D_8020AD74->unk47 = 1;
        } else if (a0b >= 8) D_8020AD74->unk47 = a0b - 6;
        else D_8020AD74->unk47 = 1;
    }
    if (D_8020FE80.unk54 == 0) D_8020AD74->unk47 *= 2;
    if (D_8020FE80.unk54 != 0) {
        D_8020AD70->unk84 = (s16)((f64)D_8020AD70->unk84 * 0.5);
        if (D_8020AD70->unk84 == 0) D_8020AD70->unk84 = 1;
    }
    if (D_8020FE80.unk54 != 0) func_800D6210_func_800F83C4(&D_8020AD70->unk84, D_8020AD64->unk1E9, D_8020AD74->unk1F3, 1);
    if ((D_8020FE80.unk58 == 1) && (D_8020C104 == 0) && ((D_8020AD5C->unk104 & 0x100000) || (D_8020AD6C->unk104 & 0x100000)) && (D_8020AD64->unk4A & 8)) {
        D_8020AD74->unk98++;
        D_8020AD74->unk9C += D_8020AD70->unk84;
        (&D_8020AD74->unkA0)[D_8020AD74->unkF0] = D_8020AD70->unk84;
        if (D_8020AD74->unkF0 < 0x13) D_8020AD74->unkF0++;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800F8840(void) {
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 1 && D_8020C104 == 0) {
        return 1;
    }
    if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 2) {
        if (((*((u8*)((char*)(&D_8020AEA8)+0xA3))) & 0xC0) == 0x40 && ((*((s32*)((char*)(&D_8020FE80)+0x164))) != 0 || (*((s32*)((char*)(&D_8020FE80)+0x15C))) == 0x11 || (*((s32*)((char*)(&D_8020FE80)+0x15C))) == 0x14)) {
            return 1;
        }
        if (((*((u8*)((char*)(&D_8020AEA8)+0x39F))) & 0xC0) == 0x40 && ((*((s32*)((char*)(&D_8020FE80)+0x170))) != 0 || (*((s32*)((char*)(&D_8020FE80)+0x168))) == 0x11 || (*((s32*)((char*)(&D_8020FE80)+0x168))) == 0x14)) {
            return 1;
        }
    }
    return 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F8908(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (++D_8020AEA8[i].unkEC >= 0x1E) {
            D_8020AEA8[i].unkEC = 0;
            D_8020AEA8[i].unkE8++;
            if (D_8020C05C == 0x3C || D_8020C05C == 0x64) {
                if (++D_8020AEA8[i].unkE4 >= 8) D_8020AEA8[i].unkE4 = 7;
            }
        }
    }
}
