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
 * records (all zero when D_80208FA0 != 0) give dx/dz (unk18/unk20
 * differences), the absolute unk100 difference plus unk1A4, all
 * truncated into unk160/unk164/unk168; minDist is
 * arg0->unk158 + other->unk158 when the D_8020B780 unk26 bytes
 * (offsets 0x26/0x482) differ in bit 0x80, else
 * D_80133074[other->unk4] + arg0->unk158. unk170 is
 * atan2(dz, dx) in degrees, minus 360 when >= 360; dist is
 * sqrt(dx*dx + dz*dz), truncated into unk16C.
 * When D_80208FA0 == 0 the other record is pushed away along the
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
extern s32 D_80208FA0;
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
    if (D_80208FA0 == 0) {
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
    if (D_80208FA0 != 0) {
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
