#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800CFD68_func_800CEA90();
void func_800CE624_func_800CEB18();
void func_800CFD68_func_800CEB18();
void func_800D1D1C_func_800CEB18();
void func_800CFD68_func_800CED3C();
void func_800CFE04_func_800CED3C(s32);
void func_800CFD68_func_800CEE30();
void func_800CF1DC_func_800CEF48();
void func_800CE624_func_800CEF48();
void func_800CFD68_func_800CEF48();
void func_800D2A08_func_800CEF48(Struct_801224C0*);
void func_800D3438_func_800CEF48(Struct_801224C0*);
void func_800D35CC_func_800CEF48(void);
void func_800D36D4_func_800CEF48(void);
void func_800CE624_func_800CF1EC();
void func_800D1D1C_func_800CF1EC();
void func_800CE624_func_800CF308();
void func_800CFD68_func_800CF308();
void func_800D1D1C_func_800CF308();
void func_800CE624_func_800CF7D0();
void func_800CFD68_func_800CF7D0();
void func_800D1CFC_func_800CF7D0();
void func_800DE5E0_func_800CF7D0(void);
void func_800DED20_func_800CF7D0();
void func_800CF1DC_func_800CFAC8();
void func_800CE624_func_800CFAC8();
void func_800CFD68_func_800CFAC8();
void func_800D1D1C_func_800CFAC8();

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800CEA90(void) {
    unsigned char v;
    v = (*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x1D4))))))))))+0x1)));
    if ((v & 0xc0) != 0xc0) {
        func_800CFD68_func_800CEA90((*((s16*)((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x1D4)))))))));
        (D_8020AD60->unk87) = 0;
        if ((D_8020AD60->unk188) < 9) {
            (D_8020AD60->unk188)++;
        }
    } else {
        (D_8020AD60->unk87) = v & 0x3f;
        if ((D_8020AD60->unk188) < 9) {
            (D_8020AD60->unk188)++;
        }
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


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
func_800CFE04_func_800CED3C(0);
}
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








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

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CF1DC(void) {
    D_8020AD60->unk1AA = 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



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
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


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

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f39690.c.
 * func_800CF40C, 964B. Unspecified s32 prototype; asm
 * returns leftover state, clean C is void-returning s32 0.
 * Header struct pointers cast to char*; 90.0 double
 * D_80135DE0 written as a literal. Blocks keep asm order
 * so the jal sequence is unchanged.
 * Angle/state dispatch. far = 90.0 < func_800F5500(float
 * D_8020AD6C+0x28, float +0x170). far with s16
 * D_8020AD74+0x14 == 8, or far with s16 +4 == 1, sets
 * byte D_8020AD64+0x36 = 3 / 0x31, copies it to word
 * D_8020AD60+0x1A4, calls func_800CE624, sets word
 * +0x188 = 1, calls func_800D1CFC and returns. Otherwise
 * diff = word D_8020AD60+0x1B8 - s16 +0x1D4; |diff| < 10
 * zeroes s16 +0x1AA and takes the word +0x188 = 1 /
 * func_800D1CFC exit. Byte D_8020AD64+0x2C != 5 with word
 * D_8020AD70+0x188 == 3 jumps to the func_800D1D1C tail.
 * Word D_8020AD60+0x1D8 == 0 sets it to 0x80 (diff < 0)
 * or 1 and returns. Bit 0x80 clear: diff < 0 zeroes s16
 * +0x1AA and exits as above; |diff| < 0x65 calls
 * func_800CFD68(0x80); else byte D_8020AD64+0x4A &= 0xFD,
 * byte +0x36 = 6 (0x31 when |diff| < 0xC9 and s16
 * D_8020AD74+4 is 0xC/0xF/0x12), word +0x1A4 copy,
 * func_800CE624, word +0x188 = 1, func_800D1CFC. Bit 0x80
 * set: diff >= 0 zeroes s16 +0x1AA, sets word +0x188 = 1
 * and returns with no call; diff < 0 with D_8020FED8 == 1,
 * D_8020C104 == 0 and D_8020C080 < 2 zeroes s16 +0x1AA and
 * exits as above; |diff| >= 0x3E9 repeats the code-3
 * block, else func_800CFD68(0x40). Tail: word
 * D_8020AD60+0x1CC = 1, func_800D1D1C, word +0x1CC = 0;
 * unless byte D_8020AD64+0x28 has bits 0xC0 == 0xC0 or
 * 0xA0 == 0xA0, D_8020FED8 == 1, D_8020C104 == 0 and
 * D_8020C080 == 0 are also required. Then word +0x1A4 =
 * byte D_8020AD64+0x36, func_800CE624, word +0x188 = 1
 * unless already 9, func_800D1CFC.
 */

#ifdef NON_MATCHING
s32 func_800CF40C(void) {
    s32 far = 90.0 < (f64)func_800F5500(
                          *(f32 *)((char *)D_8020AD6C + 0x28),
                          *(f32 *)((char *)D_8020AD6C + 0x170));
    s32 a2;
    s32 a3;
    s32 diff;
    s32 adiff;
    s32 v0;

    if (far && *(s16 *)((char *)D_8020AD74 + 0x14) == 8) {
        ((char *)D_8020AD64)[0x36] = 3;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    if (far && *(s16 *)((char *)D_8020AD74 + 4) == 1) {
        ((char *)D_8020AD64)[0x36] = 0x31;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    a2 = *(s32 *)((char *)D_8020AD60 + 0x1B8);
    a3 = *(s16 *)((char *)D_8020AD60 + 0x1D4);
    diff = a2 - a3;
    adiff = diff >= 0 ? diff : -diff;
    if (adiff < 10) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        goto exit188;
    }
    if (((u8)((char *)D_8020AD64)[0x2C]) != 5 &&
        *(s32 *)((char *)D_8020AD70 + 0x188) == 3) {
        goto tail;
    }
    v0 = *(s32 *)((char *)D_8020AD60 + 0x1D8);
    if (v0 == 0) {
        *(s32 *)((char *)D_8020AD60 + 0x1D8) = a2 < a3 ? 0x80 : v0 + 1;
        return 0;
    }
    if ((v0 & 0x80) == 0) {
        if (a2 < a3) {
            *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
            goto exit188;
        }
        if (adiff < 0x65) {
            goto cfd80;
        }
        goto block5d4;
    }
    if (a2 >= a3) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        return 0;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        goto exit188;
    }
    if (adiff >= 0x3E9) {
        goto block6cc;
    }
    goto cfd40;
exit188:
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    return 0;
block5d4:
    ((char *)D_8020AD64)[0x4A] &= 0xFD;
    ((char *)D_8020AD64)[0x36] = 6;
    *(s32 *)((char *)D_8020AD60 + 0x1A4) =
        (u8)((char *)D_8020AD64)[0x36];
    if (adiff < 0xC9 &&
        (*(s16 *)((char *)D_8020AD74 + 4) == 0xC ||
         *(s16 *)((char *)D_8020AD74 + 4) == 0xF ||
         *(s16 *)((char *)D_8020AD74 + 4) == 0x12)) {
        ((char *)D_8020AD64)[0x36] = 0x31;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
    }
    func_800CE624();
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    goto tail;
cfd80:
    func_800CFD68(0x80);
    goto tail;
block6cc:
    ((char *)D_8020AD64)[0x36] = 3;
    *(s32 *)((char *)D_8020AD60 + 0x1A4) =
        (u8)((char *)D_8020AD64)[0x36];
    func_800CE624();
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    goto tail;
cfd40:
    func_800CFD68(0x40);
tail:
    *(s32 *)((char *)D_8020AD60 + 0x1CC) = 1;
    func_800D1D1C();
    *(s32 *)((char *)D_8020AD60 + 0x1CC) = 0;
    if ((((u8)((char *)D_8020AD64)[0x28]) & 0xC0) != 0xC0 &&
        (((u8)((char *)D_8020AD64)[0x28]) & 0xA0) != 0xA0 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 == 0)) {
        return 0;
    }
    *(s32 *)((char *)D_8020AD60 + 0x1A4) = (u8)((char *)D_8020AD64)[0x36];
    func_800CE624();
    if (*(s32 *)((char *)D_8020AD60 + 0x188) != 9) {
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    }
    func_800D1CFC();
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF40C.s")
#endif

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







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

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f39690.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800CF924(void)
 * (include/prototypes.h has an unspecified s32 func_800CF924();
 * the asm's return value is whatever v0 last held -- the
 * D_8020AD60 pointer on the update paths -- and the one C
 * caller ignores it; clean C returns that pointer throughout.
 * D_8020AD5C/60/64 are header struct pointers and D_8020FE80
 * a header struct, all cast to char* at the use site.
 * func_800CFD68 has an unspecified prototype.)
 *
 * mode is 3 if the word at D_8020FE80+0x70 is 3, else 2.
 * kind is the s16 at D_8020AD64+0x14. The update block (three
 * copies in the asm, a macro here) calls
 * func_800CFD68(s16 at D_8020AD60+0x1D4), copies the s16 at
 * D_8020AD64+4 to D_8020AD60+0x9E, clears the byte at
 * D_8020AD60+0x87, and increments the word at D_8020AD60+0x188
 * if it is below 9. The update runs when kind is 0; or when
 * the word at D_8020AD5C+8 is not -1, the word at
 * D_8020AD5C+0x190 is not below (u16 at D_8020AD5C+0x130
 * minus mode), and the s16 at D_8020AD64+4 differs from the
 * s16 at D_8020AD60+0x9E; or when kind is 0x16 or 0x17.
 * Otherwise nothing happens (the asm's final test of the word
 * at D_8020FE80+0x58 against 1 branches to the same return
 * either way -- dead distinction, omitted).
 */

#define FD_CF924_UPDATE()                                            \
    do {                                                             \
        func_800CFD68(*(s16 *)((char *)D_8020AD60 + 0x1D4));        \
        *(s16 *)((char *)D_8020AD60 + 0x9E) =                        \
            *(s16 *)((char *)D_8020AD64 + 4);                        \
        *((char *)D_8020AD60 + 0x87) = 0;                            \
        if (*(s32 *)((char *)D_8020AD60 + 0x188) < 9) {              \
            (*(s32 *)((char *)D_8020AD60 + 0x188))++;                \
        }                                                            \
    } while (0)

#ifdef NON_MATCHING
s32 func_800CF924(void) {
    s32 mode = *(s32 *)((char *)&D_8020FE80 + 0x70) == 3 ? 3 : 2;
    s16 kind = *(s16 *)((char *)D_8020AD64 + 0x14);

    if (kind == 0) {
        FD_CF924_UPDATE();
    } else if (*(s32 *)((char *)D_8020AD5C + 8) != -1
               && !(*(s32 *)((char *)D_8020AD5C + 0x190)
                    < (s32)*(u16 *)((char *)D_8020AD5C + 0x130) - mode)
               && *(s16 *)((char *)D_8020AD64 + 4)
                      != *(s16 *)((char *)D_8020AD60 + 0x9E)) {
        FD_CF924_UPDATE();
    } else if (kind == 0x16 || kind == 0x17) {
        FD_CF924_UPDATE();
    }
    return (s32)(char *)D_8020AD60;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF924.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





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

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800CFC08(void){int t; D_8020AD60->unk87=D_8020AD60->unk1D4|0x80; t=D_8020AD60->unk188; if(t<9) D_8020AD60->unk188=t+1;}
