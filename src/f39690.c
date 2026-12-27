#include "common.h"

     
struct S_func_800CEA90 { char pad[0x87]; unsigned char f87; char pad2[0x100]; int f188; char pad3[0x48]; union { short s; struct { unsigned char lo; unsigned char hi; } b_func_800CEA90; } f1d4_func_800CEA90; };
extern struct S_func_800CEA90 *D_8020AD60_func_800CEA90;
void func_800CFD68_func_800CEA90();
void func_800CEA90(void) {
    unsigned char v;
    v = D_8020AD60_func_800CEA90->f1d4_func_800CEA90.b_func_800CEA90.hi;
    if ((v & 0xc0) != 0xc0) {
        func_800CFD68_func_800CEA90(D_8020AD60_func_800CEA90->f1d4_func_800CEA90.s);
        D_8020AD60_func_800CEA90->f87 = 0;
        if (D_8020AD60_func_800CEA90->f188 < 9) {
            D_8020AD60_func_800CEA90->f188++;
        }
    } else {
        D_8020AD60_func_800CEA90->f87 = v & 0x3f;
        if (D_8020AD60_func_800CEA90->f188 < 9) {
            D_8020AD60_func_800CEA90->f188++;
        }
    }
}









struct A_func_800CEB18 { char pad[0x188]; s32 unk188; char pad2[0x18]; s32 unk1A4; char pad3[2]; s16 unk1AA; char pad4[0x28]; s16 unk1D4; char pad5[2]; s32 unk1D8; };
struct B_func_800CEB18 { char pad[0x28]; u8 unk28; char pad2[0xD]; u8 unk36; };
struct C_func_800CEB18 { char pad[0x104]; s32 unk104; };
extern struct A_func_800CEB18 *D_8020AD60_func_800CEB18;
extern struct B_func_800CEB18 *D_8020AD64_func_800CEB18;
extern struct C_func_800CEB18 *D_8020AD6C_func_800CEB18;
extern s32 D_8020C080_func_800CEB18;
extern s32 D_8020C0C0_func_800CEB18;
extern s32 D_8020C104_func_800CEB18;
extern s32 D_8020FED8_func_800CEB18;
s32 func_800CE624_func_800CEB18(); s32 func_800CFD68_func_800CEB18(); s32 func_800D1D1C_func_800CEB18();
void func_800CEB18(void) {
    if (D_8020FED8_func_800CEB18 == 1 && D_8020C104_func_800CEB18 == 0 && D_8020C080_func_800CEB18 < 2 && D_8020C0C0_func_800CEB18 == 3) {
        D_8020AD60_func_800CEB18->unk1AA = 0x4020;
        return;
    }
    if (D_8020AD60_func_800CEB18->unk1D8 == 0) {
        if (D_8020FED8_func_800CEB18 == 1 && D_8020C104_func_800CEB18 == 0 && D_8020C080_func_800CEB18 != 2) {
            D_8020AD60_func_800CEB18->unk1AA = 0x20;
            if (D_8020AD60_func_800CEB18->unk188 < 9) D_8020AD60_func_800CEB18->unk188++;
            goto done;
        } else {
            func_800D1D1C_func_800CEB18(&D_8020AD60_func_800CEB18, D_8020FED8_func_800CEB18);
            if (D_8020AD64_func_800CEB18->unk28 & 0x80) {
                D_8020AD60_func_800CEB18->unk1A4 = D_8020AD64_func_800CEB18->unk36;
                func_800CE624_func_800CEB18(&D_8020AD60_func_800CEB18);
                if (D_8020AD60_func_800CEB18->unk188 != 9) D_8020AD60_func_800CEB18->unk188 = 1;
            }
            goto done;
        }
    }
    if (D_8020AD60_func_800CEB18->unk1D8 != 0xFF) {
        D_8020AD60_func_800CEB18->unk1D8--;
    } else {
        func_800D1D1C_func_800CEB18(&D_8020AD60_func_800CEB18, D_8020FED8_func_800CEB18);
        if (D_8020AD64_func_800CEB18->unk28 & 0x80) {
            D_8020AD60_func_800CEB18->unk1A4 = D_8020AD64_func_800CEB18->unk36;
            func_800CE624_func_800CEB18(&D_8020AD60_func_800CEB18);
            if (D_8020AD60_func_800CEB18->unk188 != 9) D_8020AD60_func_800CEB18->unk188 = 1;
        }
    }
    if (D_8020AD60_func_800CEB18->unk1D8 != 0 || !(D_8020AD6C_func_800CEB18->unk104 & 0x200000) || (D_8020AD6C_func_800CEB18->unk104 & 0x4000000)) {
        D_8020AD60_func_800CEB18->unk1AA = 0x20;
        goto done;
    } else {
        D_8020AD60_func_800CEB18->unk1AA = 0x20;
        if (D_8020AD60_func_800CEB18->unk188 < 9) D_8020AD60_func_800CEB18->unk188++;
        return;
    }
done:
    func_800CFD68_func_800CEB18(D_8020AD60_func_800CEB18->unk1D4);
}


typedef struct{char pad[0x87];u8 unk87;char pad2[0x1A8-0x88];s16 unk1A8;char pad3[0x1D4-0x1AA];union{struct{s16 unk1D4;s16 unk1D6;};struct{char pad4;u8 unk1D5;};};char pad5[0x1E0-0x1D8];int unk1E0;int unk1E4;}S_func_800CED3C;
extern S_func_800CED3C *D_8020AD60_func_800CED3C;
void func_800CFD68_func_800CED3C(int);void func_800CFE04(int);
void func_800CED3C(void){
if(D_8020AD60_func_800CED3C->unk1E4==0){
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D6);
D_8020AD60_func_800CED3C->unk1A8=0;
D_8020AD60_func_800CED3C->unk1E4++;
}else if(D_8020AD60_func_800CED3C->unk1E4<D_8020AD60_func_800CED3C->unk1E0){
D_8020AD60_func_800CED3C->unk1E4++;
}else if(D_8020AD60_func_800CED3C->unk1E0<D_8020AD60_func_800CED3C->unk1E4&&D_8020AD60_func_800CED3C->unk1E0!=0){
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D4);
D_8020AD60_func_800CED3C->unk1A8=0;
D_8020AD60_func_800CED3C->unk1E4++;
}else{
if((D_8020AD60_func_800CED3C->unk1D5&0xC0)==0xC0){
D_8020AD60_func_800CED3C->unk87=D_8020AD60_func_800CED3C->unk1D5&0x3F;
}else{
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D4);
D_8020AD60_func_800CED3C->unk87=0;
}
func_800CFE04(0);
}
}

typedef struct { char pad[0x9E]; short unk9E; char pad2[0xE8]; int unk188; char pad3[0x48]; short unk1D4; short unk1D6; char pad4[8]; int unk1E0; } S_func_800CEE30;
typedef struct { char pad[8]; int unk8; char pad2[0x124]; unsigned short unk130; unsigned short unk132; char pad3[0x5C]; int unk190; } T_func_800CEE30;
typedef struct { char pad[4]; short unk4; } U_func_800CEE30;
extern S_func_800CEE30 *D_8020AD60_func_800CEE30;
extern T_func_800CEE30 *D_8020AD5C_func_800CEE30;
extern U_func_800CEE30 *D_8020AD64_func_800CEE30;
extern int D_8020FEF0_func_800CEE30;
void func_800CFD68_func_800CEE30();
void func_800CEE30(void) {
    int a1 = 2;
    int v0 = D_8020FEF0_func_800CEE30;
    if (v0 == 3) {
        a1 = 3;
    }
    if (D_8020AD60_func_800CEE30->unk1E0 != 0) {
        D_8020AD60_func_800CEE30->unk1E0--;
    }
    {
        if (D_8020AD5C_func_800CEE30->unk130 == D_8020AD5C_func_800CEE30->unk132) goto block_9;
        if (D_8020AD5C_func_800CEE30->unk8 == -1 || D_8020AD5C_func_800CEE30->unk190 < D_8020AD5C_func_800CEE30->unk130 - a1 ||
            D_8020AD60_func_800CEE30->unk9E == D_8020AD64_func_800CEE30->unk4) {
        block_9:
            if (D_8020AD60_func_800CEE30->unk1E0 != 0) {
                func_800CFD68_func_800CEE30(D_8020AD60_func_800CEE30->unk1D4, a1, &D_8020AD60_func_800CEE30);
                return;
            }
        }
    }
    D_8020AD60_func_800CEE30->unk1D4 |= D_8020AD60_func_800CEE30->unk1D6;
    func_800CFD68_func_800CEE30(D_8020AD60_func_800CEE30->unk1D4, a1, &D_8020AD60_func_800CEE30);
    D_8020AD60_func_800CEE30->unk9E = D_8020AD64_func_800CEE30->unk4;
    if (D_8020AD60_func_800CEE30->unk188 < 9) {
        D_8020AD60_func_800CEE30->unk188++;
    }
}

       
typedef struct { char pad[0x188]; s32 unk188; char pad2[0x18]; s32 unk1A4; char pad3[0x2C]; s16 unk1D4; char pad4[2]; s32 unk1D8; } A_func_800CEF48;
typedef struct { char pad[0x28]; u8 unk28; char pad2[0xD]; u8 unk36; } B_func_800CEF48;
typedef struct { char pad[0x104]; s32 unk104; char pad2[0x1E]; u16 unk126; } C_func_800CEF48;
typedef struct { char pad[0x79]; u8 unk79; } D_func_800CEF48;
extern A_func_800CEF48 *D_8020AD60_func_800CEF48;
extern B_func_800CEF48 *D_8020AD64_func_800CEF48;
extern C_func_800CEF48 *D_8020AD6C_func_800CEF48;
extern D_func_800CEF48 *D_8020AD70_func_800CEF48;
extern s32 D_8020C080_func_800CEF48;
extern s32 D_8020C0C0_func_800CEF48;
extern s32 D_8020C104_func_800CEF48;
extern s32 D_8020FED8_func_800CEF48;
void func_800CE624_func_800CEF48(void);
void func_800CF1DC_func_800CEF48(C_func_800CEF48 *);
void func_800CFD68_func_800CEF48(s16, s32);
void func_800D2A08_func_800CEF48(C_func_800CEF48 *);
void func_800D3438_func_800CEF48(C_func_800CEF48 *);
void func_800D35CC_func_800CEF48(void);
void func_800D36D4_func_800CEF48(void);
void func_800CEF48(void) {
    s32 x = D_8020FED8_func_800CEF48;
    if (x == 1 && D_8020C104_func_800CEF48 == 0 && D_8020C080_func_800CEF48 < 2 && D_8020C0C0_func_800CEF48 == 2) {
        func_800CFD68_func_800CEF48(D_8020AD60_func_800CEF48->unk1D4, x);
        return;
    }
    if (D_8020AD60_func_800CEF48->unk1D8 != 0) {
        D_8020AD60_func_800CEF48->unk1D8--;
        func_800CFD68_func_800CEF48(D_8020AD60_func_800CEF48->unk1D4, x);
        if ((D_8020AD6C_func_800CEF48->unk126 != 0 && (!(D_8020AD6C_func_800CEF48->unk104 & 0x200000) || (D_8020AD6C_func_800CEF48->unk104 & 0x4000000))) || D_8020AD70_func_800CEF48->unk79 != 0) {
            func_800D2A08_func_800CEF48(D_8020AD6C_func_800CEF48);
            if ((D_8020AD64_func_800CEF48->unk28 & 0xC0) == 0xC0) {
                D_8020AD60_func_800CEF48->unk1A4 = D_8020AD64_func_800CEF48->unk36;
                func_800CE624_func_800CEF48();
                if (D_8020AD60_func_800CEF48->unk188 != 9) {
                    D_8020AD60_func_800CEF48->unk188 = 1;
                }
            }
        }
    } else {
        if (!(D_8020AD6C_func_800CEF48->unk104 & 0x200000) || (D_8020AD6C_func_800CEF48->unk104 & 0x4000000) || D_8020AD70_func_800CEF48->unk79 != 0) {
            func_800CFD68_func_800CEF48(D_8020AD60_func_800CEF48->unk1D4, x);
        } else if (x == 1 && D_8020C104_func_800CEF48 == 0 && D_8020C080_func_800CEF48 < 2) {
            if (D_8020AD60_func_800CEF48->unk188 < 9) {
                D_8020AD60_func_800CEF48->unk188++;
            }
            return;
        }
        if (D_8020AD6C_func_800CEF48->unk126 == 0 || ((D_8020AD6C_func_800CEF48->unk104 & 0x200000) && !(D_8020AD6C_func_800CEF48->unk104 & 0x4000000))) {
            func_800CF1DC_func_800CEF48(D_8020AD6C_func_800CEF48);
            if (D_8020AD60_func_800CEF48->unk188 < 9) {
                D_8020AD60_func_800CEF48->unk188++;
            }
        } else {
            func_800D3438_func_800CEF48(D_8020AD6C_func_800CEF48);
            if ((D_8020AD64_func_800CEF48->unk28 & 0x80) == 0) {
                func_800D35CC_func_800CEF48();
                if ((D_8020AD64_func_800CEF48->unk28 & 0x80) == 0) {
                    func_800D36D4_func_800CEF48();
                }
            }
            if ((D_8020AD64_func_800CEF48->unk28 & 0x80) != 0) {
                D_8020AD60_func_800CEF48->unk1A4 = D_8020AD64_func_800CEF48->unk36;
                func_800CE624_func_800CEF48();
                D_8020AD60_func_800CEF48->unk188 = 1;
            }
        }
    }
}

typedef struct S_func_800CF1DC { char pad[0x1AA]; short unk1AA; } S_func_800CF1DC;
extern S_func_800CF1DC *D_8020AD60_func_800CF1DC;
void func_800CF1DC(void) {
    D_8020AD60_func_800CF1DC->unk1AA = 0;
}

       
typedef struct { char pad[0xC]; s16 unkC; char pad2[0x188 - 0xE]; s32 unk188; char pad3[0x1A4 - 0x18C]; s32 unk1A4; char pad4[0x1AA - 0x1A8]; s16 unk1AA; } A_func_800CF1EC;
typedef struct { char pad[4]; s16 unk4; char pad2[0x28 - 6]; u8 unk28; char pad3[0x36 - 0x29]; u8 unk36; } B_func_800CF1EC;
extern A_func_800CF1EC *D_8020AD60_func_800CF1EC;
extern B_func_800CF1EC *D_8020AD64_func_800CF1EC;
extern s32 D_8020FED4_func_800CF1EC;
void func_800D1D1C_func_800CF1EC(void);
void func_800CE624_func_800CF1EC(void);
void func_800CF1EC(s8 arg0) {
    if (arg0 == 0) {
        if (D_8020AD64_func_800CF1EC->unk4 == 0) {
            D_8020AD60_func_800CF1EC->unk188 = 1;
        }
    } else if (D_8020AD64_func_800CF1EC->unk4 == 5) {
        D_8020AD60_func_800CF1EC->unk188 = 1;
    }
    if (D_8020FED4_func_800CF1EC == 0 && D_8020AD60_func_800CF1EC->unkC == 0x190) goto end;
    {
        func_800D1D1C_func_800CF1EC();
        if (D_8020AD64_func_800CF1EC->unk28 & 0x80) {
            D_8020AD60_func_800CF1EC->unk1A4 = D_8020AD64_func_800CF1EC->unk36;
            func_800CE624_func_800CF1EC();
            if (D_8020AD60_func_800CF1EC->unk188 != 9) {
                D_8020AD60_func_800CF1EC->unk188 = 1;
            }
        }
    }
    end:
    if (arg0 == 0) {
        D_8020AD60_func_800CF1EC->unk1AA = D_8020AD60_func_800CF1EC->unk1AA;
    } else {
        D_8020AD60_func_800CF1EC->unk1AA |= 0x20;
    }
}


typedef struct{char pad[0x188];int unk188;char pad2[0x1A4-0x18C];int unk1A4;char pad3[2];s16 unk1AA;char pad4[0x1D4-0x1AC];s16 unk1D4;char pad5[2];int unk1D8;}A_func_800CF308;
typedef struct{char pad[0x28];u8 unk28;char pad2[0x36-0x29];u8 unk36;}B_func_800CF308;
extern A_func_800CF308 *D_8020AD60_func_800CF308;extern B_func_800CF308 *D_8020AD64_func_800CF308;extern int D_8020FED4_func_800CF308;
void func_800D1D1C_func_800CF308(void);void func_800CFD68_func_800CF308(int);void func_800CE624_func_800CF308(void);
void func_800CF308(void){
D_8020AD60_func_800CF308->unk1D8--;
if(D_8020AD60_func_800CF308->unk1D8<=0){
D_8020AD60_func_800CF308->unk1AA=0;
if(D_8020AD60_func_800CF308->unk188<9)D_8020AD60_func_800CF308->unk188++;
}else{
func_800D1D1C_func_800CF308();
if(!(D_8020AD64_func_800CF308->unk28&0x80)){
func_800CFD68_func_800CF308(D_8020AD60_func_800CF308->unk1D4);
return;
}
if(D_8020FED4_func_800CF308&&D_8020AD60_func_800CF308->unk1A4==0x38){
func_800CFD68_func_800CF308(D_8020AD60_func_800CF308->unk1D4);
return;
}
D_8020AD60_func_800CF308->unk1A4=D_8020AD64_func_800CF308->unk36;
func_800CE624_func_800CF308();
if(D_8020AD60_func_800CF308->unk188!=9)D_8020AD60_func_800CF308->unk188=1;
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF40C.s")

typedef struct { char pad[4]; short f4; char pad2[0x36-6]; unsigned char f36; } A_func_800CF7D0;
typedef struct { char pad[0x28]; float f28; char pad2[0x170-0x2C]; float f170; char pad3[0x18C-0x174]; int f18C; int f190; } B_func_800CF7D0;
typedef struct { char pad[3]; unsigned char f3; unsigned char f4; char pad2[0x87-5]; unsigned char f87; char pad3[0x188-0x88]; int f188; char pad4[0x1A4-0x18C]; int f1A4; } C_func_800CF7D0;
extern A_func_800CF7D0 *D_8020AD64_func_800CF7D0;
extern B_func_800CF7D0 *D_8020AD5C_func_800CF7D0;
extern C_func_800CF7D0 *D_8020AD60_func_800CF7D0;
extern double D_80135DE8_func_800CF7D0;
extern int D_8020FED8_func_800CF7D0;
extern int D_8020C104_func_800CF7D0;
extern int D_8020C080_func_800CF7D0;
float func_800CE1E0(float, float);
void func_800CE624_func_800CF7D0();
void func_800D1CFC_func_800CF7D0();
void func_800DE5E0_func_800CF7D0();
void func_800DED20_func_800CF7D0();
void func_800CFD68_func_800CF7D0();
void func_800CF7D0(void) {
    if (D_8020AD64_func_800CF7D0->f4 == 0 || D_8020AD5C_func_800CF7D0->f190 + 5 >= D_8020AD5C_func_800CF7D0->f18C) {
        if (D_80135DE8_func_800CF7D0 < (double)func_800CE1E0(D_8020AD5C_func_800CF7D0->f28, D_8020AD5C_func_800CF7D0->f170) && (D_8020FED8_func_800CF7D0 != 1 || D_8020C104_func_800CF7D0 != 0 || D_8020C080_func_800CF7D0 >= 2)) {
            D_8020AD64_func_800CF7D0->f36 = 0x38;
            D_8020AD60_func_800CF7D0->f1A4 = D_8020AD64_func_800CF7D0->f36;
            func_800CE624_func_800CF7D0(&D_8020AD60_func_800CF7D0);
            D_8020AD60_func_800CF7D0->f188 = 1;
            func_800D1CFC_func_800CF7D0(&D_8020AD60_func_800CF7D0);
            func_800DE5E0_func_800CF7D0();
            func_800DED20_func_800CF7D0();
            return;
        }
        func_800CFD68_func_800CF7D0(0x80);
        D_8020AD60_func_800CF7D0->f87 = 0;
        if (D_8020AD60_func_800CF7D0->f188 < 9) {
            D_8020AD60_func_800CF7D0->f188++;
        }
        D_8020AD60_func_800CF7D0->f4 = 0;
        D_8020AD60_func_800CF7D0->f3 = D_8020AD60_func_800CF7D0->f4;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF924.s")



struct W_func_800CFAC8 { char pad0[0x188]; int f188; char pad18C[0x1A4 - 0x18C]; int f1A4; char pad1A8[0x1D4 - 0x1A8]; s16 f1D4; char pad1D6[2]; int f1D8; };
struct X_func_800CFAC8 { char pad0[0x28]; u8 f28; char pad29[0x36 - 0x29]; u8 f36; char pad37[0x68 - 0x37]; int f68; };
struct Q_func_800CFAC8 { char pad0[0x104]; int f104; };
extern struct W_func_800CFAC8 *D_8020AD60_func_800CFAC8;
extern struct X_func_800CFAC8 *D_8020AD64_func_800CFAC8;
extern struct Q_func_800CFAC8 *D_8020AD6C_func_800CFAC8;
extern void func_800CF1DC_func_800CFAC8(void);
extern void func_800D1D1C_func_800CFAC8(void);
extern void func_800CFD68_func_800CFAC8(int);
extern void func_800CE624_func_800CFAC8(void);
void func_800CFAC8(void) {
    int saved;
    if (D_8020AD60_func_800CFAC8->f1D8 != 0) {
        D_8020AD64_func_800CFAC8->f68 = 0x12;
        D_8020AD60_func_800CFAC8->f1D8--;
        if (!(D_8020AD6C_func_800CFAC8->f104 & 0x200000) || (D_8020AD6C_func_800CFAC8->f104 & 0x4000000)) {
            func_800CF1DC_func_800CFAC8();
        }
    } else if (!(D_8020AD6C_func_800CFAC8->f104 & 0x200000) || (D_8020AD6C_func_800CFAC8->f104 & 0x4000000)) {
        func_800CF1DC_func_800CFAC8();
    }
    saved = D_8020AD64_func_800CFAC8->f36;
    func_800D1D1C_func_800CFAC8();
    if ((D_8020AD64_func_800CFAC8->f28 & 0x80) && D_8020AD64_func_800CFAC8->f36 && D_8020AD64_func_800CFAC8->f36 != 1 && saved != D_8020AD64_func_800CFAC8->f36) goto ce;
        func_800CFD68_func_800CFAC8(D_8020AD60_func_800CFAC8->f1D4);
    return;
ce:
        D_8020AD60_func_800CFAC8->f1A4 = D_8020AD64_func_800CFAC8->f36;
        func_800CE624_func_800CFAC8();
        if (D_8020AD60_func_800CFAC8->f188 != 9) {
            D_8020AD60_func_800CFAC8->f188 = 1;
        }
}

struct S_func_800CFC08{char pad[0x87];char unk87;char pad2[0x188-0x88];int unk188;char pad3[0x1d4-0x18c];short unk1d4;};
extern struct S_func_800CFC08*D_8020AD60_func_800CFC08;
void func_800CFC08(void){int t; D_8020AD60_func_800CFC08->unk87=D_8020AD60_func_800CFC08->unk1d4|0x80; t=D_8020AD60_func_800CFC08->unk188; if(t<9) D_8020AD60_func_800CFC08->unk188=t+1;}
