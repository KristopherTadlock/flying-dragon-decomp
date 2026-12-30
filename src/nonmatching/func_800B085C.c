/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B085C, 1508B. Prototype void(char *) in
 * prototypes.h matches; D_80208FA0, D_8012A080, f64
 * D_80135628 (180.0)/D_80135630 (pi)/D_80135638 (360.0)/
 * D_80135640 (360.0) and callee func_8011CA6C absent from
 * shared headers, local externs. Animation advance for arg,
 * looping after a model reload. Each pass: returns when
 * arg+0x17C < 0 or arg+0x184 is zero. When D_8012A084 is
 * zero, flags = u16 at *(arg+0x1C8) + 2*(arg+0x17C) and
 * step = 4 when flags & 0x8004 == 0x8004, else 2 when flags
 * & 0x8000, else (flags & 4) >> 2; otherwise step = 0.
 * When arg+0x190 >= (arg+0x18C)-step and that difference is
 * >= 2 (motion case below); otherwise: if s16 arg+0x188 ==
 * -1 or D_80208FA0 is nonzero, integrates velocities
 * (f32 +0x18/+0x1C/+0x20/+0x100 += +0x1B8/+0x1BC/+0x1C0/
 * +0x1C4 only when arg+0x1D0 == 1 and D_80208FA0 is zero,
 * else only +0x1C += +0x1BC), sets arg+0x17C = -1,
 * arg+0x19C = 0, zeroes f32 +0x1C0/+0x1BC/+0x1B8/+0x1A8/
 * +0x1AC/+0x1A4/+0x1A0, copies f32 +0x1C to +0x2B0 and
 * returns. Else (s16 +0x188 != -1, D_80208FA0 zero) returns
 * unless s16 +0x188 bit 0x8000; reloads the model:
 * changed = (s16 +0x188 & 0x3FFF) != arg+8 (clearing byte
 * +0x2C4 when changed), func_800AFCA0(arg, s16 +0x188 &
 * 0x3FFF, 0), byte +0x2C4 = 0, arg+0x104 |= 0x2000,
 * gamePreparePlayerModel(arg), arg+0x104 |= 0x80000000,
 * func_800B06C0(arg, s16 +0x188 & 0x3FFF, 0),
 * func_800B1184(arg), and when changed and D_8012A084 and
 * D_80208FA0 are both zero, func_800FF12C(arg, arg+8); loops.
 * Motion: rec = *(arg+0x184) + 8*(arg+0x190), scale =
 * (f32)D_8012A080. When arg+0x10 is nonzero: if arg+0x190 <
 * 2 or arg+0x104 >> 30 is nonzero, arg+0x10 = arg+0x190 = 0
 * and rec = *(arg+0x184), else rec -= 8. Values a = s16
 * rec/10, x = -s16 rec+2/10, y = -s16 rec+4/10, z = -s16
 * rec+6/10 (f64 division by 10.0, duplicated in asm for
 * D_8013FA0C/D_8012A084). When arg+0x190 == 0:
 * func_8011CA6C(arg+0xC, 0), f32 arg+0x1AC = z - x, f32
 * +0x1A4 = z - (f64)(s16 rec+8)/10, f32 +0x100 = 0 when
 * flags & 0x4000, arg+0x19C = 0, f32 +0x1C0/+0x1B8/+0x1C4/
 * +0x1BC/+0x1C = 0, return. Otherwise f32 +0x1A4/+0x1AC are
 * zero (and a = y = 0) when (arg+0x18C)-step < 2, else
 * z/scale and (z-x)/scale, negated when arg+0x10 is nonzero;
 * y = 0 when arg+0x17C is in 1..15 or 0x6C..0x71. len =
 * sqrtf(a*a + y*y); heading = (f32)(180.0 - (f32)(arg+0x28)
 * + (f64)(f32)(gameAtan2f(y, a) * 180.0 / pi)), wrapped by
 * +360 when negative and -360 when >= 360, stored to f32
 * +0x1B0; rad = heading * pi / 180; f32 +0x1A0 =
 * cosf(rad)*len/scale, f32 +0x1A8 = sinf(rad)*len/scale,
 * arg+0x19C = (s32)scale, f32 +0x1B4 = len/scale, and both
 * +0x1A0/+0x1A8 are negated when arg+0x10 is nonzero.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_80208FA0;
extern s32 D_8012A080;
extern f64 D_80135628;
extern f64 D_80135630;
extern f64 D_80135638;
extern f64 D_80135640;
extern void func_8011CA6C(s32, s32);

void func_800B085C(char *arg) {
    while (1) {
        s32 frame = *(s32 *)(arg + 0x17C);
        char *anim;
        s32 flags = 0;
        s32 step = 0;
        s32 diff;

        if (frame < 0) {
            return;
        }
        anim = *(char **)(arg + 0x184);
        if (anim == 0) {
            return;
        }
        if (D_8012A084 == 0) {
            flags = *(u16 *)(*(char **)(arg + 0x1C8) + 2 * frame);
            step = (flags & 0x8000) != 0 ? 2 : (flags & 4) >> 2;
            if ((flags & 0x8004) == 0x8004) {
                step = 4;
            }
        }
        diff = *(s32 *)(arg + 0x18C) - step;
        if (*(s32 *)(arg + 0x190) >= diff && diff >= 2) {
            goto motion;
        }
        if (*(s16 *)(arg + 0x188) == -1 || D_80208FA0 != 0) {
            if (*(s32 *)(arg + 0x1D0) == 1 && D_80208FA0 == 0) {
                *(f32 *)(arg + 0x18) += *(f32 *)(arg + 0x1B8);
                *(f32 *)(arg + 0x1C) += *(f32 *)(arg + 0x1BC);
                *(f32 *)(arg + 0x20) += *(f32 *)(arg + 0x1C0);
                *(f32 *)(arg + 0x100) += *(f32 *)(arg + 0x1C4);
            } else {
                *(f32 *)(arg + 0x1C) += *(f32 *)(arg + 0x1BC);
            }
            *(s32 *)(arg + 0x17C) = -1;
            *(s32 *)(arg + 0x19C) = 0;
            *(f32 *)(arg + 0x1C0) = 0.0f;
            *(f32 *)(arg + 0x1BC) = 0.0f;
            *(f32 *)(arg + 0x1B8) = 0.0f;
            *(f32 *)(arg + 0x1A8) = 0.0f;
            *(f32 *)(arg + 0x1AC) = 0.0f;
            *(f32 *)(arg + 0x1A4) = 0.0f;
            *(f32 *)(arg + 0x1A0) = 0.0f;
            *(f32 *)(arg + 0x2B0) = *(f32 *)(arg + 0x1C);
            return;
        }
        if ((*(s16 *)(arg + 0x188) & 0x8000) == 0) {
            return;
        }
        {
            s32 id = *(s16 *)(arg + 0x188) & 0x3FFF;
            s32 changed = id != *(s32 *)(arg + 8);

            if (changed) {
                arg[0x2C4] = 0;
            }
            func_800AFCA0(arg, id, 0);
            arg[0x2C4] = 0;
            *(s32 *)(arg + 0x104) |= 0x2000;
            gamePreparePlayerModel(
                (Struct_D_8020836C *)arg);
            *(s32 *)(arg + 0x104) |= 0x80000000;
            func_800B06C0(arg, *(s16 *)(arg + 0x188) & 0x3FFF, 0);
            func_800B1184((Struct_801224C0 *)arg);
            if (changed && D_8012A084 == 0 && D_80208FA0 == 0) {
                func_800FF12C(arg, *(s32 *)(arg + 8));
            }
        }
        continue;
    motion: {            char *rec = anim + 8 * *(s32 *)(arg + 0x190);
            f32 scale = (f32)D_8012A080;
            f32 a;
            f32 x;
            f32 y;
            f32 z;

            if (*(s32 *)(arg + 0x10) != 0) {
                if (*(s32 *)(arg + 0x190) < 2 ||
                    (u32)*(s32 *)(arg + 0x104) >> 30 != 0) {
                    *(s32 *)(arg + 0x10) = 0;
                    *(s32 *)(arg + 0x190) = 0;
                    rec = anim;
                } else {
                    rec -= 8;
                }
            }
            x = (f32)((f64)(-(f32)*(s16 *)(rec + 2)) / 10.0);
            y = (f32)((f64)(-(f32)*(s16 *)(rec + 4)) / 10.0);
            z = (f32)((f64)(-(f32)*(s16 *)(rec + 6)) / 10.0);
            a = (f32)((f64)(f32)*(s16 *)rec / 10.0);
            if (*(s32 *)(arg + 0x190) == 0) {
                func_8011CA6C(*(s32 *)(arg + 0xC), 0);
                *(f32 *)(arg + 0x1AC) = z - x;
                *(f32 *)(arg + 0x1A4) =
                    (f32)((f64)z -
                          (f64)*(s16 *)(rec + 8) / 10.0);
                if ((flags & 0x4000) != 0) {
                    *(f32 *)(arg + 0x100) = 0.0f;
                }
                *(s32 *)(arg + 0x19C) = 0;
                *(f32 *)(arg + 0x1C0) = 0.0f;
                *(f32 *)(arg + 0x1B8) = 0.0f;
                *(f32 *)(arg + 0x1C4) = 0.0f;
                *(f32 *)(arg + 0x1BC) = 0.0f;
                *(f32 *)(arg + 0x1C) = 0.0f;
                return;
            }
            if (*(s32 *)(arg + 0x18C) - step < 2) {
                *(f32 *)(arg + 0x1A4) = 0.0f;
                *(f32 *)(arg + 0x1AC) = 0.0f;
                y = 0.0f;
                a = 0.0f;
            } else if (*(s32 *)(arg + 0x10) == 0) {
                *(f32 *)(arg + 0x1A4) = z / scale;
                *(f32 *)(arg + 0x1AC) = (z - x) / scale;
            } else {
                *(f32 *)(arg + 0x1A4) = -(z / scale);
                *(f32 *)(arg + 0x1AC) = -((z - x) / scale);
            }
            if ((frame > 0 && frame < 0x10) ||
                (frame >= 0x6C && frame < 0x72)) {
                y = 0.0f;
            }
            {
                f32 len = sqrtf(a * a + y * y);
                f32 heading =
                    (f32)((D_80135628 - (f64)*(f32 *)(arg + 0x28)) +
                          (f64)(f32)((f64)gameAtan2f(y, a) *
                                     D_80135628 / D_80135630));
                f32 rad;

                if (heading < 0.0f) {
                    heading = (f32)((f64)heading + D_80135638);
                }
                if ((f64)heading >= D_80135640) {
                    heading = (f32)((f64)heading - D_80135640);
                }
                *(f32 *)(arg + 0x1B0) = heading;
                rad = (f32)((f64)heading * D_80135630 / D_80135628);
                *(f32 *)(arg + 0x1A0) = cosf(rad) * len / scale;
                *(f32 *)(arg + 0x1A8) = sinf(rad) * len / scale;
                *(s32 *)(arg + 0x19C) = (s32)scale;
                *(f32 *)(arg + 0x1B4) = len / scale;
                if (*(s32 *)(arg + 0x10) != 0) {
                    *(f32 *)(arg + 0x1A0) = -*(f32 *)(arg + 0x1A0);
                    *(f32 *)(arg + 0x1A8) = -*(f32 *)(arg + 0x1A8);
                }
            }
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B085C.s")
#endif
