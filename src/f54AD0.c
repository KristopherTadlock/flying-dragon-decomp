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

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f54AD0.c.
 * func_800EA61C, 1464B. Prototype void(void) in prototypes.h
 * matches; all globals/callees in shared headers. Scans the
 * 0x10-stride s16 table at *(D_8020AD68+0x88), terminated by
 * a first field of 0xFF, for an entry whose +4 field equals
 * s16 D_8020AD64+4; copies entry fields +0/+2/+6/+8/+0xA/
 * +0xC/+0xE to rec[0..6] (the +4 key is not copied). Not
 * found: clears D_8020AD5C+0x104 bit 0x00040000 when its top
 * two bits are nonzero, and returns. Found: calls
 * func_800E6EC4 when rec[0] bit 0 is set, else func_800E8994,
 * then the same +0x104 clear. Let P = D_8020AD5C, Q =
 * D_8020AD64, R = D_8020AD60, S = D_8020AD74, FE =
 * D_8020FE80 (D_8020FED4 = FE+0x54).
 * If Q byte +0x7A bit 1 is set: requires rec[2] < P+0x190.
 * rec[0] & 0xC0 == 0xC0 clears Q+0x7A bit 0 first; == 0x80
 * (unless FE+0x58 == 1 and D_8020C104 == 0) consumes Q byte
 * +0x1A4: with rec[0] bit 3, returns clearing Q+0x7A bit 1
 * when +0x1A4 < 2, else subtracts 2; without bit 3, returns
 * clearing bit 1 when Q+0x184 is zero, else decrements
 * +0x1A4 or clears bit 1 when it is zero. Then Q+0x7A bit 1
 * is cleared; if rec[5] == 0x6B, unless FE+0x58 == 1 and
 * D_8020C104 == 0 it requires s16 R+0xC == 0x190, and calls
 * func_800D5ED0 when D_8020FED4 is zero. Stores rec[5] to Q
 * byte +0x38, calls func_800F9300, func_800ED978(rec[3]),
 * func_800DC480, func_800ED978(rec[4]), func_800DC480, and
 * sets P+0x104 bit 0x2000.
 * If Q byte +0x7A bit 1 is clear: requires rec[2] >=
 * P+0x190. When R byte +0xA3 bit 0x40 is set: returns if
 * FE+0x58 == 1, D_8020C104 == 0 and rec[6] != R byte +0x28;
 * else Q+0x7A = (rec[0] & 6) | 2 and returns. rec[0] & 6
 * == 4 goes to the tail. == 2 or 6: requires s16 R+0x42 bit
 * 0x400; P+4 values 0xA/0xD/0x10 call func_800DB4FC
 * (0x22,1)/(0x25,2)/(0x28,1) and return if it returns 1;
 * unless FE+0x58 == 1 and D_8020C104 == 0 (tail), requires
 * Q byte +0x1A4 and Q+0x184 nonzero; when D_8020FED4 is
 * nonzero and (Q+0x2F0 bit 0x40 or S+0x2F8 bit 4), plays
 * sound 0xC9, calls func_800ED978(0xF9) and returns; sets
 * Q+0x7A bit 0 when rec[0] & 6 == 6, then tail. == 0:
 * requires s16 R+0x42 bit 0x100; when D_8020FED4 is nonzero
 * and (Q+0x2F0 bit 0x10 or S+0x2F8 bit 4), plays 0xC9,
 * calls func_800ED978(0x5A) and returns; else tail.
 * Tail on rec[1] & 0xC0: 0xC0 sets Q+0x7A bit 1; 0x80 calls
 * func_800F2990 and sets bit 1 unless it returns 1; other
 * values call func_800F286C(rec[1] & 0x3F) likewise.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800EA61C(void) {
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *r = (char *)D_8020AD60;
    char *s = (char *)D_8020AD74;
    char *fe = (char *)&D_8020FE80;
    s16 *entry = *(s16 **)((char *)D_8020AD68 + 0x88);
    s16 rec[7];

    while (entry[0] != 0xFF) {
        if (entry[2] == *(s16 *)(q + 4)) {
            rec[0] = entry[0];
            rec[1] = entry[1];
            rec[2] = entry[3];
            rec[3] = entry[4];
            rec[4] = entry[5];
            rec[5] = entry[6];
            rec[6] = entry[7];
            goto found;
        }
        entry += 8;
    }
    if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
        *(s32 *)(p + 0x104) &= 0xFFFBFFFF;
    }
    return;
found:
    if ((rec[0] & 1) != 0) {
        func_800E6EC4();
    } else {
        func_800E8994();
    }
    p = (char *)D_8020AD5C;
    q = (char *)D_8020AD64;
    if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
        *(s32 *)(p + 0x104) &= 0xFFFBFFFF;
    }
    if (((u8)q[0x7A] & 2) != 0) {
        if (rec[2] >= *(s32 *)(p + 0x190)) {
            return;
        }
        if ((rec[0] & 0xC0) == 0xC0) {
            q[0x7A] &= 0xFE;
        } else if ((rec[0] & 0xC0) == 0x80 &&
                   !(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0)) {
            if ((rec[0] & 8) != 0) {
                if ((u8)q[0x1A4] < 2) {
                    q[0x7A] &= 0xFD;
                    return;
                }
                q[0x1A4] -= 2;
            } else {
                if (*(s32 *)(q + 0x184) == 0) {
                    q[0x7A] &= 0xFD;
                    return;
                }
                if ((u8)q[0x1A4] == 0) {
                    q[0x7A] &= 0xFD;
                } else {
                    q[0x1A4]--;
                }
            }
        }
        q = (char *)D_8020AD64;
        q[0x7A] &= 0xFD;
        if (rec[5] == 0x6B) {
            if (!(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0) &&
                *(s16 *)(r + 0xC) != 0x190) {
                return;
            }
            if (D_8020FED4 == 0) {
                func_800D5ED0();
            }
        }
        q = (char *)D_8020AD64;
        q[0x38] = (char)rec[5];
        func_800F9300();
        func_800ED978(rec[3]);
        func_800DC480();
        func_800ED978(rec[4]);
        func_800DC480();
        p = (char *)D_8020AD5C;
        *(s32 *)(p + 0x104) |= 0x2000;
        return;
    }
    if (rec[2] < *(s32 *)(p + 0x190)) {
        return;
    }
    if (((u8)r[0xA3] & 0x40) != 0) {
        if (*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0 &&
            rec[6] != (u8)r[0x28]) {
            return;
        }
        q[0x7A] = (char)((rec[0] & 6) | 2);
        return;
    }
    if ((rec[0] & 6) == 2 || (rec[0] & 6) == 6) {
        if ((*(s16 *)(r + 0x42) & 0x400) == 0) {
            return;
        }
        if (*(s32 *)(p + 4) == 0xA &&
            func_800DB4FC(0x22, 1) == 1) {
            return;
        }
        p = (char *)D_8020AD5C;
        if (*(s32 *)(p + 4) == 0xD &&
            func_800DB4FC(0x25, 2) == 1) {
            return;
        }
        p = (char *)D_8020AD5C;
        if (*(s32 *)(p + 4) == 0x10 &&
            func_800DB4FC(0x28, 1) == 1) {
            return;
        }
        q = (char *)D_8020AD64;
        if (!(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0)) {
            if ((u8)q[0x1A4] == 0 || *(s32 *)(q + 0x184) == 0) {
                return;
            }
            if (D_8020FED4 != 0 &&
                ((*(s32 *)(q + 0x2F0) & 0x40) != 0 ||
                 (*(s32 *)(s + 0x2F8) & 4) != 0)) {
                gamePlaySound(0xC9);
                func_800ED978(0xF9);
                return;
            }
            if ((rec[0] & 6) == 6) {
                q[0x7A] |= 1;
            }
        }
        goto tail;
    }
    if ((rec[0] & 6) == 0) {
        if ((*(s16 *)(r + 0x42) & 0x100) == 0) {
            return;
        }
        if (D_8020FED4 != 0 &&
            ((*(s32 *)(q + 0x2F0) & 0x10) != 0 ||
             (*(s32 *)(s + 0x2F8) & 4) != 0)) {
            gamePlaySound(0xC9);
            func_800ED978(0x5A);
            return;
        }
    }
tail:
    q = (char *)D_8020AD64;
    if ((rec[1] & 0xC0) == 0xC0) {
        q[0x7A] |= 2;
    } else if ((rec[1] & 0xC0) == 0x80) {
        if (func_800F2990() != 1) {
            q = (char *)D_8020AD64;
            q[0x7A] |= 2;
        }
    } else {
        if (func_800F286C(rec[1] & 0x3F) != 1) {
            q = (char *)D_8020AD64;
            q[0x7A] |= 2;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA61C.s")
#endif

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
