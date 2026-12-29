#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800DC480_func_800E9ED0(void);
void func_800E8994_func_800E9ED0(void);
s32 func_800ED978_func_800E9ED0();
void func_800F9300_func_800E9ED0();
void func_800E0E28_func_800EA010();
s32 func_800ED978_func_800EA010();
void func_800E0E28_func_800EA224();
s32 func_800ED978_func_800EA224();
void func_800E0E28_func_800EA34C();
s32 func_800ED978_func_800EA34C();
void func_800E0E28_func_800EA444();
s32 func_800ED978_func_800EA444();
void func_800E0E28_func_800EA528();
s32 func_800ED978_func_800EA528();
void func_800DF2C0_func_800EAC10(s32,f32);
void func_800FCFC4_func_800EAC10();

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800E9ED0(void) {
    int v;
    func_800E8994_func_800E9ED0();
    v = D_8020AD64->unk78;
    if (v & 0x40) {
        if (D_8020AD5C->unk190 - 1 >= 0xB) {
            D_8020AD64->unk78 = v & 0xBF;
            D_8020AD64->unk38 = 0x3F;
            func_800F9300_func_800E9ED0(v, &D_8020AD64);
            func_800ED978_func_800E9ED0(0x9C);
            func_800DC480_func_800E9ED0();
            func_800ED978_func_800E9ED0(0xFF);
            func_800DC480_func_800E9ED0();
        }
    } else if (D_8020AD5C->unk190 - 1 < 0xB) {
        if (D_8020AD60->unkA3 & 0x40) {
            if (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020AD60->unk28 != 0x29) {
                D_8020AD64->unk78 = v | 0x40;
            }
        } else if ((D_8020AD60->unk42 & 0x100) && func_800F286C(6, &D_8020AD64) != 1) {
            D_8020AD64->unk78 = D_8020AD64->unk78 | 0x40;
        }
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800EA010(void) {
    Struct_801224C0 *p;
    func_800E0E28_func_800EA010();
    p = D_8020AD5C;
    if (p->unk130 != 0 && p->unk190 + 1 >= p->unk130 && p->unk8 != -1) {
        D_8020AD64->unk78 &= 0xDF;
        func_800ED978_func_800EA010(0xA5);
    }
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f54AD0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800EA084(void)
 * (matches include/prototypes.h. D_8020AD64/D_8020AD5C/
 * D_8020AD60 are struct pointers in include/globals.h, cast
 * to char* at the use site; D_8020FED4/D_8020FED8/
 * D_8020C104 are s32. Callees are in include/prototypes.h;
 * func_800ED978/func_800F286C take an s32 per the asm.)
 *
 * Calls func_800E0E28(). If bit 0x10 of the byte at
 * D_8020AD64+0x78 is set: returns if the u16 at
 * D_8020AD5C+0x130 is 0 or the word at D_8020AD5C+0x190 + 1
 * is below it; else calls func_800D5ED0() when D_8020FED4 ==
 * 0 (re-reading the byte after), clears bit 0x10, calls
 * func_800ED978(0xA3), returns.
 * Else, unless (D_8020FED8 == 1 && D_8020C104 == 0 && the
 * u16 at +0x130 is nonzero && word at +0x190 + 1 is not below
 * it), requires the s16 at D_8020AD60+0xC to be 0x190 and the
 * same u16/word test to pass, else returns. Then: if bit
 * 0x40 of the byte at D_8020AD60+0xA3 is set, sets bit 0x10
 * of the byte at D_8020AD64+0x78 -- except when
 * D_8020FED8 == 1 && D_8020C104 == 0 && the byte at
 * D_8020AD60+0x28 is 0x22, which returns untouched. If bit
 * 0x40 is clear: returns unless bit 0x100 of the s16 at
 * D_8020AD60+0x42 is set; if func_800F286C(0x34) != 1, sets
 * bit 0x10 of the byte at D_8020AD64+0x78 (re-read).
 */

#ifdef NON_MATCHING
void func_800EA084(void) {
    u8 flags;
    func_800E0E28();
    flags = *(u8 *)((char *)D_8020AD64 + 0x78);
    if ((flags & 0x10) != 0) {
        char *p5c = (char *)D_8020AD5C;
        if (*(u16 *)(p5c + 0x130) == 0 ||
            *(s32 *)(p5c + 0x190) + 1 < *(u16 *)(p5c + 0x130)) {
            return;
        }
        if (D_8020FED4 == 0) {
            func_800D5ED0();
            flags = *(u8 *)((char *)D_8020AD64 + 0x78);
        }
        *(u8 *)((char *)D_8020AD64 + 0x78) = flags & ~0x10;
        func_800ED978(0xA3);
        return;
    }
    {
        char *p5c = (char *)D_8020AD5C;
        char *p60 = (char *)D_8020AD60;
        s32 ready = *(u16 *)(p5c + 0x130) != 0 &&
                    !(*(s32 *)(p5c + 0x190) + 1 <
                      *(u16 *)(p5c + 0x130));
        if (!(D_8020FED8 == 1 && D_8020C104 == 0 && ready)) {
            if (*(s16 *)(p60 + 0xC) != 0x190 || !ready) {
                return;
            }
        }
        if ((*(u8 *)(p60 + 0xA3) & 0x40) != 0) {
            if (D_8020FED8 == 1 && D_8020C104 == 0 &&
                *(u8 *)(p60 + 0x28) == 0x22) {
                return;
            }
            *(u8 *)((char *)D_8020AD64 + 0x78) = flags | 0x10;
            return;
        }
        if ((*(s16 *)(p60 + 0x42) & 0x100) == 0) {
            return;
        }
        if (func_800F286C(0x34) != 1) {
            *(u8 *)((char *)D_8020AD64 + 0x78) =
                *(u8 *)((char *)D_8020AD64 + 0x78) | 0x10;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA084.s")
#endif

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
void func_800EA224(void){
u8 t; Struct_8020B780 *p;
func_800E0E28_func_800EA224();
p=D_8020AD64;
t=p->unk78;
if(t&8){
if(D_8020AD5C->unk130!=0&&D_8020AD5C->unk190+1>=D_8020AD5C->unk130){
p->unk78=t&0xF7;
func_800ED978_func_800EA224(0xA4,p,t);
}
}else{
if(D_8020AD5C->unk130!=0&&D_8020AD5C->unk190+1>=D_8020AD5C->unk130){
if(D_8020AD60->unkA3&0x40){
if(D_8020FED8!=1||D_8020C104!=0||D_8020AD60->unk28!=0x20) p->unk78=t|8;
}else if((D_8020AD60->unk42&0x100)&&func_800F286C(0xF,p,t)!=1){
p=D_8020AD64; p->unk78|=8;
}
}
}
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800EA34C(void) {
    unsigned char f;
    func_800E0E28_func_800EA34C();
    f = D_8020AD64->unk79;
    if (f & 1) {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk130 < D_8020AD5C->unk190) {
            D_8020AD64->unk79 = f & 0xFE;
            func_800ED978_func_800EA34C(0x9C);
        }
    } else {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            if (D_8020AD60->unkA3 & 0x40) {
                D_8020AD64->unk79 = f | 1;
            }
            if ((D_8020AD60->unk42 & 0x100) && func_800F286C(0x10) != 1) {
                D_8020AD64->unk79 |= 1;
            }
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800EA444(s32 arg0, s32 arg1) {
    s32 var_v1;
    func_800E0E28_func_800EA444(arg0, arg1);
    if (D_8020AD64->unk4 == 0xA5) {
        var_v1 = 0x2D;
        arg0 = 0xA6;
    } else {
        var_v1 = 0x27;
        arg0 = 0xA7;
    }
    arg1 = D_8020AD64->unk79;
    if (arg1 & 2) {
        if (D_8020AD5C->unk190 >= var_v1) {
            D_8020AD64->unk79 = arg1 & 0xFD;
            func_800ED978_func_800EA444(arg0, arg1);
        }
    } else if (var_v1 >= D_8020AD5C->unk190) {
        if (D_8020AD60->unkA3 & 0x40) {
            D_8020AD64->unk79 = arg1 | 2;
            return;
        }
        if (func_800F2990(arg0, arg1) != 1) {
            D_8020AD64->unk79 |= 2;
        }
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800EA528(void) {
    func_800E0E28_func_800EA528();
    if (D_8020AD64->unk79 & 4) {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            D_8020AD64->unk79 &= 0xFB;
            func_800ED978_func_800EA528(0xA7);
        }
    } else {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            if (D_8020AD60->unkA3 & 0x40) {
                D_8020AD64->unk79 |= 4;
            }
            if (D_8020AD60->unk42 & 0x100) {
                D_8020AD64->unk79 |= 4;
            }
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800EA614(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA61C.s")

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800EABD4(void) {
    D_8020AD64->unk29 &= 0x7F;
    D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800EAC08(void) {
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800EAC10(void) {
    s16 a1;
    s32 x;
    s16 c = 0x83;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800EAC10();
    }
    a1 = D_8020AD64->unk4;
    if (c == a1) {
        if (D_8020AD5C->unk190 >= 0xB) {
            return;
        }
    } else if (D_8020AD5C->unk190 < 0x17 || D_8020AD5C->unk190 >= 0x3D) {
        return;
    }
    x = D_8020AD60->unk44 & 0xC0;
    if (c == a1) {
        func_800DF2C0_func_800EAC10(x, 10.0f);
    } else {
        func_800DF2C0_func_800EAC10(x, 14.0f);
    }
}
