/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800AFCA0, 1724B. Prototype in prototypes.h is
 * unspecified; definition void(void *, s32, s32) per its
 * callers. A = arg0, Q = D_8020AD64, S = D_8020AD74,
 * R = D_8020AD60. When D_8012A084 and D_80208FA0 are zero:
 * plays sound (*(u8 **)(D_8020AD68 + 4))[arg1] with
 * gamePlaySound(id, 1) when Q byte +0x79 lacks 0x10, the
 * id is neither 0 nor 0xFF, not (arg1 == s32 A+8 and id is
 * 1 or 0x95), and D_8012A090 != 0; plays
 * (*(u8 **)(D_8020AD68 + 8))[arg1] with
 * gamePlaySound(id, arg1) when S byte +0x79 lacks 8 or
 * s16 Q+0x14 != 0xA, id neither 0 nor 0xFF, and
 * D_8012A090 != 0; and when R byte +6 & 4, clears that
 * bit and either calls func_800D5ED0 (D_8020FED4 == 0) or,
 * outside demo mode, subtracts Q byte +0x2DF from
 * Q byte +0x1A4 when it is at least as large. Clears
 * s32 A+0x104 bit 0x100 unless arg1 is 0x138..0x13B,
 * 0x15D or 0x15E. Sets D_8012A080 = 2 when
 * (D_8012A084 != 0 and D_8012A088 != 0) or
 * (D_8012A084 == 0 and D_8020FED4 == 0), else 1
 * (D_80208FA0 does not affect the result in asm).
 * D_801224B4 = 0; calls func_800AFB10(A) (arg1 in dead a1) when
 * arg1 == 0 and D_8013FCF4 < 8. Records the move:
 * s32 A+0x2D0 = old s32 A+8 when that is not -1,
 * s32 A+8 = arg1, s32 A+0x10 = 0, bytes A+0x2AE/A+0x2AF
 * = 0, s32 A+0x104 &= 0x3FFFFFFF, s32 A+0x2B4 =
 * s32 A+0x2B0; when D_8012A084 == 0, s32 A+0x38/A+0x34/
 * A+0x30 = D_80135620; when D_80208FA0 and D_8012A084 are
 * zero, gameWriteMatchEventFighterSetup(A, arg1, arg2).
 * Then computes byte A+0x2AD (and the value passed on)
 * from the previous moves s16 A+0x256/s16 A+0x254, s32
 * A+4, the u16 flags at *(u16 **)(A + 0x1C8), D_8012A084/
 * D_8012A088, byte A+0x2D4, D_80208FA0 and D_8020FED4 as
 * in the code (setting byte A+0x2AF in the arg1 == 0
 * cases), clears byte A+0x2D4, calls
 * func_8011CF34(s32 A+0xC, s32 A+8, byte A+0x2AD value,
 * D_8012A080), copies byte A+0x2AD to A+0x2AE, and unless
 * s32 A+8 is 0x41 or 0x42 shifts s16 A+0x256 into
 * A+0x254, stores (s16) s32 A+8 at A+0x256, and copies
 * 16 s32s from A+0x214 to A+0x1D4. Callees
 * func_8011CF34 and globals D_801224B4, D_8012A080,
 * D_8012A090, D_80135620 and D_80208FA0 are absent from
 * the shared headers, local externs. Fields by offset.
 */

#ifdef NON_MATCHING
extern void func_8011CF34(s32, s32, u8, s32);
extern s32 D_801224B4;
extern s32 D_8012A080;
extern s32 D_8012A090;
extern s32 D_80135620;
extern s32 D_80208FA0;

void func_800AFCA0(void *arg0, s32 arg1, s32 arg2) {
    char *a = (char *)arg0;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD74;
    char *r = (char *)D_8020AD60;
    u8 id;
    s16 prev;
    s16 prev2;
    u8 flag;
    s32 i;

    if (D_8012A084 == 0 && D_80208FA0 == 0) {
        if (!((u8)q[0x79] & 0x10)) {
            id = (*(u8 **)((char *)D_8020AD68 + 4))[arg1];
            if (id != 0 && id != 0xFF &&
                (arg1 != *(s32 *)(a + 8) || (id != 1 && id != 0x95)) &&
                D_8012A090 != 0) {
                gamePlaySound(id, 1);
            }
        }
        if (!((u8)s[0x79] & 8) || *(s16 *)(q + 0x14) != 0xA) {
            id = (*(u8 **)((char *)D_8020AD68 + 8))[arg1];
            if (id != 0 && id != 0xFF && D_8012A090 != 0) {
                gamePlaySound(id, arg1);
            }
        }
        if ((u8)r[6] & 4) {
            r[6] &= 0xFB;
            if (D_8020FED4 != 0) {
                if (D_8020FED8 != 1 || D_8020C104 != 0) {
                    if ((u8)q[0x1A4] >= (u8)q[0x2DF]) {
                        q[0x1A4] = (char)((u8)q[0x1A4] - (u8)q[0x2DF]);
                    }
                }
            } else {
                func_800D5ED0();
            }
        }
    }
    if (arg1 != 0x138 && arg1 != 0x139 && arg1 != 0x13A &&
        arg1 != 0x13B && arg1 != 0x15D && arg1 != 0x15E) {
        *(s32 *)(a + 0x104) &= ~0x100;
    }
    if ((D_8012A084 != 0 && D_8012A088 != 0) ||
        (D_8012A084 == 0 && D_8020FED4 == 0)) {
        D_8012A080 = 2;
    } else {
        D_8012A080 = 1;
    }
    D_801224B4 = 0;
    if (arg1 == 0 && D_8013FCF4 < 8) {
        func_800AFB10((Struct_D_8012C3C4 *)arg0);
    }
    if (*(s32 *)(a + 8) != -1) {
        *(s32 *)(a + 0x2D0) = *(s32 *)(a + 8);
    }
    *(s32 *)(a + 8) = arg1;
    *(s32 *)(a + 0x10) = 0;
    a[0x2AE] = 0;
    a[0x2AF] = 0;
    *(s32 *)(a + 0x104) &= 0x3FFFFFFF;
    *(s32 *)(a + 0x2B4) = *(s32 *)(a + 0x2B0);
    if (D_8012A084 == 0) {
        *(s32 *)(a + 0x38) = D_80135620;
        *(s32 *)(a + 0x34) = D_80135620;
        *(s32 *)(a + 0x30) = D_80135620;
    }
    if (D_80208FA0 == 0 && D_8012A084 == 0) {
        gameWriteMatchEventFighterSetup((Struct_801224C0 *)arg0, arg1,
                                        arg2);
    }
    prev = *(s16 *)(a + 0x256);
    flag = 0;
    if (arg1 != prev && ((u32) * (s32 *)(a + 0x104) >> 0x1E) == 0 &&
        D_8012A084 == 0 && a[0x2D4] == 0 && D_80208FA0 == 0 &&
        D_8020FED4 == 0) {
        if (arg1 == 0 && (prev == 1 || prev == 2)) {
            if (a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            if (*(s32 *)(a + 4) == 0 || *(s32 *)(a + 4) == 1) {
                a[0x2AF] = 1;
            }
            flag = (u8)a[0x2AD];
        } else if (prev == 0 && (arg1 == 1 || arg1 == 2)) {
            if (*(s32 *)(a + 4) >= 1 && *(s32 *)(a + 4) <= 5) {
                if (a[0x2AD] == 0) {
                    a[0x2AD] = 1;
                }
                flag = (u8)a[0x2AD];
            } else {
                a[0x2AD] = 0;
                flag = 0;
            }
        } else if (arg1 == 0x145 || arg1 == 0x11 || arg1 == 0x12) {
            a[0x2AD] = 0;
            flag = 0;
        } else if (prev == 0x11 || prev == 0x12) {
            if (a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            if (arg1 == 0 &&
                (*(s32 *)(a + 4) == 0 || *(s32 *)(a + 4) == 1)) {
                a[0x2AF] = 1;
            }
            flag = (u8)a[0x2AD];
        } else {
            goto prev2;
        }
    } else {
    prev2:
        prev2 = *(s16 *)(a + 0x254);
        if (arg1 != prev2 && ((u32) * (s32 *)(a + 0x104) >> 0x1E) == 0 &&
            D_8012A084 == 0 && a[0x2D4] == 0 && D_80208FA0 == 0) {
            if (((*(u16 **)(a + 0x1C8))[prev2] & 0x80) &&
                ((*(u16 **)(a + 0x1C8))[arg1] & 0x80)) {
                if (a[0x2AD] == 0) {
                    a[0x2AD] = 1;
                }
            } else if (prev2 == 0 &&
                       ((*(u16 **)(a + 0x1C8))[arg1] & 0x20) &&
                       a[0x2AD] == 0) {
                a[0x2AD] = 1;
            }
            flag = (u8)a[0x2AD];
        } else if (D_8012A084 != 0 && D_8012A088 != 0) {
            if (*(s32 *)(a + 8) == 0 && prev2 != 0) {
                a[0x2AD] = 4;
            } else {
                a[0x2AD] = 0;
            }
            flag = (u8)a[0x2AD];
        } else {
            a[0x2AD] = 0;
            flag = 0;
        }
    }
    a[0x2D4] = 0;
    func_8011CF34(*(s32 *)(a + 0xC), *(s32 *)(a + 8), flag, D_8012A080);
    a[0x2AE] = a[0x2AD];
    if (*(s32 *)(a + 8) != 0x41 && *(s32 *)(a + 8) != 0x42) {
        *(s16 *)(a + 0x254) = *(s16 *)(a + 0x256);
        *(s16 *)(a + 0x256) = (s16) * (s32 *)(a + 8);
        for (i = 0; i < 16; i++) {
            ((s32 *)(a + 0x1D4))[i] = ((s32 *)(a + 0x214))[i];
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800AFCA0.s")
#endif
