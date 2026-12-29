/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * f32 func_80098980(f32 cur, f32 target, f32 step, s32 flag)
 * (no prototype in include/prototypes.h; third float arrives in
 * $a2 under IDO o32, hence the mtc1 in the asm. D_8013FCF4 is
 * s32 in include/globals.h and used as-is; D_80134820 is not in
 * the header, local extern below, ROM value 7.8.)
 *
 * Move cur toward target by step. If D_8013FCF4 is in 1..7 and
 * flag != 0, snap straight to target. Rising (cur < target):
 * cur + step, clamped at target. Falling: step is rescaled to
 * min(step / 7.8, min(cur / 20.0, 0.5)) in double then float,
 * and the result is cur - that, clamped at target.
 */

extern f64 D_80134820;

#ifdef NON_MATCHING
f32 func_80098980(f32 cur, f32 target, f32 step, s32 flag) {
    f32 cap;
    if (D_8013FCF4 >= 1 && D_8013FCF4 < 8 && flag != 0) {
        return target;
    }
    if (cur < target) {
        if (step < target - cur) {
            return cur + step;
        }
        return target;
    }
    step = (f32)((f64)step / D_80134820);
    cap = (f32)((f64)cur / 20.0);
    if (!(cap < 0.5f)) {
        cap = 0.5f;
    }
    if (!(cap < step)) {
        step = cap;
    }
    if (step < cur - target) {
        return cur - step;
    }
    return target;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098980.s")
#endif
