/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DD878, 1472B. No prototype in prototypes.h;
 * definition void(void); f64 constants D_801363F0/D_801363F8/
 * D_80136400/D_80136408 (all 90.0) absent from globals.h,
 * local externs. Let P = D_8020AD5C, Q = D_8020AD64, P2 =
 * D_8020AD6C, FE = D_8020FE80. Returns at once when
 * FE+0x58 == 1, D_8020C104 == 0 and D_8020C2E4 is nonzero.
 * With b = Q byte +0x58: when D_8020FED4 is nonzero, b in
 * {0,1,2,3} returns and other b requires Q byte +0x448
 * nonzero; when it is zero, b in {0,1,2,4,7} returns. b == 3
 * with Q+0x54 >= 0x7E returns. Requires u16 P2+0x124 < 2 or
 * == 5, u16 P2+0x12A and u16 P2+0x126 nonzero, not (P2+0x104
 * bit 0x04000000 clear and bit 0x00200000 set), P+0x16C
 * unsigned < 0xC9, and func_800F2DB0(D_8020AD70) nonzero.
 * Switch on u16 P2+0x12A, with table = *(D_8020AD68+0xE8)
 * and angle = func_800F5500((f32)(P+0x28), (f32)(P+0x170))
 * compared as f64 against 90.0 (return when 90.0 < angle):
 * 1: angle check skipped when P+4 == 0xFF; then state 5,
 * table s16 +0, source *(D_8020AD68+0x60), bytes 9/8.
 * 2: state 6, table s16 +6, source +0x60, bytes 9/8.
 * 3: returns when P+4 == 7; state 6, table s16 +0xC,
 * source +0x64, bytes 4/3.
 * 4: returns when P+4 != 7; state 6, table s16 +0xC,
 * source +0x68, bytes 0xE/0xF.
 * Other values return. Common tail: returns when Q byte
 * +0x58 already equals the new state or the table s16 is
 * 0xFF; Q+0x54 = 0x70, P+0x13C = new state, Q byte +0x58 =
 * (s8)(P+0x13C), P+0x138 = Q+0x5C = source pointer, its
 * first byte is the high value when Q byte +0x26 bit 0x80
 * is set else the low value, and P+0x104 &= 0xFFFDFFFF.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern f64 D_801363F0;
extern f64 D_801363F8;
extern f64 D_80136400;
extern f64 D_80136408;

#define DD878_TAIL(new_state, table_off, src_off, hi, lo)               \
    do {                                                               \
        char *q_ = (char *)D_8020AD64;                                 \
        char *p_;                                                      \
        s32 v_;                                                        \
        if ((u8)q_[0x58] == (new_state)) {                             \
            return;                                                    \
        }                                                              \
        if (*(s16 *)(table + (table_off)) == 0xFF) {                   \
            return;                                                    \
        }                                                              \
        *(s32 *)(q_ + 0x54) = 0x70;                                   \
        p_ = (char *)D_8020AD5C;                                       \
        *(s32 *)(p_ + 0x13C) = (new_state);                            \
        q_[0x58] = (char)*(s32 *)(p_ + 0x13C);                         \
        v_ = *(s32 *)((char *)D_8020AD68 + (src_off));                 \
        *(s32 *)(p_ + 0x138) = v_;                                     \
        *(s32 *)(q_ + 0x5C) = v_;                                      \
        *(char *)v_ = ((u8)q_[0x26] & 0x80) != 0 ? (hi) : (lo);        \
        *(s32 *)(p_ + 0x104) &= 0xFFFDFFFF;                            \
        return;                                                        \
    } while (0)

void func_800DD878(void) {
    char *fe = (char *)&D_8020FE80;
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *p2 = (char *)D_8020AD6C;
    u8 b;
    char *table;

    if (*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0 &&
        D_8020C2E4 != 0) {
        return;
    }
    b = (u8)q[0x58];
    if (D_8020FED4 != 0) {
        if (b == 0 || b == 1 || b == 2 || b == 3) {
            return;
        }
        if ((u8)q[0x448] == 0) {
            return;
        }
    } else {
        if (b == 0 || b == 1 || b == 2 || b == 4 || b == 7) {
            return;
        }
    }
    if (b == 3 && *(s32 *)(q + 0x54) >= 0x7E) {
        return;
    }
    if (*(u16 *)(p2 + 0x124) >= 2 && *(u16 *)(p2 + 0x124) != 5) {
        return;
    }
    if (*(u16 *)(p2 + 0x12A) == 0 || *(u16 *)(p2 + 0x126) == 0) {
        return;
    }
    if ((*(s32 *)(p2 + 0x104) & 0x04000000) == 0 &&
        (*(s32 *)(p2 + 0x104) & 0x00200000) != 0) {
        return;
    }
    if ((u32)*(s32 *)(p + 0x16C) >= 0xC9) {
        return;
    }
    if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
        return;
    }
    table = *(char **)((char *)D_8020AD68 + 0xE8);
    switch (*(u16 *)(p2 + 0x12A)) {
    case 1:
        if (*(s32 *)(p + 4) != 0xFF &&
            D_801363F0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(5, 0, 0x60, 9, 8);
        break;
    case 2:
        if (D_801363F8 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 6, 0x60, 9, 8);
        break;
    case 3:
        if (*(s32 *)(p + 4) == 7) {
            return;
        }
        if (D_80136400 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 0xC, 0x64, 4, 3);
        break;
    case 4:
        if (*(s32 *)(p + 4) != 7) {
            return;
        }
        if (D_80136408 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 0xC, 0x68, 0xE, 0xF);
        break;
    default:
        return;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD878.s")
#endif
