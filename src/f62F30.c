#include "common.h"



typedef struct{char pad[0x49];unsigned char f49;char pad2[5];unsigned char f4F;}A_func_800F8330;
typedef struct{char pad[0x30];short f30;char pad2[0x56];unsigned char f88;}B_func_800F8330;
typedef struct{char pad[0x104];int f104;char pad2[0x1B8];unsigned char f2C0;}C_func_800F8330;
extern A_func_800F8330*D_8020AD64_func_800F8330;extern B_func_800F8330*D_8020AD60_func_800F8330;extern C_func_800F8330*D_8020AD5C_func_800F8330;void func_800DC480();void func_800ED978();
void func_800F8330(int a){func_800DC480();func_800ED978(a);D_8020AD64_func_800F8330->f49|=4;D_8020AD5C_func_800F8330->f2C0=0;D_8020AD60_func_800F8330->f88=D_8020AD5C_func_800F8330->f2C0;D_8020AD60_func_800F8330->f30=0;D_8020AD5C_func_800F8330->f104&=0xDFFFFFFF;D_8020AD64_func_800F8330->f4F=0;func_800DC480();}

      
typedef struct {
    char pad0[4]; s32 unk4; char pad8[0x1E]; u8 unk26; char pad27; f32 unk28;
    char pad2C[0x1B]; u8 unk47; char pad48[2]; u8 unk4A; char pad4B[0x2B]; u8 unk76; char pad77; u8 unk78; char pad79; u8 unk7A;
    char pad7B[9]; s16 unk84; char pad86[0x12]; s32 unk98; s32 unk9C; union { s32 unkA0; struct { char x[3]; u8 unkA3; }; };
    char padA4[0x4C]; u8 unkF0; char padF1[3]; s32 unkF4; char padF8[0xC]; s32 unk104;
    char pad108[0x20]; u16 unk128; char pad12A[2]; s16 unk12C; s16 unk12E;
    char pad130[0x14]; u8 unk144; char pad145[0x3B]; s32 unk180;
    char pad184[0x65]; s8 unk1E9; char pad1EA[9]; s8 unk1F3; char pad1F4[0x64]; f32 unk258;
} S_func_800F83C4;
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; } T_func_800F83C4;
extern S_func_800F83C4 *D_8020AD5C_func_800F83C4; extern S_func_800F83C4 *D_8020AD60_func_800F83C4; extern S_func_800F83C4 *D_8020AD64_func_800F83C4; extern S_func_800F83C4 *D_8020AD6C_func_800F83C4; extern S_func_800F83C4 *D_8020AD70_func_800F83C4; extern S_func_800F83C4 *D_8020AD74_func_800F83C4;
extern s32 D_8020AE74_func_800F83C4; extern s32 D_8020AE78_func_800F83C4; extern s32 D_8020AE7C_func_800F83C4; extern s32 D_8020AE80_func_800F83C4;
extern s32 D_8020C050_func_800F83C4; extern s32 D_8020C104_func_800F83C4; extern T_func_800F83C4 D_8020FE80_func_800F83C4; extern s32 D_8020FED8_func_800F83C4;
s32 func_800D60E8(s32, S_func_800F83C4 *, s32 *, S_func_800F83C4 **);
void func_800D6210(s16 *, s8, s8, s32);
f32 func_801021B0(f32);
void func_800F83C4(s32 arg0) {
    s32 v0; s32 a0b; S_func_800F83C4 *p;
    D_8020AD70_func_800F83C4->unk76 &= 0xEF;
    D_8020AD70_func_800F83C4->unk76 |= (D_8020AD64_func_800F83C4->unk26 & 0x80) >> 3;
    D_8020AD6C_func_800F83C4->unk258 = 0.0f;
    if (!(D_8020C050_func_800F83C4 & 0x80) && (D_8020AD74_func_800F83C4->unk7A & 0x10)) {
        if ((D_8020FED8_func_800F83C4 == 1) && (D_8020C104_func_800F83C4 == 0)) {
            (&D_8020AD74_func_800F83C4->unkF4)[D_8020AD74_func_800F83C4->unk144] = D_8020AD5C_func_800F83C4->unk12E;
            if (D_8020AD74_func_800F83C4->unk144 < 0x13) D_8020AD74_func_800F83C4->unk144++;
        }
        D_8020AD74_func_800F83C4->unk7A &= 0xEF;
    }
    if (arg0 == 0) { D_8020AE7C_func_800F83C4 = D_8020AD5C_func_800F83C4->unk12C; p = D_8020AD6C_func_800F83C4; }
    else { p = D_8020AD6C_func_800F83C4; D_8020AE7C_func_800F83C4 = p->unk12C; }
    D_8020AE80_func_800F83C4 = D_8020AD5C_func_800F83C4->unk128;
    D_8020AE74_func_800F83C4 = 0;
    if (D_8020AD64_func_800F83C4->unk78 & 1) D_8020AE7C_func_800F83C4 += D_8020AE7C_func_800F83C4 >> 1;
    if ((p->unk4 == 0x11) && (D_8020AD70_func_800F83C4->unkA3 & 0x40)) D_8020AE74_func_800F83C4 = 0x24;
    if ((D_8020AD5C_func_800F83C4->unk4 == 0x11) && (D_8020AD60_func_800F83C4->unkA3 & 0x40)) D_8020AE78_func_800F83C4 = 0x24;
    v0 = (D_8020AE7C_func_800F83C4 * 9) / 10;
    p->unk258 = p->unk28;
    if (v0 >= 0xC9) v0 = 0xC8;
    v0 = func_800D60E8(v0, p, &D_8020AE7C_func_800F83C4, &D_8020AD64_func_800F83C4);
    D_8020AD70_func_800F83C4->unk84 = v0;
    D_8020AD74_func_800F83C4->unk47 += v0 + 0xF;
    D_8020AD74_func_800F83C4->unk47 = v0 >> 1;
    v0 = (s32)func_801021B0((f32)(v0 * 0x2D));
    if (D_8020AD74_func_800F83C4->unk47 >= v0) D_8020AD74_func_800F83C4->unk47 = v0;
    if (D_8020FE80_func_800F83C4.unk54 == 0) {
        a0b = D_8020AD74_func_800F83C4->unk47;
        if (D_8020AD74_func_800F83C4->unk180 != 0) {
            if (a0b >= 4) D_8020AD74_func_800F83C4->unk47 = a0b - 2;
            else D_8020AD74_func_800F83C4->unk47 = 1;
        } else if (a0b >= 8) D_8020AD74_func_800F83C4->unk47 = a0b - 6;
        else D_8020AD74_func_800F83C4->unk47 = 1;
    }
    if (D_8020FE80_func_800F83C4.unk54 == 0) D_8020AD74_func_800F83C4->unk47 *= 2;
    if (D_8020FE80_func_800F83C4.unk54 != 0) {
        D_8020AD70_func_800F83C4->unk84 = (s16)((f64)D_8020AD70_func_800F83C4->unk84 * 0.5);
        if (D_8020AD70_func_800F83C4->unk84 == 0) D_8020AD70_func_800F83C4->unk84 = 1;
    }
    if (D_8020FE80_func_800F83C4.unk54 != 0) func_800D6210(&D_8020AD70_func_800F83C4->unk84, D_8020AD64_func_800F83C4->unk1E9, D_8020AD74_func_800F83C4->unk1F3, 1);
    if ((D_8020FE80_func_800F83C4.unk58 == 1) && (D_8020C104_func_800F83C4 == 0) && ((D_8020AD5C_func_800F83C4->unk104 & 0x100000) || (D_8020AD6C_func_800F83C4->unk104 & 0x100000)) && (D_8020AD64_func_800F83C4->unk4A & 8)) {
        D_8020AD74_func_800F83C4->unk98++;
        D_8020AD74_func_800F83C4->unk9C += D_8020AD70_func_800F83C4->unk84;
        (&D_8020AD74_func_800F83C4->unkA0)[D_8020AD74_func_800F83C4->unkF0] = D_8020AD70_func_800F83C4->unk84;
        if (D_8020AD74_func_800F83C4->unkF0 < 0x13) D_8020AD74_func_800F83C4->unkF0++;
    }
}

typedef struct { char pad[0x58]; int unk58; char pad2[0x100]; int unk15C; char pad3[4]; int unk164; int unk168; char pad4[4]; int unk170; } S_func_800F8840;
typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0x2FB]; unsigned char unk39F; } T_func_800F8840;
extern S_func_800F8840 D_8020FE80_func_800F8840;
extern T_func_800F8840 D_8020AEA8_func_800F8840;
extern int D_8020C104_func_800F8840;
int func_800F8840(void) {
    if (D_8020FE80_func_800F8840.unk58 == 1 && D_8020C104_func_800F8840 == 0) {
        return 1;
    }
    if (D_8020FE80_func_800F8840.unk58 == 2) {
        if ((D_8020AEA8_func_800F8840.unkA3 & 0xC0) == 0x40 && (D_8020FE80_func_800F8840.unk164 != 0 || D_8020FE80_func_800F8840.unk15C == 0x11 || D_8020FE80_func_800F8840.unk15C == 0x14)) {
            return 1;
        }
        if ((D_8020AEA8_func_800F8840.unk39F & 0xC0) == 0x40 && (D_8020FE80_func_800F8840.unk170 != 0 || D_8020FE80_func_800F8840.unk168 == 0x11 || D_8020FE80_func_800F8840.unk168 == 0x14)) {
            return 1;
        }
    }
    return 0;
}

struct S_func_800F8908 { char pad[0xE4]; int fE4; int fE8; int fEC; char pad2[0x2FC-0xF0]; };
extern struct S_func_800F8908 D_8020AEA8_func_800F8908[];
extern int D_8020C05C_func_800F8908;
void func_800F8908(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (++D_8020AEA8_func_800F8908[i].fEC >= 0x1E) {
            D_8020AEA8_func_800F8908[i].fEC = 0;
            D_8020AEA8_func_800F8908[i].fE8++;
            if (D_8020C05C_func_800F8908 == 0x3C || D_8020C05C_func_800F8908 == 0x64) {
                if (++D_8020AEA8_func_800F8908[i].fE4 >= 8) D_8020AEA8_func_800F8908[i].fE4 = 7;
            }
        }
    }
}
