#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6BADC/func_80100EDC.s")

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f6BADC.c.
 * func_801017B0, 2196B. No prototype in prototypes.h; sole
 * caller func_800FFA98. Piece includes only common.h, so all
 * globals/structs are declared locally below (field types
 * follow include/structs.h Struct_801224C0 /
 * Struct_D_8013FCE8 views). ROM f32/f64 constants verified:
 * D_80136D68 = 2.4f, D_80136D6C = 4.8f, D_80136D70 = 180.0,
 * D_80136D78 = pi, D_80136D80 = 360.0, D_80136D88 = 45.0,
 * D_80136D90 = 45.0.
 *
 * Camera framing between the two fighter records at
 * D_801224C0 and D_801224C0 + 0x2D8 (a, b below; unk0 <= 0
 * marks a record absent). clamp = D_8013FA0C ? 2.4f : 4.8f.
 * When D_8012A094 == 0, *arg0/*arg1 start at 0. Returns 0
 * when both records are absent, D_8013FCE8.unkC == 1, or
 * either record's unk2B8 byte is set. With both present and
 * D_8012A094 == 0: dx/dy are the unk18/unk20 differences
 * signed by the unk174 comparison, angle =
 * 360 - atan2(dy, dx) * 180 / pi (360 term dropped when the
 * converted angle is 0) is stored to D_8013FD28.unk4, and
 * the D_801330C8 countdown / D_8013FCF8.unkC mode (1 when
 * |D_8013FCCC - angle| is in (30, 45), 2 when over 45) are
 * updated unless the unk104/unk1C8 flag tests and the
 * D_801224A4/D_8020C050/D_8013FCF8.unkC guards suppress it;
 * dx/dy become absolute values. Otherwise
 * D_8013FCE8.unk4 = dx = dy = 0. dist = sqrt(dx^2 + dy^2);
 * cx/cy are the per-axis center offsets (lower unk18/unk20
 * plus half the absolute difference, 0 when equal), zeroed
 * (with the close flag set) when either unk1C8[unk8] has
 * bit 0x10 and sqrt(cx^2 + cy^2) < 35. cx/cy are clamped:
 * beyond +/-50 they shift back by 50, otherwise they clamp
 * to +/-clamp. When nonzero and D_8012A094 == 0 both
 * present records' unk18/unk20 are reduced by cx/cy, and
 * *arg0 = -cx, *arg1 = -cy. Returns D_8020C310 when
 * dist > 450; else zoom = max((dist - 200) / 2 floored at
 * 0, min(max(|a->unk100|, |b->unk100|),
 * D_8013FA0C ? D_801330D0 : D_801330CC)), raised to
 * D_8020C310 when the close flag is set; returns 60.0f
 * without storing when D_8012A094 != 0, else stores and
 * returns zoom in D_8020C310.
 * Fields by offset.
 */

typedef struct FighterView801017B0 {
    s32 unk0;
    u8 pad_4[4];
    s32 unk8;
    u8 pad_C[0xC];
    f32 unk18;
    u8 pad_1C[4];
    f32 unk20;
    u8 pad_24[0xDC];
    f32 unk100;
    s32 unk104;
    u8 pad_108[0x24];
    s16 unk12C;
    u8 pad_12E[0x46];
    s16 unk174;
    u8 pad_176[0x52];
    u16 *unk1C8;
    u8 pad_1CC[0xEC];
    u8 unk2B8;
} FighterView801017B0;
typedef struct AngleView801017B0 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s32 unkC;
} AngleView801017B0;
extern s32 D_801224A4;
extern FighterView801017B0 *D_801224C0;
extern s32 D_8012A094;
extern s32 D_801330C8;
extern f32 D_801330CC;
extern f32 D_801330D0;
extern f32 D_8013FCCC;
extern AngleView801017B0 D_8013FCE8;
extern AngleView801017B0 D_8013FCF8;
extern AngleView801017B0 D_8013FD28;
extern s32 D_8013FA0C;
extern s32 D_8020C050;
extern f32 D_8020C310;
extern f32 gameAtan2f(f32, f32);
extern f32 sqrtf(f32);

#ifdef NON_MATCHING
f32 func_801017B0(f32 *arg0, f32 *arg1) {
    f32 clamp;
    f32 dx;
    f32 dy;
    f32 dist;
    f32 cx;
    f32 cy;
    f32 angle;
    f32 diff;
    f32 zoom;
    f32 speed;
    f32 limit;
    s32 present;
    s32 close;
    s32 countdown;
    s32 flags12C;
    FighterView801017B0 *a;
    FighterView801017B0 *b;
    FighterView801017B0 *first;
    FighterView801017B0 *second;

    clamp = D_8013FA0C != 0 ? 2.4f : 4.8f;
    if (D_8012A094 == 0) {
        *arg1 = 0.0f;
        *arg0 = 0.0f;
    }
    first = D_801224C0;
    second = (FighterView801017B0 *)((char *)D_801224C0 + 0x2D8);
    a = first;
    b = second;
    present = 1;
    if (first->unk0 < 0) {
        present = 0;
        a = second;
    }
    if (second->unk0 < 0) {
        present -= 1;
        b = first;
    }
    if (present < 0) {
        return 0.0f;
    }
    if (D_8013FCE8.unkC == 1) {
        return 0.0f;
    }
    if ((a->unk2B8 | b->unk2B8) != 0) {
        return 0.0f;
    }
    flags12C = a->unk12C | b->unk12C;
    if (present != 0 && D_8012A094 == 0) {
        if (b->unk174 >= a->unk174) {
            dx = a->unk18 - b->unk18;
            dy = b->unk20 - a->unk20;
        } else {
            dx = b->unk18 - a->unk18;
            dy = a->unk20 - b->unk20;
        }
        angle = (f32)(((f64)gameAtan2f(dy, dx) * 180.0) /
                      3.141592653589793);
        if (angle != 0.0f) {
            angle = (f32)(360.0 - (f64)angle);
        }
        D_8013FD28.unk4 = angle;
        countdown = 0x14;
        if (((a->unk104 & b->unk104 & 0xC0000) == 0x80000) &&
            D_8013FCE8.unkC == 0 && flags12C == 0 &&
            !(D_801224A4 & 0x40000000) && D_8020C050 == 0 &&
            D_8013FCF8.unkC == 0) {
            D_8013FCE8.unk4 = D_8013FD28.unk4;
            D_801330C8 = countdown;
        } else if (!(a->unk1C8[a->unk8] & 0x200) &&
                   !(b->unk1C8[b->unk8] & 0x200) &&
                   D_8013FCE8.unkC == 0 &&
                   !(D_801224A4 & 0x40000000) && D_8020C050 == 0 &&
                   D_8013FCF8.unkC == 0) {
            diff = D_8013FCCC - angle;
            if (diff < 0.0f) {
                diff = -diff;
            }
            countdown = D_801330C8 - 1;
            if (D_801330C8 == 0) {
                D_801330C8 = 0x14;
                if ((f64)diff > 30.0 && (f64)diff < 45.0) {
                    D_8013FCF8.unkC = 1;
                    D_8013FCE8.unk4 = D_8013FD28.unk4;
                } else if (45.0 < (f64)diff) {
                    D_8013FCF8.unkC = 2;
                    D_8013FCE8.unk4 = D_8013FD28.unk4;
                }
            } else {
                D_801330C8 = countdown;
            }
        } else {
            D_801330C8 = countdown;
        }
        if (dx < 0.0f) {
            dx = -dx;
        }
        if (dy < 0.0f) {
            dy = -dy;
        }
    } else {
        D_8013FCE8.unk4 = 0.0f;
        dy = D_8013FCE8.unk4;
        dx = D_8013FCE8.unk4;
    }
    dist = sqrtf(dx * dx + dy * dy);
    dx /= 2.0f;
    dy /= 2.0f;
    cx = 0.0f;
    if (a->unk18 - b->unk18 != 0.0f) {
        cx = (a->unk18 < b->unk18 ? b->unk18 : a->unk18) - dx;
    }
    cy = 0.0f;
    if (a->unk20 - b->unk20 != 0.0f) {
        cy = (a->unk20 < b->unk20 ? b->unk20 : a->unk20) - dy;
    }
    close = 0;
    if ((a->unk1C8[a->unk8] & 0x10) || (b->unk1C8[b->unk8] & 0x10)) {
        if (sqrtf(cx * cx + cy * cy) < 35.0f) {
            cy = 0.0f;
            cx = 0.0f;
            close = 1;
        }
    }
    if (cx >= 0.0f) {
        if (cx > 50.0f) {
            cx -= 50.0f;
        } else if (clamp < cx) {
            cx = clamp;
        }
    } else if (cx < -50.0f) {
        cx -= -50.0f;
    } else if (cx < -clamp) {
        cx = -clamp;
    }
    if (cy >= 0.0f) {
        if (cy > 50.0f) {
            cy -= 50.0f;
        } else if (clamp < cy) {
            cy = clamp;
        }
    } else if (cy < -50.0f) {
        cy -= -50.0f;
    } else if (cy < -clamp) {
        cy = -clamp;
    }
    if ((cx != 0.0f || cy != 0.0f) && D_8012A094 == 0) {
        if (first->unk0 > 0) {
            first->unk18 -= cx;
            first->unk20 -= cy;
        }
        if (second->unk0 > 0) {
            second->unk18 -= cx;
            second->unk20 -= cy;
        }
    }
    if (D_8012A094 == 0) {
        *arg0 = -cx;
        *arg1 = -cy;
    }
    if (dist > 450.0f) {
        return D_8020C310;
    }
    zoom = dist - 200.0f;
    if (zoom < 0.0f) {
        zoom = 0.0f;
    }
    zoom /= 2.0f;
    speed = a->unk100;
    if (speed < 0.0f) {
        speed = -speed;
    }
    diff = b->unk100;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (speed < diff) {
        speed = diff;
    }
    limit = D_8013FA0C == 0 ? D_801330CC : D_801330D0;
    if (limit < speed) {
        speed = limit;
    }
    if (zoom < speed) {
        zoom = speed;
    }
    if (close != 0 && zoom < D_8020C310) {
        zoom = D_8020C310;
    }
    if (D_8012A094 != 0) {
        return 60.0f;
    }
    D_8020C310 = zoom;
    return zoom;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6BADC/func_801017B0.s")
#endif
