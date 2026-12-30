/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FB998, 2524B. No prototype in prototypes.h; definition
 * void(void). D_8020FEF4 absent from globals.h, local extern;
 * D_8020AD68 fields unk108/10C/110/168/16C/EC absent from structs.h,
 * offset casts, as is D_8020AD64 unk188. ROM f32 constants at D_80136BE8/BEC/BF0/BF4 all
 * verified 1.35f.
 *
 * Interrupt/queue polling for D_8020AD64 against the byte at
 * D_8020AD68 unkEC + unk4. When D_8020AD74->unk2F8 & 8:
 * D_8020AD60 unk10/unk14/unk18 are zeroed,
 * D_8020AD5C->unk2B9 = (u8)(D_8020AD70->unk84 * 0xF / 2),
 * byte 0x383 of D_8020AD64 is set to 1, return. A "trigger"
 * below is D_8020AD60->unk24 |= 0x40, func_800DE5E0(),
 * func_800DED20(), D_8020AD5C byte 0x2D4 = 1; the common tail
 * is: when *(s32 *)((char *)D_8020AD64 + 0x188) != 0, D_8020AD5C byte 0x2C4 =
 * func_800FF2F8(D_8020AD5C, D_8020FEF0 == 3 ? 1.35f : 1.25f)
 * and byte 0x2C5 = 0xFF. The three list checks, in order, are
 * func_800EED7C(D_8020AD68 unk16C) == 1;
 * func_800EEE4C(unk160) == 1 with !(D_8020AD60->unk25 & 1) and
 * func_800EED7C(unk164) == 1; func_800EEE4C(unk164) == 1 with
 * unk25 bit 2 clear, bit 4 set and func_800EED7C(unk168) == 1
 * -- each triggers and goes to the tail.
 * Table byte & 1: the list checks run when D_8020FED4 == 0,
 * D_8020FEF4 != 0 and !(D_8020AD60->unkA3 & 0x40). Then, when
 * (D_8020FEF4 != 0 and !(unkA3 & 0x40)) or (D_8020FED4 != 0 and
 * (unk2F0 & 0x40030000 or byte 0x445 != 0)): with D_8020FED4
 * != 0, unk15C |= 0x20 precedes func_800EED7C(unk10C) (when
 * unk2F0 & 0x30000 or byte 0x445) else func_800EED7C(unk110)
 * (when unk2F0 & 0x20000), triggering on 1; failing those, or
 * with D_8020FED4 == 0, !(unk25 & 4) sets unk15C |= 0x20 and
 * func_800EED7C(unk108) == 1 triggers. Tail.
 * Table byte bit 1 clear: D_8020AD74->unk19 & 1 is cleared and
 * the function returns. The list checks run when
 * D_8020FE80.unk54 == 0, unk74 != 0 and !(unkA3 & 0x40). Then,
 * when (unk74 != 0 and !(unkA3 & 0x40)) or (unk54 != 0 and
 * (unk2F0 & 0x40030000 or byte 0x445)): D_8020AD60->unk30 is
 * set from unk408 (0 below 8, else unk408 * 2 - 0x10) when
 * unk18C != 0, else to 1 (unk54 != 0) or 2 when
 * !(D_8020AD60->unk4C & 0x80), !(unk15C & 0x80) and the table
 * byte lacks bit 0x20; with unk54 != 0 the unk10C and unk110
 * checks above both run (unk15C |= 0x20 before each); the
 * unk108 check runs as above. Tail.
 * Fields by offset.
 */

extern s32 D_8020FEF4;

#define LIST68FB(off) (*(u16 **)((char *)D_8020AD68 + (off)))
#define TRIGGERFB998()                                                 \
    do {                                                               \
        D_8020AD60->unk24 |= 0x40;                                     \
        func_800DE5E0();                                               \
        func_800DED20();                                               \
        ((u8 *)D_8020AD5C)[0x2D4] = 1;                                 \
    } while (0)
#define LISTCHECKSFB998(target)                                              \
    do {                                                               \
        if (func_800EED7C(LIST68FB(0x16C)) == 1) {                  \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
        if (func_800EEE4C((u16 *)D_8020AD68->unk160) == 1 &&           \
            !(D_8020AD60->unk25 & 1) &&                                \
            func_800EED7C((u16 *)D_8020AD68->unk164) == 1) {           \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
        if (func_800EEE4C((u16 *)D_8020AD68->unk164) == 1 &&           \
            !(D_8020AD60->unk25 & 2) &&                                \
            (D_8020AD60->unk25 & 4) &&                                 \
            func_800EED7C(LIST68FB(0x168)) == 1) {                     \
            TRIGGERFB998();                                            \
            goto target;                                                 \
        }                                                              \
    } while (0)


#define TAILFB998()                                                    \
    do {                                                               \
        if (*(s32 *)((char *)D_8020AD64 + 0x188) != 0) {               \
            ((u8 *)D_8020AD5C)[0x2C4] = func_800FF2F8(                 \
                D_8020AD5C, D_8020FEF0 == 3 ? 1.35f : 1.25f);          \
            ((u8 *)D_8020AD5C)[0x2C5] = 0xFF;                          \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
void func_800FB998(void) {
    u8 *tableByte =
        *(u8 **)((char *)D_8020AD68 + 0xEC) + D_8020AD64->unk4;

    if (D_8020AD74->unk2F8 & 8) {
        D_8020AD60->unk18 = 0.0f;
        D_8020AD60->unk14 = D_8020AD60->unk18;
        D_8020AD60->unk10 = D_8020AD60->unk18;
        D_8020AD5C->unk2B9 = (u8)(D_8020AD70->unk84 * 0xF / 2);
        ((u8 *)D_8020AD64)[0x383] = 1;
        return;
    }
    if (*tableByte & 1) {
        if (D_8020FED4 == 0 && D_8020FEF4 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            LISTCHECKSFB998(tailA);
        }
        if ((D_8020FEF4 != 0 && !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FED4 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020FED4 != 0 &&
                ((D_8020AD64->unk2F0 & 0x30000) ||
                 ((u8 *)D_8020AD64)[0x445] != 0) &&
                (D_8020AD64->unk15C |= 0x20,
                 func_800EED7C(LIST68FB(0x10C)) == 1)) {
                TRIGGERFB998();
            } else if (D_8020FED4 != 0 &&
                       (D_8020AD64->unk2F0 & 0x20000) &&
                       (D_8020AD64->unk15C |= 0x20,
                        func_800EED7C(LIST68FB(0x110)) == 1)) {
                TRIGGERFB998();
            } else if (!(D_8020AD60->unk25 & 4)) {
                D_8020AD64->unk15C |= 0x20;
                if (func_800EED7C(LIST68FB(0x108)) == 1) {
                    TRIGGERFB998();
                }
            }
            goto tailA;
        }
        TAILFB998();
        goto done;
    tailA:
        TAILFB998();
        goto done;
    } else {
        if (D_8020AD74->unk19 & 1) {
            D_8020AD74->unk19 &= 0xFE;
            return;
        }
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            LISTCHECKSFB998(tailC);
        }
        if ((D_8020FE80.unk74 != 0 &&
             !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FE80.unk54 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020AD64->unk18C != 0) {
                D_8020AD60->unk30 = D_8020AD64->unk408 < 8
                                        ? 0
                                        : D_8020AD64->unk408 * 2 -
                                              0x10;
            } else if (!(D_8020AD60->unk4C & 0x80) &&
                       !(D_8020AD64->unk15C & 0x80) &&
                       !(*tableByte & 0x20)) {
                D_8020AD60->unk30 = D_8020FE80.unk54 != 0 ? 1 : 2;
            }
            if (D_8020FE80.unk54 != 0) {
                if ((D_8020AD64->unk2F0 & 0x30000) ||
                    ((u8 *)D_8020AD64)[0x445] != 0) {
                    D_8020AD64->unk15C |= 0x20;
                    if (func_800EED7C(LIST68FB(0x10C)) == 1) {
                        TRIGGERFB998();
                    }
                }
                if (D_8020AD64->unk2F0 & 0x20000) {
                    D_8020AD64->unk15C |= 0x20;
                    if (func_800EED7C(LIST68FB(0x110)) == 1) {
                        TRIGGERFB998();
                    }
                }
            }
            if (!(D_8020AD60->unk25 & 4)) {
                D_8020AD64->unk15C |= 0x20;
                if (func_800EED7C(LIST68FB(0x108)) == 1) {
                    TRIGGERFB998();
                }
            }
            goto tailC;
        }
        TAILFB998();
        goto done;
    tailC:
        TAILFB998();
    }
done:
    ;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FB998.s")
#endif
#undef TAILFB998
#undef LISTCHECKSFB998
#undef TRIGGERFB998
#undef LIST68FB
