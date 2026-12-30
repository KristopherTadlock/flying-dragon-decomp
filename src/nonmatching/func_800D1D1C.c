/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: none recorded.
 * prototypes.h unspecified void func_800D1D1C(); --
 * definition void(void) flagged.
 * Renames checked: no renamed global used. func_800D1FC8/
 * func_800D2154/func_800D3C30/func_800D4268/func_800D4A78
 * absent from prototypes.h, local unspecified externs;
 * header struct-pointer globals cast to char*, none
 * redeclared. Prototype conflict flagged: func_800D2A08
 * header is (Struct_801224C0*) but the asm sets no a0
 * (leftover from func_800D1FC8); NULL passed below.
 * If state+0x58==1, D_8020C104==0 and D_8020C080!=2,
 * calls D4A78 and returns. Else masks AD64+0x28 to 2
 * bits, calls D1FC8/D2A08, and unless the 0x40 bit
 * (after D25C8) 0x10 bit or (after D2154) 0x08 bit of
 * AD64+0x28 is set: decrements AD60+2 if nonzero; else
 * if AD60+3, sets AD60+0x188=9; else if AD60+0x70,
 * counts down AD60+0x71 when AD64 s16+0x14==0, clearing
 * +0x70 at zero; else calls D3C30(&AD60,&AD64) and,
 * unless AD64+0x28 0x04 then (after D4268) 0x20 bits,
 * maybe D26BC(0) (AD64+0x14 0/8 or AD5C+0x18C <
 * AD5C+0x190+5, with the 0x32/0x33 AD64+0x36 check),
 * and if CE1A0(5) sets AD64+0x36=0x3F, sets +0x28
 * 0x80 bit, calls D1CFC.
 */

#ifdef NON_MATCHING
extern void func_800D1FC8();
extern void func_800D2154();
extern void func_800D3C30();
extern void func_800D4268();
extern void func_800D4A78();

void func_800D1D1C(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD60;
    char *c = (char *)D_8020AD5C;

    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 != 2) {
        func_800D4A78();
        return;
    }
    a[0x28] &= 3;
    func_800D1FC8();
    func_800D2A08((Struct_801224C0 *)0);
    if (a[0x28] & 0x40) {
        return;
    }
    func_800D25C8();
    if (a[0x28] & 0x10) {
        return;
    }
    func_800D2154();
    if (a[0x28] & 8) {
        return;
    }
    if (b[2] != 0) {
        b[2]--;
        return;
    }
    if (b[3] != 0) {
        *(s32 *)(b + 0x188) = 9;
        return;
    }
    if (b[0x70] != 0) {
        if (*(s16 *)(a + 0x14) == 0 && b[0x71] != 0) {
            b[0x71]--;
            if (b[0x71] == 0) {
                b[0x70] = 0;
            }
        }
        return;
    }
    func_800D3C30(&D_8020AD60, &D_8020AD64);
    if (a[0x28] & 4) {
        return;
    }
    func_800D4268();
    if (a[0x28] & 0x20) {
        return;
    }
    if (*(s16 *)(a + 0x14) == 0 || *(s16 *)(a + 0x14) == 8 ||
        *(s32 *)(c + 0x18C) < *(s32 *)(c + 0x190) + 5) {
        if ((u8)a[0x36] == 0x32 || (u8)a[0x36] == 0x33) {
            if (*(s32 *)(b + 0x188) == 0) {
                func_800D26BC(0);
            }
        } else {
            func_800D26BC(0);
        }
    }
    if (func_800CE1A0(5) != 0) {
        a[0x36] = 0x3F;
        a[0x28] |= 0x80;
        func_800D1CFC();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1D1C.s")
#endif
