/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D4A78, 1548B. No prototype in prototypes.h;
 * definition void(void); callee func_800D5084 absent from
 * prototypes.h, local extern. Period = D_8020FED4 ? 30 : 60;
 * Q = D_8020AD64 byte +0x28 &= 0x7F. When D_8020C080 is
 * zero, scans byte pairs at *(D_8020AD78+0x48) until a 0xFF
 * first byte; for each pair whose first byte equals
 * D_8020C0C0, temporarily sets D_8020C0C0 to the second
 * byte, calls func_800D5084, and restores it. When
 * D_8020C080 == 1 and D_8020C0C0 < limit (15 when
 * D_8020FED4 nonzero, else 18), dispatches on D_8020C0C0
 * (jump tables jtbl_80135FD8/jtbl_80136014): 5 ->
 * func_800D5224, 13/16 -> func_800D5378, 14/17 ->
 * func_800D54D0, 3/10/11 (nonzero) or 3/13/14 (zero) ->
 * func_800D5628, otherwise func_800D5084; the two tables
 * are kept duplicated as in asm. When D_8020C080 == 1 and
 * D_8020C0C0 >= limit, temporarily subtracts limit, calls
 * func_800D57C4, and restores. Unless D_8020C080 == 4,
 * returns. Again Q byte +0x28 &= 0x7F; when D_8020C2D0
 * counts down to zero, calls gameFreePaletteCycleLayer
 * (D_8020FED4 nonzero) or gameStartFadeFromColor(60,
 * D_8020C2D8), sets D_8020C2E4 = 3 and D_8020C070 = 1.
 * When D_8020C0F4 is nonzero: decrements it only when s16
 * Q+0x14 == 0 and s16 D_8020AD74+0x14 is 0, 0x16 or 0x17.
 * Else with gameChancePercent(50): pick = gameRand() % 3,
 * or (gameRand() & 1) + 1 when D_8020AD6C+4 == 0x12;
 * func_800D4948(Q, D_8020AD5C, D_8020AD68, pick),
 * func_800D4A5C(D_8020AD74, D_8020AD6C), D_8020C0C0
 * temporarily 0 for func_800B8700(pick), func_800D5084.
 * Else pick = gameRand() % 5 + 6, or gameRand() % 3 + 8
 * when D_8020AD5C+4 == 0x12, with pick 10 remapped to 11
 * (D_8020FED4 nonzero) or 12; D_8020C0C0 temporarily pick
 * for func_800B8700(pick); sub = 0/1/2 for pick 6-7/8-10/
 * 11-12 (jump table jtbl_8013605C); func_800D4948
 * (D_8020AD74, D_8020AD6C, D_8020AD78, sub),
 * func_800D4A5C(Q, D_8020AD5C), func_800D5084. After
 * either pick, when D_8020C0F4 == period: R = D_8020AD60
 * byte +4 = D_8020C084 (doubled when D_8020FED4 is zero),
 * byte +3 = 1, D_8020C0F4 = period, R+0x188 = 9.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern void func_800D5084(void);

#define D4A78_FINISH()                                                  \
    do {                                                               \
        if (D_8020C0F4 == period) {                                    \
            char *r_ = (char *)D_8020AD60;                             \
            r_[4] = (char)(D_8020FED4 != 0 ? D_8020C084                \
                                           : 2 * D_8020C084);          \
            r_[3] = 1;                                                 \
            D_8020C0F4 = period;                                       \
            *(s32 *)(r_ + 0x188) = 9;                                  \
        }                                                              \
    } while (0)

void func_800D4A78(void) {
    s32 period = D_8020FED4 != 0 ? 30 : 60;
    char *q = (char *)D_8020AD64;
    s32 limit;
    s32 pick;
    s32 saved;

    q[0x28] &= 0x7F;
    if (D_8020C080 == 0) {
        u8 *ptr = *(u8 **)((char *)D_8020AD78 + 0x48);

        while (ptr[0] != 0xFF) {
            if (D_8020C0C0 == ptr[0]) {
                saved = D_8020C0C0;
                D_8020C0C0 = ptr[1];
                func_800D5084();
                D_8020C0C0 = saved;
            }
            ptr += 2;
        }
    }
    limit = D_8020FED4 != 0 ? 15 : 18;
    if (D_8020C080 == 1 && D_8020C0C0 < limit) {
        if (D_8020FED4 != 0) {
            switch (D_8020C0C0) {
            default:
                func_800D5084();
                break;
            case 5:
                func_800D5224();
                break;
            case 13:
                func_800D5378();
                break;
            case 14:
                func_800D54D0();
                break;
            case 3:
            case 10:
            case 11:
                func_800D5628();
                break;
            }
        } else {
            switch (D_8020C0C0) {
            default:
                func_800D5084();
                break;
            case 5:
                func_800D5224();
                break;
            case 16:
                func_800D5378();
                break;
            case 17:
                func_800D54D0();
                break;
            case 3:
            case 13:
            case 14:
                func_800D5628();
                break;
            }
        }
    } else if (D_8020C080 == 1 && D_8020C0C0 >= limit) {
        saved = D_8020C0C0;
        D_8020C0C0 = saved - limit;
        func_800D57C4();
        D_8020C0C0 = saved;
    }
    if (D_8020C080 != 4) {
        return;
    }
    q = (char *)D_8020AD64;
    q[0x28] &= 0x7F;
    if (D_8020C2D0 != 0 && --D_8020C2D0 == 0) {
        if (D_8020FED4 != 0) {
            gameFreePaletteCycleLayer();
        } else {
            gameStartFadeFromColor(60, D_8020C2D8);
        }
        D_8020C2E4 = 3;
        D_8020C070 = 1;
    }
    if (D_8020C0F4 != 0) {
        char *s = (char *)D_8020AD74;

        if (*(s16 *)(q + 0x14) == 0 &&
            (*(s16 *)(s + 0x14) == 0 || *(s16 *)(s + 0x14) == 0x16 ||
             *(s16 *)(s + 0x14) == 0x17)) {
            D_8020C0F4--;
        }
        return;
    }
    if (gameChancePercent(50) != 0) {
        pick = (s32)((u32)gameRand() % 3);
        if (*(s32 *)((char *)D_8020AD6C + 4) == 0x12) {
            pick = (gameRand() & 1) + 1;
        }
        func_800D4948((char *)D_8020AD64, (char *)D_8020AD5C,
                      (char *)D_8020AD68, pick);
        func_800D4A5C((char *)D_8020AD74, (char *)D_8020AD6C);
        saved = D_8020C0C0;
        D_8020C0C0 = 0;
        func_800B8700(pick);
        func_800D5084();
        D_8020C0C0 = saved;
        D4A78_FINISH();
        return;
    }
    pick = (s32)((u32)gameRand() % 5) + 6;
    if (*(s32 *)((char *)D_8020AD5C + 4) == 0x12) {
        pick = (s32)((u32)gameRand() % 3) + 8;
    }
    if (pick == 10) {
        pick = D_8020FED4 != 0 ? 11 : 12;
    }
    saved = D_8020C0C0;
    D_8020C0C0 = pick;
    func_800B8700(pick);
    {
        s32 sub;

        switch (pick - 6) {
        case 0:
        case 1:
            sub = 0;
            break;
        case 2:
        case 3:
        case 4:
            sub = 1;
            break;
        default:
            sub = 2;
            break;
        }
        func_800D4948((char *)D_8020AD74, (char *)D_8020AD6C,
                      (char *)D_8020AD78, sub);
    }
    func_800D4A5C((char *)D_8020AD64, (char *)D_8020AD5C);
    func_800D5084();
    D_8020C0C0 = saved;
    D4A78_FINISH();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4A78.s")
#endif
