#include "common.h"



typedef struct{char pad[0x49];unsigned char f49;char pad2[5];unsigned char f4F;}A_func_800F8330;
typedef struct{char pad[0x30];short f30;char pad2[0x56];unsigned char f88;}B_func_800F8330;
typedef struct{char pad[0x104];int f104;char pad2[0x1B8];unsigned char f2C0;}C_func_800F8330;
extern A_func_800F8330*D_8020AD64_func_800F8330;extern B_func_800F8330*D_8020AD60_func_800F8330;extern C_func_800F8330*D_8020AD5C_func_800F8330;void func_800DC480();void func_800ED978();
void func_800F8330(int a){func_800DC480();func_800ED978(a);D_8020AD64_func_800F8330->f49|=4;D_8020AD5C_func_800F8330->f2C0=0;D_8020AD60_func_800F8330->f88=D_8020AD5C_func_800F8330->f2C0;D_8020AD60_func_800F8330->f30=0;D_8020AD5C_func_800F8330->f104&=0xDFFFFFFF;D_8020AD64_func_800F8330->f4F=0;func_800DC480();}

#pragma GLOBAL_ASM("asm/nonmatchings/f62F30/func_800F83C4.s")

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
