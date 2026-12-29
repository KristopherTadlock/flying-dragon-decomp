#include "types.h"
#include "structs.h"
#include "globals.h"

     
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

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

s32 func_800CE624_func_800CEB18(); s32 func_800CFD68_func_800CEB18(); s32 func_800D1D1C_func_800CEB18();
void func_800CEB18(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 3) {
        D_8020AD60->unk1AA = 0x4020;
        return;
    }
    if (D_8020AD60->unk1D8 == 0) {
        if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 != 2) {
            D_8020AD60->unk1AA = 0x20;
            if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
            goto done;
        } else {
            func_800D1D1C_func_800CEB18(&D_8020AD60, D_8020FED8);
            if (D_8020AD64->unk28 & 0x80) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624_func_800CEB18(&D_8020AD60);
                if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
            }
            goto done;
        }
    }
    if (D_8020AD60->unk1D8 != 0xFF) {
        D_8020AD60->unk1D8--;
    } else {
        func_800D1D1C_func_800CEB18(&D_8020AD60, D_8020FED8);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624_func_800CEB18(&D_8020AD60);
            if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
        }
    }
    if (D_8020AD60->unk1D8 != 0 || !(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
        D_8020AD60->unk1AA = 0x20;
        goto done;
    } else {
        D_8020AD60->unk1AA = 0x20;
        if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
        return;
    }
done:
    func_800CFD68_func_800CEB18(D_8020AD60->unk1D4);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CFD68_func_800CED3C(int);void func_800CFE04(int);
void func_800CED3C(void){
if(D_8020AD60->unk1E4==0){
func_800CFD68_func_800CED3C(D_8020AD60->unk1D6);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E4<D_8020AD60->unk1E0){
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E0<D_8020AD60->unk1E4&&D_8020AD60->unk1E0!=0){
func_800CFD68_func_800CED3C(D_8020AD60->unk1D4);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else{
if((D_8020AD60->s_unk1D5.unk1D5&0xC0)==0xC0){
D_8020AD60->unk87=D_8020AD60->s_unk1D5.unk1D5&0x3F;
}else{
func_800CFD68_func_800CED3C(D_8020AD60->unk1D4);
D_8020AD60->unk87=0;
}
func_800CFE04(0);
}
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CFD68_func_800CEE30();
void func_800CEE30(void) {
    int a1 = 2;
    int v0 = D_8020FEF0;
    if (v0 == 3) {
        a1 = 3;
    }
    if (D_8020AD60->unk1E0 != 0) {
        D_8020AD60->unk1E0--;
    }
    {
        if (D_8020AD5C->unk130 == D_8020AD5C->unk132) goto block_9;
        if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk190 < D_8020AD5C->unk130 - a1 ||
            D_8020AD60->unk9E == D_8020AD64->unk4) {
        block_9:
            if (D_8020AD60->unk1E0 != 0) {
                func_800CFD68_func_800CEE30(D_8020AD60->unk1D4, a1, &D_8020AD60);
                return;
            }
        }
    }
    D_8020AD60->unk1D4 |= D_8020AD60->unk1D6;
    func_800CFD68_func_800CEE30(D_8020AD60->unk1D4, a1, &D_8020AD60);
    D_8020AD60->unk9E = D_8020AD64->unk4;
    if (D_8020AD60->unk188 < 9) {
        D_8020AD60->unk188++;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CE624_func_800CEF48(void);
void func_800CF1DC_func_800CEF48(Struct_801224C0 *);
void func_800CFD68_func_800CEF48(s16, s32);
void func_800D2A08_func_800CEF48(Struct_801224C0 *);
void func_800D3438_func_800CEF48(Struct_801224C0 *);
void func_800D35CC_func_800CEF48(void);
void func_800D36D4_func_800CEF48(void);
void func_800CEF48(void) {
    s32 x = D_8020FED8;
    if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 2) {
        func_800CFD68_func_800CEF48(D_8020AD60->unk1D4, x);
        return;
    }
    if (D_8020AD60->unk1D8 != 0) {
        D_8020AD60->unk1D8--;
        func_800CFD68_func_800CEF48(D_8020AD60->unk1D4, x);
        if ((D_8020AD6C->unk126 != 0 && (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000))) || D_8020AD70->unk79 != 0) {
            func_800D2A08_func_800CEF48(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0xC0) == 0xC0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624_func_800CEF48();
                if (D_8020AD60->unk188 != 9) {
                    D_8020AD60->unk188 = 1;
                }
            }
        }
    } else {
        if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000) || D_8020AD70->unk79 != 0) {
            func_800CFD68_func_800CEF48(D_8020AD60->unk1D4, x);
        } else if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2) {
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
            return;
        }
        if (D_8020AD6C->unk126 == 0 || ((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000))) {
            func_800CF1DC_func_800CEF48(D_8020AD6C);
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
        } else {
            func_800D3438_func_800CEF48(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0x80) == 0) {
                func_800D35CC_func_800CEF48();
                if ((D_8020AD64->unk28 & 0x80) == 0) {
                    func_800D36D4_func_800CEF48();
                }
            }
            if ((D_8020AD64->unk28 & 0x80) != 0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624_func_800CEF48();
                D_8020AD60->unk188 = 1;
            }
        }
    }
}

typedef struct S_func_800CF1DC { char pad[0x1AA]; short unk1AA; } S_func_800CF1DC;
extern S_func_800CF1DC *D_8020AD60_func_800CF1DC;
void func_800CF1DC(void) {
    D_8020AD60_func_800CF1DC->unk1AA = 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D1D1C_func_800CF1EC(void);
void func_800CE624_func_800CF1EC(void);
void func_800CF1EC(s8 arg0) {
    if (arg0 == 0) {
        if (D_8020AD64->unk4 == 0) {
            D_8020AD60->unk188 = 1;
        }
    } else if (D_8020AD64->unk4 == 5) {
        D_8020AD60->unk188 = 1;
    }
    if (D_8020FED4 == 0 && D_8020AD60->unkC == 0x190) goto end;
    {
        func_800D1D1C_func_800CF1EC();
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624_func_800CF1EC();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
        }
    }
    end:
    if (arg0 == 0) {
        D_8020AD60->unk1AA = D_8020AD60->unk1AA;
    } else {
        D_8020AD60->unk1AA |= 0x20;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D1D1C_func_800CF308(void);void func_800CFD68_func_800CF308(int);void func_800CE624_func_800CF308(void);
void func_800CF308(void){
D_8020AD60->unk1D8--;
if(D_8020AD60->unk1D8<=0){
D_8020AD60->unk1AA=0;
if(D_8020AD60->unk188<9)D_8020AD60->unk188++;
}else{
func_800D1D1C_func_800CF308();
if(!(D_8020AD64->unk28&0x80)){
func_800CFD68_func_800CF308(D_8020AD60->unk1D4);
return;
}
if(D_8020FED4&&D_8020AD60->unk1A4==0x38){
func_800CFD68_func_800CF308(D_8020AD60->unk1D4);
return;
}
D_8020AD60->unk1A4=D_8020AD64->unk36;
func_800CE624_func_800CF308();
if(D_8020AD60->unk188!=9)D_8020AD60->unk188=1;
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF40C.s")

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float func_800CE1E0(float, float);
void func_800CE624_func_800CF7D0();
void func_800D1CFC_func_800CF7D0();
void func_800DE5E0_func_800CF7D0();
void func_800DED20_func_800CF7D0();
void func_800CFD68_func_800CF7D0();
void func_800CF7D0(void) {
    if (D_8020AD64->unk4 == 0 || D_8020AD5C->unk190 + 5 >= D_8020AD5C->unk18C) {
        if (D_80135DE8 < (double)func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2)) {
            D_8020AD64->unk36 = 0x38;
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624_func_800CF7D0(&D_8020AD60);
            D_8020AD60->unk188 = 1;
            func_800D1CFC_func_800CF7D0(&D_8020AD60);
            func_800DE5E0_func_800CF7D0();
            func_800DED20_func_800CF7D0();
            return;
        }
        func_800CFD68_func_800CF7D0(0x80);
        D_8020AD60->unk87 = 0;
        if (D_8020AD60->unk188 < 9) {
            D_8020AD60->unk188++;
        }
        D_8020AD60->unk4 = 0;
        D_8020AD60->unk3 = D_8020AD60->unk4;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF924.s")

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern void func_800CF1DC_func_800CFAC8(void);
extern void func_800D1D1C_func_800CFAC8(void);
extern void func_800CFD68_func_800CFAC8(int);
extern void func_800CE624_func_800CFAC8(void);
void func_800CFAC8(void) {
    int saved;
    if (D_8020AD60->unk1D8 != 0) {
        D_8020AD64->unk68 = 0x12;
        D_8020AD60->unk1D8--;
        if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
            func_800CF1DC_func_800CFAC8();
        }
    } else if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
        func_800CF1DC_func_800CFAC8();
    }
    saved = D_8020AD64->unk36;
    func_800D1D1C_func_800CFAC8();
    if ((D_8020AD64->unk28 & 0x80) && D_8020AD64->unk36 && D_8020AD64->unk36 != 1 && saved != D_8020AD64->unk36) goto ce;
        func_800CFD68_func_800CFAC8(D_8020AD60->unk1D4);
    return;
ce:
        D_8020AD60->unk1A4 = D_8020AD64->unk36;
        func_800CE624_func_800CFAC8();
        if (D_8020AD60->unk188 != 9) {
            D_8020AD60->unk188 = 1;
        }
}

struct S_func_800CFC08{char pad[0x87];char unk87;char pad2[0x188-0x88];int unk188;char pad3[0x1d4-0x18c];short unk1d4;};
extern struct S_func_800CFC08*D_8020AD60_func_800CFC08;
void func_800CFC08(void){int t; D_8020AD60_func_800CFC08->unk87=D_8020AD60_func_800CFC08->unk1d4|0x80; t=D_8020AD60_func_800CFC08->unk188; if(t<9) D_8020AD60_func_800CFC08->unk188=t+1;}
