/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FF440, 1432B. Prototype void(void) in prototypes.h
 * matches; D_8012312C/D_8013FA24/D_80208FA0 and callees
 * func_800FEA60/func_8011CAA0 absent from shared headers,
 * local externs. Per-frame player update: bumps D_8020C048,
 * raises thread priority around func_80097A98 (only when
 * D_8012A084 is 0) and around func_800FEA60/func_800B03E4/
 * gameUpdateEffects, updates pads unless D_8012312C == -1, clears
 * the low byte of D_801224A4, and for both 0x2D8-stride
 * D_801224C0 records clears flag 0x400000 at +0x104 (mask
 * 0xF43FFFFF) when bytes +0x2C0/+0x2B8/+0x2B9 are all zero.
 * Then per player i (func_800DC350(i, i^1) selects P =
 * D_8020AD5C, Q = D_8020AD64): if D_8020AD40 and D_8013FA24
 * are both zero, ORs bit 3 of the u16 at *(P+0x1C8) +
 * 2*(s16)(Q+4) into D_801224A4. Unless Q byte +2 is zero or
 * Q byte +0x18 has bit 1: when P+0x104 >> 30 is nonzero,
 * Q+0x14 (s16) = byte at *(D_8020AD68+0x124) + (s16)(Q+4)
 * and Q+0x2A (s8) = byte at *(D_8020AD68+0x118) + (s16)(Q+4);
 * func_800FEA60(P, Q byte +1, (s16)(Q+4)) unless P byte
 * +0x2C0; if P+0x104 has bit 0x40000000, stores P+0x190 as
 * s16 at Q+0x16 and skips the rest of the player; if it has
 * bit 0x80000000, clears Q byte +0x49 bits 0x30, clears byte
 * +0x35 bits 0xC in Q and D_8020AD74 when Q's had bit 3, and
 * when P+8 != -1 copies it to s16 Q+4 and zeroes s16 Q+0x16;
 * a P+8 differing from P+0x2D0 and from -1 is stored to
 * P+0x2D0. With state = P+0x190: state 2 with P byte +0x2C3
 * 2, or 4 while Q+0x190 == 1, or 6 while Q+0x190 != 3, or 7,
 * zeroes +0x2C3 and runs the update calls; likewise when
 * state < (P+0x18C)-6, P byte +0x2C4 is nonzero, state %
 * that byte is 0, not (u16 P+0x132 == u16 P+0x130 and
 * u16 P+0x130+1 == state), and P+0x104 bit 0x01000000 is
 * clear; likewise when D_8020FED4 is zero, (P+8 is 0 with
 * s16 P+0x254 in {1,2}, or P+8 is 0x11/0x12), state == 1
 * and P+0x19C is zero. Update calls on P: func_800B1184,
 * func_800B1004, func_80100EDC, func_800FF3E8, func_800B0E40,
 * func_800B03E4 (priority 15), func_800B035C, and
 * func_800B2BD0 unless D_80208FA0. Finally per record: if
 * +0x104 has bit 0x08000000 and D_8012A084 is zero, sets bit
 * 0x00800000 and calls func_8011CAA0(*(record+0xC)); if byte
 * +0x2C0 is zero, +0x104 bits 0x0C000000 are not both set
 * (checked twice in asm) and bit 0x00400000 is set, clears
 * with mask 0xF43FFFFF. gameWriteMatchEventSnapshot when
 * D_80208FA0 and D_80122490 are both zero, then
 * gameUpdateEffects at priority 15. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_8012312C;
extern s32 D_8013FA24;
extern s32 D_80208FA0;
extern void func_800FEA60(void *, s32, s32);
extern void func_8011CAA0(s32);

void func_800FF440(void) {
    s32 i;
    char *rec;

    D_8020C048++;
    osSetThreadPri(0, 15);
    if (D_8012A084 == 0) {
        func_80097A98();
    }
    osSetThreadPri(0, 5);
    if (D_8012312C != -1) {
        gameUpdatePadButtons(2);
    }
    D_801224A4 &= ~0xFF;
    rec = (char *)D_801224C0;
    for (i = 0; i < 2; i++) {
        if ((u8)rec[0x2C0] == 0 && (u8)rec[0x2B8] == 0 &&
            (u8)rec[0x2B9] == 0 &&
            (*(s32 *)(rec + 0x104) & 0x400000) != 0) {
            *(s32 *)(rec + 0x104) &= 0xF43FFFFF;
        }
        rec += 0x2D8;
    }
    for (i = 0; i < 2; i++) {
        char *p;
        char *q;
        s32 state;

        func_800DC350(i, i ^ 1);
        p = (char *)D_8020AD5C;
        q = (char *)D_8020AD64;
        if (D_8020AD40 == 0 && D_8013FA24 == 0) {
            D_801224A4 |=
                *(u16 *)(*(char **)(p + 0x1C8) +
                         2 * *(s16 *)(q + 4)) & 8;
        }
        if ((u8)q[2] == 0 || ((u8)q[0x18] & 2) != 0) {
            goto check_state;
        }
        if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
            char *ad68 = (char *)D_8020AD68;

            *(s16 *)(q + 0x14) =
                (u8)(*(char **)(ad68 + 0x124))[*(s16 *)(q + 4)];
            q[0x2A] = (*(char **)(ad68 + 0x118))[*(s16 *)(q + 4)];
        }
        osSetThreadPri(0, 15);
        if ((u8)p[0x2C0] == 0) {
            func_800FEA60(p, (u8)q[1], *(s16 *)(q + 4));
        }
        osSetThreadPri(0, 5);
        if ((*(s32 *)(p + 0x104) & 0x40000000) != 0) {
            *(s16 *)(q + 0x16) = (s16)*(s32 *)(p + 0x190);
            continue;
        }
        if ((*(s32 *)(p + 0x104) & 0x80000000) != 0) {
            s32 v;

            q[0x49] &= 0xCF;
            if (((u8)q[0x35] & 8) != 0) {
                char *ad74 = (char *)D_8020AD74;

                q[0x35] &= 0xF3;
                ad74[0x35] &= 0xF3;
            }
            v = *(s32 *)(p + 8);
            if (v != -1) {
                *(s16 *)(q + 4) = (s16)v;
                *(s16 *)(q + 0x16) = 0;
            }
        }
        {
            s32 v = *(s32 *)(p + 8);

            if (v != *(s32 *)(p + 0x2D0) && v != -1) {
                *(s32 *)(p + 0x2D0) = v;
            }
        }
    check_state:
        p = (char *)D_8020AD5C;
        q = (char *)D_8020AD64;
        state = *(s32 *)(p + 0x190);
        if (state == 2) {
            u8 b = (u8)p[0x2C3];

            if (b == 2) {
                goto run_update;
            }
            if (b == 4 && *(s32 *)(q + 0x190) == 1) {
                goto run_update;
            }
            if (b == 6 && *(s32 *)(q + 0x190) != 3) {
                goto run_update;
            }
            if (b == 7) {
                goto run_update;
            }
        }
        if (state < *(s32 *)(p + 0x18C) - 6 &&
            (u8)p[0x2C4] != 0 && state % (u8)p[0x2C4] == 0 &&
            !(*(u16 *)(p + 0x132) == *(u16 *)(p + 0x130) &&
              *(u16 *)(p + 0x130) + 1 == state) &&
            (*(s32 *)(p + 0x104) & 0x01000000) == 0) {
            goto run_update;
        }
        if (D_8020FED4 == 0) {
            s32 v = *(s32 *)(p + 8);
            s32 ok = 0;

            if (v == 0 &&
                (*(s16 *)(p + 0x254) == 1 ||
                 *(s16 *)(p + 0x254) == 2)) {
                ok = 1;
            }
            if (v == 0x11 || v == 0x12) {
                ok = 1;
            }
            if (ok && state == 1 && *(s32 *)(p + 0x19C) == 0) {
                goto run_update;
            }
        }
        continue;
    run_update:
        p[0x2C3] = 0;
        func_800B1184((Struct_801224C0 *)p);
        func_800B1004(p);
        func_80100EDC(p);
        func_800FF3E8(p);
        func_800B0E40(p);
        osSetThreadPri(0, 15);
        func_800B03E4((Struct_801224C0 *)p);
        osSetThreadPri(0, 5);
        func_800B035C(p);
        if (D_80208FA0 == 0) {
            func_800B2BD0((Struct_801224C0 *)p);
        }
    }
    rec = (char *)D_801224C0;
    for (i = 0; i < 2; i++) {
        s32 flags = *(s32 *)(rec + 0x104);

        if ((flags & 0x08000000) != 0 && D_8012A084 == 0) {
            *(s32 *)(rec + 0x104) = flags | 0x00800000;
            func_8011CAA0(*(s32 *)(rec + 0xC));
        }
        if ((u8)rec[0x2C0] == 0) {
            flags = *(s32 *)(rec + 0x104);
            if ((flags & 0x0C000000) != 0x0C000000 &&
                (flags & 0x0C000000) != 0x0C000000 &&
                (flags & 0x00400000) != 0) {
                *(s32 *)(rec + 0x104) = flags & 0xF43FFFFF;
            }
        }
        rec += 0x2D8;
    }
    if (D_80208FA0 == 0 && D_80122490 == 0) {
        gameWriteMatchEventSnapshot();
    }
    osSetThreadPri(0, 15);
    gameUpdateEffects();
    osSetThreadPri(0, 5);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FF440.s")
#endif
