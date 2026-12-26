#include "common.h"

typedef struct { char pad[0x190]; int unk190; } A_func_800E9ED0;
typedef struct { char pad[0x28]; unsigned char unk28; char pad2[0x38-0x29]; unsigned char unk38; char pad3[0x78-0x39]; unsigned char unk78; } B_func_800E9ED0;
typedef struct { char pad[0x28]; unsigned char unk28; char pad0[0x42-0x29]; short unk42; char pad2[0xA3-0x44]; unsigned char unkA3; } C_func_800E9ED0;
extern A_func_800E9ED0 *D_8020AD5C_func_800E9ED0;
extern C_func_800E9ED0 *D_8020AD60_func_800E9ED0;
extern B_func_800E9ED0 *D_8020AD64_func_800E9ED0;
extern int D_8020C104_func_800E9ED0;
extern int D_8020FED8_func_800E9ED0;
void func_800E8994_func_800E9ED0();
void func_800F9300_func_800E9ED0();
void func_800ED978_func_800E9ED0();
void func_800DC480_func_800E9ED0();
int func_800F286C();
void func_800E9ED0(void) {
    int v;
    func_800E8994_func_800E9ED0();
    v = D_8020AD64_func_800E9ED0->unk78;
    if (v & 0x40) {
        if (D_8020AD5C_func_800E9ED0->unk190 - 1 >= 0xB) {
            D_8020AD64_func_800E9ED0->unk78 = v & 0xBF;
            D_8020AD64_func_800E9ED0->unk38 = 0x3F;
            func_800F9300_func_800E9ED0(v, &D_8020AD64_func_800E9ED0);
            func_800ED978_func_800E9ED0(0x9C);
            func_800DC480_func_800E9ED0();
            func_800ED978_func_800E9ED0(0xFF);
            func_800DC480_func_800E9ED0();
        }
    } else if (D_8020AD5C_func_800E9ED0->unk190 - 1 < 0xB) {
        if (D_8020AD60_func_800E9ED0->unkA3 & 0x40) {
            if (D_8020FED8_func_800E9ED0 != 1 || D_8020C104_func_800E9ED0 != 0 || D_8020AD60_func_800E9ED0->unk28 != 0x29) {
                D_8020AD64_func_800E9ED0->unk78 = v | 0x40;
            }
        } else if ((D_8020AD60_func_800E9ED0->unk42 & 0x100) && func_800F286C(6, &D_8020AD64_func_800E9ED0) != 1) {
            D_8020AD64_func_800E9ED0->unk78 = D_8020AD64_func_800E9ED0->unk78 | 0x40;
        }
    }
}

      
struct A_func_800EA010 { char pad[8]; s32 unk8; char pad2[0x130-0xc]; u16 unk130; char pad3[0x190-0x132]; s32 unk190; };
struct B_func_800EA010 { char pad[0x78]; u8 unk78; };
extern struct A_func_800EA010 *D_8020AD5C_func_800EA010;
extern struct B_func_800EA010 *D_8020AD64_func_800EA010;
void func_800E0E28_func_800EA010();
void func_800ED978_func_800EA010();
void func_800EA010(void) {
    struct A_func_800EA010 *p;
    func_800E0E28_func_800EA010();
    p = D_8020AD5C_func_800EA010;
    if (p->unk130 != 0 && p->unk190 + 1 >= p->unk130 && p->unk8 != -1) {
        D_8020AD64_func_800EA010->unk78 &= 0xDF;
        func_800ED978_func_800EA010(0xA5);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA084.s")



typedef struct{char pad[0x78];u8 f78;}A_func_800EA224;
typedef struct{char pad[0x130];u16 f130;char pad2[0x5E];s32 f190;}B_func_800EA224;
typedef struct{char pad[0x28];u8 f28;char pad2[0x19];s16 f42;char pad3[0x5F];u8 fA3;}C_func_800EA224;
extern A_func_800EA224 *D_8020AD64_func_800EA224; extern B_func_800EA224 *D_8020AD5C_func_800EA224; extern C_func_800EA224 *D_8020AD60_func_800EA224;
extern s32 D_8020FED8_func_800EA224; extern s32 D_8020C104_func_800EA224;
void func_800E0E28_func_800EA224(); void func_800ED978_func_800EA224(); s32 func_800F286C_func_800EA224();
void func_800EA224(void){
u8 t; A_func_800EA224 *p;
func_800E0E28_func_800EA224();
p=D_8020AD64_func_800EA224;
t=p->f78;
if(t&8){
if(D_8020AD5C_func_800EA224->f130!=0&&D_8020AD5C_func_800EA224->f190+1>=D_8020AD5C_func_800EA224->f130){
p->f78=t&0xF7;
func_800ED978_func_800EA224(0xA4,p,t);
}
}else{
if(D_8020AD5C_func_800EA224->f130!=0&&D_8020AD5C_func_800EA224->f190+1>=D_8020AD5C_func_800EA224->f130){
if(D_8020AD60_func_800EA224->fA3&0x40){
if(D_8020FED8_func_800EA224!=1||D_8020C104_func_800EA224!=0||D_8020AD60_func_800EA224->f28!=0x20) p->f78=t|8;
}else if((D_8020AD60_func_800EA224->f42&0x100)&&func_800F286C_func_800EA224(0xF,p,t)!=1){
p=D_8020AD64_func_800EA224; p->f78|=8;
}
}
}
}

typedef struct { char pad[0x79]; unsigned char f79; } A_func_800EA34C;
typedef struct { char pad[0x130]; unsigned short f130; char pad2[0x5e]; int f190; } B_func_800EA34C;
typedef struct { char pad[0x42]; short f42; char pad2[0x5f]; unsigned char fA3; } C_func_800EA34C;
extern A_func_800EA34C *D_8020AD64_func_800EA34C;
extern B_func_800EA34C *D_8020AD5C_func_800EA34C;
extern C_func_800EA34C *D_8020AD60_func_800EA34C;
void func_800E0E28_func_800EA34C(void);
void func_800ED978_func_800EA34C(int);
int func_800F286C_func_800EA34C(int);
void func_800EA34C(void) {
    unsigned char f;
    func_800E0E28_func_800EA34C();
    f = D_8020AD64_func_800EA34C->f79;
    if (f & 1) {
        if (D_8020AD5C_func_800EA34C->f130 != 0 && D_8020AD5C_func_800EA34C->f130 < D_8020AD5C_func_800EA34C->f190) {
            D_8020AD64_func_800EA34C->f79 = f & 0xFE;
            func_800ED978_func_800EA34C(0x9C);
        }
    } else {
        if (D_8020AD5C_func_800EA34C->f130 != 0 && D_8020AD5C_func_800EA34C->f190 + 1 >= D_8020AD5C_func_800EA34C->f130) {
            if (D_8020AD60_func_800EA34C->fA3 & 0x40) {
                D_8020AD64_func_800EA34C->f79 = f | 1;
            }
            if ((D_8020AD60_func_800EA34C->f42 & 0x100) && func_800F286C_func_800EA34C(0x10) != 1) {
                D_8020AD64_func_800EA34C->f79 |= 1;
            }
        }
    }
}

      
typedef struct { char pad[4]; s16 unk4; char pad6[0x73]; u8 unk79; char pad7A[0x29]; u8 unkA3; char padA4[0xEC]; s32 unk190; } S_func_800EA444;
extern S_func_800EA444 *D_8020AD5C_func_800EA444;
extern S_func_800EA444 *D_8020AD60_func_800EA444;
extern S_func_800EA444 *D_8020AD64_func_800EA444;
void func_800E0E28_func_800EA444();
void func_800ED978_func_800EA444();
s32 func_800F2990();
void func_800EA444(s32 arg0, s32 arg1) {
    s32 var_v1;
    func_800E0E28_func_800EA444(arg0, arg1);
    if (D_8020AD64_func_800EA444->unk4 == 0xA5) {
        var_v1 = 0x2D;
        arg0 = 0xA6;
    } else {
        var_v1 = 0x27;
        arg0 = 0xA7;
    }
    arg1 = D_8020AD64_func_800EA444->unk79;
    if (arg1 & 2) {
        if (D_8020AD5C_func_800EA444->unk190 >= var_v1) {
            D_8020AD64_func_800EA444->unk79 = arg1 & 0xFD;
            func_800ED978_func_800EA444(arg0, arg1);
        }
    } else if (var_v1 >= D_8020AD5C_func_800EA444->unk190) {
        if (D_8020AD60_func_800EA444->unkA3 & 0x40) {
            D_8020AD64_func_800EA444->unk79 = arg1 | 2;
            return;
        }
        if (func_800F2990(arg0, arg1) != 1) {
            D_8020AD64_func_800EA444->unk79 |= 2;
        }
    }
}

typedef struct {
    char pad0[0x79];
    unsigned char unk79;
} A_func_800EA528;
typedef struct {
    char pad0[0x130];
    unsigned short unk130;
    char pad132[0x190 - 0x132];
    int unk190;
} B_func_800EA528;
typedef struct {
    char pad0[0x42];
    short unk42;
    char pad44[0xA3 - 0x44];
    unsigned char unkA3;
} C_func_800EA528;
extern A_func_800EA528 *D_8020AD64_func_800EA528;
extern B_func_800EA528 *D_8020AD5C_func_800EA528;
extern C_func_800EA528 *D_8020AD60_func_800EA528;
void func_800E0E28_func_800EA528(void);
void func_800ED978_func_800EA528(int);
void func_800EA528(void) {
    func_800E0E28_func_800EA528();
    if (D_8020AD64_func_800EA528->unk79 & 4) {
        if (D_8020AD5C_func_800EA528->unk130 != 0 && D_8020AD5C_func_800EA528->unk190 + 1 >= D_8020AD5C_func_800EA528->unk130) {
            D_8020AD64_func_800EA528->unk79 &= 0xFB;
            func_800ED978_func_800EA528(0xA7);
        }
    } else {
        if (D_8020AD5C_func_800EA528->unk130 != 0 && D_8020AD5C_func_800EA528->unk190 + 1 >= D_8020AD5C_func_800EA528->unk130) {
            if (D_8020AD60_func_800EA528->unkA3 & 0x40) {
                D_8020AD64_func_800EA528->unk79 |= 4;
            }
            if (D_8020AD60_func_800EA528->unk42 & 0x100) {
                D_8020AD64_func_800EA528->unk79 |= 4;
            }
        }
    }
}

void func_800EA614(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA61C.s")

typedef struct { char pad[4]; short unk4; char pad2[0x29-6]; unsigned char unk29; } A_func_800EABD4;
typedef struct { char pad[0x188]; short unk188; } B_func_800EABD4;
extern A_func_800EABD4 *D_8020AD64_func_800EABD4;
extern B_func_800EABD4 *D_8020AD5C_func_800EABD4;
void func_800EABD4(void) {
    D_8020AD64_func_800EABD4->unk29 &= 0x7F;
    D_8020AD5C_func_800EABD4->unk188 = D_8020AD64_func_800EABD4->unk4 | 0x8000;
}

void func_800EAC08(void) {
}

      

struct S5C_func_800EAC10 { char pad[0x126]; u16 f126; char pad2[0x190-0x128]; s32 f190; };
struct S64_func_800EAC10 { char pad[4]; s16 f4; };
struct S60_func_800EAC10 { char pad[0x44]; u8 f44; };
extern struct S5C_func_800EAC10 *D_8020AD5C_func_800EAC10;
extern struct S64_func_800EAC10 *D_8020AD64_func_800EAC10;
extern struct S60_func_800EAC10 *D_8020AD60_func_800EAC10;
void func_800FCFC4_func_800EAC10();
void func_800DF2C0_func_800EAC10(s32, f32);
void func_800EAC10(void) {
    s16 a1;
    s32 x;
    s16 c = 0x83;
    if (D_8020AD5C_func_800EAC10->f126 != 0) {
        func_800FCFC4_func_800EAC10();
    }
    a1 = D_8020AD64_func_800EAC10->f4;
    if (c == a1) {
        if (D_8020AD5C_func_800EAC10->f190 >= 0xB) {
            return;
        }
    } else if (D_8020AD5C_func_800EAC10->f190 < 0x17 || D_8020AD5C_func_800EAC10->f190 >= 0x3D) {
        return;
    }
    x = D_8020AD60_func_800EAC10->f44 & 0xC0;
    if (c == a1) {
        func_800DF2C0_func_800EAC10(x, 10.0f);
    } else {
        func_800DF2C0_func_800EAC10(x, 14.0f);
    }
}
