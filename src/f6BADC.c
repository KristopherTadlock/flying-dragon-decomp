#include "common.h"

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f6BADC.c.
 * func_80100EDC, 2260B. Prototype void(char *) in prototypes.h;
 * piece includes only common.h, so the fighter/aux views and all
 * globals are declared locally below (D_801224C0 via the
 * struct tag of the later func_801017B0 candidate in this
 * piece, to avoid redeclaration; field types follow
 * include/structs.h Struct_801224C0). ROM f64 constants verified:
 * 360.0/180.0/pi at D_80136D30/38/40 and D_80136D48/50/58,
 * 90.0 at D_80136D60.
 *
 * Fighter separation for the record arg0 against the other of the
 * two D_801224C0 records (base and base + 0x2D8). Returns at once
 * when D_8012A084 != 0, when D_8013FA0C != 0 and arg0->unk8 ==
 * 0x162, or when the other record's unk0 < 0. A set unk104 bit
 * 0x10000 is cleared first, zeroing unk1A0/unk1A8 unless
 * unk1D0 == 2. Per-axis offsets unk1B8/unk1C4/unk1C0 of both
 * records (all zero when gameMatchPlaybackState != 0) give dx/dz (unk18/unk20
 * differences), the absolute unk100 difference plus unk1A4, all
 * truncated into unk160/unk164/unk168; minDist is
 * arg0->unk158 + other->unk158 when the D_8020B780 unk26 bytes
 * (offsets 0x26/0x482) differ in bit 0x80, else
 * D_80133074[other->unk4] + arg0->unk158. unk170 is
 * atan2(dz, dx) in degrees, minus 360 when >= 360; dist is
 * sqrt(dx*dx + dz*dz), truncated into unk16C.
 * When gameMatchPlaybackState == 0 the other record is pushed away along the
 * separation angle (its unk18/unk20 move by the signed
 * |cos|/|sin| components) and the function returns, in three
 * cases: (1) neither unk104 has bit 0x40000, both have 0x80000,
 * some of unk1A0/unk1A8/unk1B4 truncates nonzero (same-sign
 * unk1A0/unk1A8 first shrink dist by unk1B4/2, clearing
 * unk1A0/unk1A8 when dist <= unk1B4) and dist < minDist --
 * D_8020AD70 unk10/14/18/20 are zeroed and unk1A0/unk1A8 halved
 * (unless unk1D0 == 2) before the push by minDist - dist;
 * (2) same flag test, all three truncate to zero,
 * dist < minDist, (unk1A4 == 0 or unk8 == 0) and the
 * unk1C8[unk8] entries of both records share bit 0x100 -- push
 * by min(minDist - dist, 10); (3) (s32)unk1A4 > 0, the unk164
 * height difference < unk15C, unk126 == 0, unk104 bit 0x40000
 * clear and dist < minDist -- push along unk1B0 (degrees) by
 * min(minDist - dist, 10). Otherwise, when dist > 450 and the
 * wrapped |unk1B0 - unk170| angle exceeds 90 degrees, unk104
 * bit 0x10000 is set and unk1A0/unk1A8 zeroed (unless
 * unk1D0 == 2).
 * Fields by offset.
 */

typedef struct FighterView80100EDC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 pad_C[0xC];
    f32 unk18;
    u8 pad_1C[4];
    f32 unk20;
    u8 pad_24[0xDC];
    f32 unk100;
    s32 unk104;
    u8 pad_108[0x1E];
    u16 unk126;
    u8 pad_128[0x30];
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s32 unk164;
    s32 unk168;
    s32 unk16C;
    f32 unk170;
    u8 pad_174[0x2C];
    f32 unk1A0;
    f32 unk1A4;
    f32 unk1A8;
    u8 pad_1AC[4];
    f32 unk1B0;
    f32 unk1B4;
    f32 unk1B8;
    u8 pad_1BC[4];
    f32 unk1C0;
    f32 unk1C4;
    u16 *unk1C8;
    u8 pad_1CC[4];
    s32 unk1D0;
} FighterView80100EDC;
typedef struct AuxView80100EDC {
    u8 pad_0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk20;
} AuxView80100EDC;
extern struct FighterView801017B0 *D_801224C0;
extern s32 D_8012A084;
extern s32 D_80133074[];
extern s32 D_8013FA0C;
extern s32 gameMatchPlaybackState;
extern AuxView80100EDC *D_8020AD70;
extern u8 D_8020B780[];
extern f32 gameAtan2f(f32, f32);
extern f32 sqrtf(f32);
extern f32 cosf(f32);
extern f32 sinf(f32);

#define PUSH80100EDC(other, angle, amount, dx, dz)                     \
    do {                                                               \
        f32 pushX = cosf(angle) * (amount);                            \
        f32 pushZ;                                                     \
        if (!(pushX >= 0.0f)) {                                        \
            pushX = -pushX;                                            \
        }                                                              \
        pushZ = sinf(angle) * (amount);                                \
        if (!(pushZ >= 0.0f)) {                                        \
            pushZ = -pushZ;                                            \
        }                                                              \
        (other)->unk18 += (dx) >= 0.0f ? pushX : -pushX;               \
        (other)->unk20 += (dz) >= 0.0f ? pushZ : -pushZ;               \
    } while (0)

#ifdef NON_MATCHING
void func_80100EDC(char *arg0) {
    FighterView80100EDC *self = (FighterView80100EDC *)arg0;
    FighterView80100EDC *other;
    f32 selfX;
    f32 selfY;
    f32 selfZ;
    f32 otherX;
    f32 otherY;
    f32 otherZ;
    f32 dx;
    f32 dz;
    f32 height;
    f32 angle;
    f32 dist;
    f32 amount;
    f32 diff;
    s32 dxInt;
    s32 heightInt;
    s32 dzInt;
    s32 minDist;
    s32 vx;
    s32 vz;

    if (D_8012A084 != 0) {
        return;
    }
    if (D_8013FA0C != 0 && self->unk8 == 0x162) {
        return;
    }
    if (self->unk104 & 0x10000) {
        self->unk104 &= ~0x10000;
        if (self->unk1D0 != 2) {
            self->unk1A8 = 0.0f;
            self->unk1A0 = 0.0f;
        }
    }
    if (self == (FighterView80100EDC *)D_801224C0) {
        other = (FighterView80100EDC *)((char *)D_801224C0 + 0x2D8);
    } else {
        other = (FighterView80100EDC *)D_801224C0;
    }
    if (other->unk0 < 0) {
        return;
    }
    if (gameMatchPlaybackState == 0) {
        selfX = self->unk1B8;
        selfY = self->unk1C4;
        selfZ = self->unk1C0;
        otherX = other->unk1B8;
        otherY = other->unk1C4;
        otherZ = other->unk1C0;
    } else {
        selfX = 0.0f;
        selfY = 0.0f;
        selfZ = 0.0f;
        otherX = 0.0f;
        otherY = 0.0f;
        otherZ = 0.0f;
    }
    if ((D_8020B780[0x482] ^ D_8020B780[0x26]) & 0x80) {
        minDist = self->unk158 + other->unk158;
    } else {
        minDist = D_80133074[other->unk4] + self->unk158;
    }
    dx = (other->unk18 + otherX) - (self->unk18 + selfX);
    dxInt = (s32)dx;
    self->unk160 = dxInt;
    height = (other->unk100 + otherY) - (self->unk100 + selfY) +
             self->unk1A4;
    if (height < 0.0f) {
        height = -height;
    }
    heightInt = (s32)height;
    self->unk164 = heightInt;
    dz = (other->unk20 + otherZ) - (self->unk20 + selfZ);
    dzInt = (s32)dz;
    self->unk168 = dzInt;
    angle = gameAtan2f(dz, dx);
    self->unk170 = (f32)(((f64)angle * 180.0) / 3.141592653589793);
    if (360.0 <= (f64)self->unk170) {
        self->unk170 = (f32)((f64)self->unk170 - 360.0);
    }
    dist = sqrtf(dx * dx + dz * dz);
    self->unk16C = (s32)dist;
    if (gameMatchPlaybackState != 0) {
        return;
    }
    if (!((self->unk104 | other->unk104) & 0x40000) &&
        (self->unk104 & other->unk104 & 0x80000)) {
        vx = (s32)self->unk1A0;
        if (vx != 0 || (s32)self->unk1A8 != 0 ||
            (s32)self->unk1B4 != 0) {
            vz = (s32)self->unk1A8;
            if (vx != 0 && (dxInt ^ vx) >= 0 && vz != 0 &&
                (dzInt ^ vz) >= 0) {
                if (dist <= self->unk1B4) {
                    self->unk1A8 = 0.0f;
                    self->unk1A0 = 0.0f;
                }
                dist -= self->unk1B4 / 2.0f;
            }
            if ((s32)dist < minDist) {
                D_8020AD70->unk20 = 0.0f;
                D_8020AD70->unk18 = D_8020AD70->unk20;
                D_8020AD70->unk14 = D_8020AD70->unk20;
                D_8020AD70->unk10 = D_8020AD70->unk20;
                if (self->unk1D0 != 2) {
                    self->unk1A0 /= 2.0f;
                    self->unk1A8 /= 2.0f;
                }
                PUSH80100EDC(other, angle, (f32)minDist - dist, dx, dz);
                return;
            }
        } else if (self->unk16C < minDist &&
                   (self->unk1A4 == 0.0f || self->unk8 == 0) &&
                   (other->unk1C8[other->unk8] &
                    self->unk1C8[self->unk8] & 0x100)) {
            amount = (f32)minDist - dist;
            if ((f64)amount > 10.0) {
                amount = 10.0f;
            }
            PUSH80100EDC(other, angle, amount, dx, dz);
            return;
        }
    }
    if ((s32)self->unk1A4 > 0 && heightInt < self->unk15C &&
        self->unk126 == 0 && !(self->unk104 & 0x40000) &&
        (s32)dist < minDist) {
        amount = (f32)minDist - dist;
        if ((f64)amount > 10.0) {
            amount = 10.0f;
        }
        PUSH80100EDC(other,
                     (f32)(((f64)self->unk1B0 * 3.141592653589793) /
                           180.0),
                     amount, dx, dz);
        return;
    }
    if ((f32)(s32)dist > 450.0f) {
        diff = self->unk1B0 < self->unk170
                   ? self->unk170 - self->unk1B0
                   : self->unk1B0 - self->unk170;
        if (180.0 < (f64)diff) {
            diff = (f32)(360.0 - (f64)diff);
        }
        if (90.0 < (f64)diff) {
            self->unk104 |= 0x10000;
            if (self->unk1D0 != 2) {
                self->unk1A8 = 0.0f;
                self->unk1A0 = 0.0f;
            }
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6BADC/func_80100EDC.s")
#endif
#undef PUSH80100EDC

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
