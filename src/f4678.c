#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 gameAtan2f_func_8009A498(f32, f32);
void guMtxXFMF_func_8009A498(f32 (*)[4],f32,f32,f32,f32*,f32*,f32*);
void gameFreeTilemapLayers_func_8009AB68();
void func_8009AD84_func_8009AC04(s16, s16, s32, u8, u8, u8, u8);
void gameLoadTilemapLayer_func_8009AC04(s32, s32, s32);

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4678.c.
 * func_80099A78, 1296B. No prototype in prototypes.h,
 * no calls. The f64 constants D_801348D8..D_80134950,
 * record D_8013F940 and f32 D_8013FCDC/D_8013FCE0/
 * D_8013FD44/D_8013FD48/D_8013FD4C are absent from
 * globals.h, local externs; other records by offset
 * (D_8013FCE8 f32 +0/+4, s32 state +0xC; D_8013FCF8 and
 * D_8013FD08 f32 triples). State low byte kind =
 * state&0xFF, high = state>>8 (signed), n = (f32)
 * D_8013F978. kind < 8: nothing. kind > 12: state = 8.
 * Otherwise each kind either advances (D_8013F978++
 * except kind 12 high 0, state rewritten as
 * (high<<8)|kind with high incremented for kind 12
 * high 0) after writing clamped quotients
 * min(constant/n, cap) as f32, or resets: state = 0,
 * D_8013FCF8 triple = D_8013FD5C/D_8013FD60/D_8013FD64,
 * D_8013FD08 triple = D_8013FD68/D_8013FD6C/D_8013FD70,
 * D_8013F940 triple = D_8013FD44/D_8013FD48/D_8013FD4C.
 * Kind 8, when D_8013FCE0 != D_8013FCC0: FCF8+8 =
 * min(D_801348E0/n, D_801348D8). Kind 9, when
 * D_8013FCDC != D_8013FCBC or f32 FCE8+0 != f32
 * D_8013FCC8+0: FCF8+4 = min(D_801348F0/n, D_801348E8),
 * FD08+0 = min(D_801348F8/n, D_801348E8), FCF8+8 =
 * min(D_80134900/n, D_801348E8). Kind 10, when
 * D_8013FCE0 != D_8013FCC0 or f32 FCE8+4 != D_8013FCCC:
 * FCF8+8 = min(D_80134910/n, D_80134908), FD08+4 =
 * min(D_80134918/n, D_80134908). Kind 11, when
 * D_8013FCE0 != D_8013FCC0: FCF8+8 =
 * min(D_80134928/n, D_80134920). Kind 12 high 0: when
 * f32 FCE8+0 == f32 D_8013FCC8+0, D_8013FD3C and f32
 * FCE8+0 are zeroed and FD08+4 = min(D_80134938/n,
 * D_80134930); high increments either way and
 * D_8013F978 does not. Kind 12 high 1, when f32 FCE8+0
 * != f32 D_8013FCC8+0: FCF8+8 = min(D_80134948/n,
 * D_80134940), FD08+0 = min(D_80134950/n, D_80134940).
 * Kind 12 other high values: nothing (state not
 * rewritten). Comparisons are the asm's f64 c.lt.d
 * against the quotient, so a NaN quotient takes the
 * cap.
 */

#ifdef NON_MATCHING
extern f64 D_801348D8;
extern f64 D_801348E0;
extern f64 D_801348E8;
extern f64 D_801348F0;
extern f64 D_801348F8;
extern f64 D_80134900;
extern f64 D_80134908;
extern f64 D_80134910;
extern f64 D_80134918;
extern f64 D_80134920;
extern f64 D_80134928;
extern f64 D_80134930;
extern f64 D_80134938;
extern f64 D_80134940;
extern f64 D_80134948;
extern f64 D_80134950;
extern f32 D_8013F940[];
extern f32 D_8013FCDC;
extern f32 D_8013FCE0;
extern f32 D_8013FD44;
extern f32 D_8013FD48;
extern f32 D_8013FD4C;

#define CLAMPED(dst, numerator, cap)                                   \
    do {                                                               \
        f64 quotient_ = (numerator) / (f64)n;                         \
                                                                       \
        (dst) = (f32)((cap) < quotient_ ? quotient_ : (cap));          \
    } while (0)
#define RESET_STATE()                                                  \
    do {                                                               \
        *(s32 *)((char *)&D_8013FCE8 + 0xC) = 0;                       \
        *(f32 *)&D_8013FCF8 = D_8013FD5C;                              \
        *(f32 *)((char *)&D_8013FCF8 + 4) = D_8013FD60;                \
        *(f32 *)((char *)&D_8013FCF8 + 8) = D_8013FD64;                \
        *(f32 *)&D_8013FD08 = D_8013FD68;                              \
        *(f32 *)((char *)&D_8013FD08 + 4) = D_8013FD6C;                \
        *(f32 *)((char *)&D_8013FD08 + 8) = D_8013FD70;                \
        D_8013F940[0] = D_8013FD44;                                    \
        D_8013F940[1] = D_8013FD48;                                    \
        D_8013F940[2] = D_8013FD4C;                                    \
    } while (0)

void func_80099A78(void) {
    s32 state = *(s32 *)((char *)&D_8013FCE8 + 0xC);
    s32 kind = state & 0xFF;
    s32 high;
    f32 n;

    if (kind < 8) {
        return;
    }
    high = state >> 8;
    n = (f32)D_8013F978;
    if (kind > 12) {
        *(s32 *)((char *)&D_8013FCE8 + 0xC) = 8;
        return;
    }
    switch (kind) {
    case 8:
        if (D_8013FCE0 == D_8013FCC0) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_801348E0, D_801348D8);
        break;
    case 9:
        if (D_8013FCDC == D_8013FCBC &&
            *(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 4), D_801348F0, D_801348E8);
        CLAMPED(*(f32 *)&D_8013FD08, D_801348F8, D_801348E8);
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134900, D_801348E8);
        break;
    case 10:
        if (D_8013FCE0 == D_8013FCC0 &&
            *(f32 *)((char *)&D_8013FCE8 + 4) == D_8013FCCC) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134910, D_80134908);
        CLAMPED(*(f32 *)((char *)&D_8013FD08 + 4), D_80134918, D_80134908);
        break;
    case 11:
        if (D_8013FCE0 == D_8013FCC0) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134928, D_80134920);
        break;
    case 12:
        if (high == 0) {
            if (*(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
                D_8013FD3C = 0.0f;
                *(f32 *)&D_8013FCE8 = 0.0f;
                CLAMPED(*(f32 *)((char *)&D_8013FD08 + 4), D_80134938,
                        D_80134930);
            }
            *(s32 *)((char *)&D_8013FCE8 + 0xC) = ((high + 1) << 8) | kind;
            return;
        }
        if (high != 1) {
            return;
        }
        if (*(f32 *)&D_8013FCE8 == *(f32 *)&D_8013FCC8) {
            RESET_STATE();
            return;
        }
        CLAMPED(*(f32 *)((char *)&D_8013FCF8 + 8), D_80134948, D_80134940);
        CLAMPED(*(f32 *)&D_8013FD08, D_80134950, D_80134940);
        break;
    }
    D_8013F978++;
    *(s32 *)((char *)&D_8013FCE8 + 0xC) = (high << 8) | kind;
}
#undef RESET_STATE
#undef CLAMPED
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099A78.s")
#endif

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4678.c.
 * func_80099F88, 1296B. Prototype in prototypes.h
 * matches; the f64/f32 constants D_80134958..D_801349A0
 * and matrix D_8013FC78 are absent from globals.h and
 * func_8011DC64/func_8011DE58/func_8011D8AC absent from
 * prototypes.h, local externs. Head-tracking matrix
 * update: s32 arg0+8 == -1 or >= 0x11 zeroes f32
 * arg0+0x25C/+0x260/+0x264 and returns. Otherwise it
 * does nothing unless s16 arg0+0x188 != -1, s32
 * arg0+0x104 lacks bit 0x20000000, byte arg0+0x2B9 ==
 * 0 and (byte arg0+0x2B8 == 0 or byte arg1+0x2B8 !=
 * 0). Then idA/idB = func_8011CA88(s32 arg+0xC, 7) for
 * arg0/arg1, positions posA/posB via
 * func_8011D3B8(id, vec3), dx = f32 arg1+0x18 -
 * arg0+0x18, dz = f32 arg1+0x20 - arg0+0x20, target
 * yaw = (f32)((f64)gameAtan2f(dz, dx) * D_80134958).
 * Raw pitch = (f32)((f64)gameAtan2f(posB[1]-posA[1],
 * sqrtf(dx*dx+dz*dz)) * D_80134968), clamped up to
 * f32 D_80134960 when below it but above D_80134970,
 * clamped down to 56.25 when above it but below
 * D_80134978, offset by D_80134980 and wrapped by
 * subtracting D_80134988 when >= it. Smoothed pitch
 * f32 arg0+0x25C is first offset by D_80134980 (and
 * stored), then moves toward the target by at most
 * 2.0 (clamped to [0, 56.25] on the moving branches),
 * and is stored back minus D_80134980. Yaw difference
 * from f32 arg0+0x28: ((D_80134988 - larger) - smaller)
 * in f64, absolute value, reflected as D_80134988 -
 * diff when above D_80134990; smoothed f32 arg0+0x260
 * moves toward it by at most D_80134980 (capped at
 * f32 D_801349A0 when the stepped value exceeds
 * D_80134998, floored at 0). Matrices: translate by
 * posA, scale by f32 arg0+0x30/+0x34/+0x38, rotate X
 * by smoothed pitch, rotate Y by (f32 arg0+0x28 -
 * smoothed yaw) - 90.0f; result = rotX*rotY, then
 * *D_8013FC78, then scale*result, then
 * result*translate (guMtxCatF order as written).
 * func_8011DC64(idA, result); v = func_8011DE58(idA);
 * when v != 0, func_8011D8AC(v).
 */

#ifdef NON_MATCHING
extern f64 D_80134958;
extern f32 D_80134960;
extern f64 D_80134968;
extern f64 D_80134970;
extern f64 D_80134978;
extern f64 D_80134980;
extern f64 D_80134988;
extern f64 D_80134990;
extern f64 D_80134998;
extern f32 D_801349A0;
extern f32 D_8013FC78[4][4];
extern void func_8011DC64(s32, f32 (*)[4]);
extern s32 func_8011DE58(s32);
extern void func_8011D8AC(s32);

void func_80099F88(Struct_801224C0 *arg0, Struct_801224C0 *arg1) {
    char *a = (char *)arg0;
    char *b = (char *)arg1;
    s32 idA;
    s32 idB;
    f32 posA[3];
    f32 posB[3];
    f32 dx;
    f32 dz;
    f32 targetYaw;
    f32 pitch;
    f32 current;
    f32 heading;
    f32 diff;
    f32 translate[4][4];
    f32 scale[4][4];
    f32 rotY[4][4];
    f32 rotX[4][4];
    f32 result[4][4];
    s32 v;

    if (*(s32 *)(a + 8) == -1 || *(s32 *)(a + 8) >= 0x11) {
        *(f32 *)(a + 0x264) = 0.0f;
        *(f32 *)(a + 0x260) = 0.0f;
        *(f32 *)(a + 0x25C) = 0.0f;
        return;
    }
    if (*(s16 *)(a + 0x188) == -1 ||
        (*(s32 *)(a + 0x104) & 0x20000000) || a[0x2B9] != 0 ||
        (a[0x2B8] != 0 && b[0x2B8] == 0)) {
        return;
    }
    idA = func_8011CA88(*(s32 *)(a + 0xC), 7);
    idB = func_8011CA88(*(s32 *)(b + 0xC), 7);
    func_8011D3B8(idA, posA);
    func_8011D3B8(idB, posB);
    dx = *(f32 *)(b + 0x18) - *(f32 *)(a + 0x18);
    dz = *(f32 *)(b + 0x20) - *(f32 *)(a + 0x20);
    targetYaw = (f32)((f64)gameAtan2f(dz, dx) * D_80134958);
    pitch = (f32)((f64)gameAtan2f(posB[1] - posA[1],
                                  sqrtf(dx * dx + dz * dz)) *
                  D_80134968);
    if (pitch < D_80134960 && D_80134970 < (f64)pitch) {
        pitch = D_80134960;
    }
    if (pitch > 56.25f && (f64)pitch < D_80134978) {
        pitch = 56.25f;
    }
    pitch = (f32)((f64)pitch + D_80134980);
    if (D_80134988 <= (f64)pitch) {
        pitch = (f32)((f64)pitch - D_80134988);
    }
    *(f32 *)(a + 0x25C) = (f32)((f64)*(f32 *)(a + 0x25C) + D_80134980);
    current = *(f32 *)(a + 0x25C);
    if (current <= pitch) {
        if ((f64)(pitch - current) > 2.0) {
            pitch = (f32)((f64)current + 2.0);
            if (pitch > 56.25f) {
                pitch = 56.25f;
            }
        }
    } else if ((f64)(current - pitch) > 2.0) {
        pitch = (f32)((f64)current - 2.0);
        if (pitch < 0.0f) {
            pitch = 0.0f;
        }
    }
    *(f32 *)(a + 0x25C) = (f32)((f64)pitch - D_80134980);
    heading = *(f32 *)(a + 0x28);
    if (heading < targetYaw) {
        diff = (f32)((D_80134988 - (f64)targetYaw) - (f64)heading);
    } else {
        diff = (f32)((D_80134988 - (f64)heading) - (f64)targetYaw);
    }
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (D_80134990 < (f64)diff) {
        diff = (f32)(D_80134988 - (f64)diff);
    }
    current = *(f32 *)(a + 0x260);
    if (current <= diff) {
        if (D_80134980 < (f64)(diff - current)) {
            diff = (f32)((f64)current + D_80134980);
            if (D_80134998 < (f64)diff) {
                diff = D_801349A0;
            }
        }
    } else if (D_80134980 < (f64)(current - diff)) {
        diff = (f32)((f64)current - D_80134980);
        if (diff < 0.0f) {
            diff = 0.0f;
        }
    }
    *(f32 *)(a + 0x260) = diff;
    guTranslateF(translate, posA[0], posA[1], posA[2]);
    guScaleF(scale, *(f32 *)(a + 0x30), *(f32 *)(a + 0x34),
             *(f32 *)(a + 0x38));
    guRotateF(rotX, *(f32 *)(a + 0x25C), 1.0f, 0.0f, 0.0f);
    guRotateF(rotY, (heading - diff) - 90.0f, 0.0f, 1.0f, 0.0f);
    guMtxCatF(rotX, rotY, result);
    guMtxCatF(result, D_8013FC78, result);
    guMtxCatF(scale, result, result);
    guMtxCatF(result, translate, result);
    func_8011DC64(idA, result);
    v = func_8011DE58(idA);
    if (v != 0) {
        func_8011D8AC(v);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099F88.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



f32 func_8009A498(char *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if ((*((s16*)((char*)(arg0)+0x256)) == (*((s16*)((char*)(arg0)+0x254))))) {
        return 0.0f;
    }
    guMtxXFMF_func_8009A498(((char*)((char*)(arg0)+0x1D4)), 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    guMtxXFMF_func_8009A498(((char*)((char*)(arg0)+0x214)), 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = gameAtan2f_func_8009A498(sp3C, sp44) * D_801349A8;
    y = sp2C - (f32)(gameAtan2f_func_8009A498(sp30, sp38) * D_801349B0);
    sp40 = y;
    sp2C = y;
    if (y < 0.0f) {
        y = -sp40;
        sp40 = y;
        y = sp2C + 360.0f;
        sp2C = y;
    }
    if (sp40 < 30.0) {
        sp2C = 0.0f;
    }
    return sp2C;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CA88_func_8009A5D8();
int func_8011CB10_func_8009A5D8();
int func_8009A5D8_func_8009A5D8(char *arg0, char *arg1) {
    unsigned char *p;
    int v;
    if ((*((u8**)((char*)(arg0)+0x110))) == 0) return 0;
    p = (*((u8**)((char*)(arg0)+0x110)));
    while (*p != 0) {
        v = func_8011CB10_func_8009A5D8((*((s32*)((char*)(arg1)+0xC))), func_8011CA88_func_8009A5D8((*((s32*)((char*)(arg0)+0xC))), *p));
        if (v != 0) {
            (*((s32*)((char*)(arg0)+0x114))) = *p;
            (*((s32*)((char*)(arg1)+0x114))) = v;
            return 1;
        }
        p++;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameStartFadeToColor(int arg0, int arg1, int arg2) {
    if (D_8012249C == 0) {
        gameScreenFadeMode = 1;
        gameFadeDuration = arg1;
        gameFadeCounter = 0;
        gameFadeColorIndex = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        (gameScreenOverlay.mode) = 2;
        (gameScreenOverlay.flags) = 0;
        (gameScreenOverlay.x) = 0;
        (gameScreenOverlay.y) = 0;
        (gameScreenOverlay.width) = 0x140;
        (gameScreenOverlay.height) = 0xF0;
        (gameScreenOverlay.blue) = 0;
        (gameScreenOverlay.green) = 0;
        (gameScreenOverlay.red) = 0;
        (gameScreenOverlay.alpha) = 0;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUpdateFadeToColor(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (gameFadeColorIndex < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = gameFadeColorTable[gameFadeColorIndex];
        a0 = gameFadeColorTable[gameFadeColorIndex + 1];
        v1 = gameFadeColorTable[gameFadeColorIndex + 2];
    }
    if (gameFadeCounter >= gameFadeDuration) {
        if (gameScreenOverlay.red == 0xFF && gameScreenOverlay.green == 0xFF && gameScreenOverlay.blue == 0xFF && gameScreenOverlay.alpha == 0xFF) {
            return;
        }
        if (gameScreenOverlay.red >= 0xF5) {
            gameScreenOverlay.red = 0xFF;
        } else {
            gameScreenOverlay.red += 0xA;
        }
        if (gameScreenOverlay.green >= 0xF5) {
            gameScreenOverlay.green = 0xFF;
        } else {
            gameScreenOverlay.green += 0xA;
        }
        if (gameScreenOverlay.blue >= 0xF5) {
            gameScreenOverlay.blue = 0xFF;
        } else {
            gameScreenOverlay.blue += 0xA;
        }
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    } else {
        gameFadeCounter++;
        gameScreenOverlay.red = a1 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.green = a0 * gameFadeCounter / gameFadeDuration;
        gameScreenOverlay.blue = v1 * gameFadeCounter / gameFadeDuration;
        if (gameScreenOverlay.alpha >= 0xF5) {
            gameScreenOverlay.alpha = 0xFF;
        } else {
            gameScreenOverlay.alpha += 0xA;
        }
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameStartFadeFromColor(int a,int b){if(!D_8012249C){gameScreenFadeMode=2;gameFadeDuration=a;gameFadeColorIndex=(b>0x14?0x14:b)*3;}}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameUpdateFadeFromColor(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = gameFadeColorIndex;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = gameFadeColorTable[idx];
        b = gameFadeColorTable[idx + 1];
        c = gameFadeColorTable[idx + 2];
    }
    t = --gameFadeCounter;
    if (t <= 0) {
        gameScreenOverlay.mode = 0;
        gameScreenFadeMode = 0;
    }
    gameScreenOverlay.red = a * t / gameFadeDuration;
    gameScreenOverlay.green = b * t / gameFadeDuration;
    gameScreenOverlay.blue = c * t / gameFadeDuration;
    if (gameScreenOverlay.alpha < 0xB) {
        gameScreenOverlay.alpha = 0;
    } else {
        gameScreenOverlay.alpha -= 0xA;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameStartColorOverlay(int a,int b,int c,int d,int e,int f){
if(D_8012249C==0){
gameScreenFadeMode=3;
gameFadeDuration=c;
gameScreenOverlay.mode=1;
gameScreenOverlay.flags=0;
gameScreenOverlay.x=0;
gameScreenOverlay.y=0;
gameScreenOverlay.width=0x140;
gameScreenOverlay.height=0xF0;
gameScreenOverlay.red=d;
gameScreenOverlay.green=e;
gameScreenOverlay.blue=f;
gameScreenOverlay.alpha=0xFF;
}
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameUpdateColorOverlay(void){if(--gameFadeDuration==0){(*((s16*)&gameScreenOverlay))=0; gameScreenFadeMode=0;}}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB54(int arg0, int arg1) {
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB60(void) {}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameStartExpandingOverlay(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            gameScreenFadeMode = 5;
            gameScreenOverlay.mode = 1;
            gameScreenOverlay.flags = 1;
            gameScreenOverlay.x = 0xA0;
            gameScreenOverlay.y = 0x78;
            gameScreenOverlay.width = 0xA;
            gameScreenOverlay.height = 0xA;
            gameScreenOverlay.red = 0;
            gameScreenOverlay.green = 0;
            gameScreenOverlay.blue = 0;
            gameScreenOverlay.alpha = 0xFF;
            return;
        }
        gameScreenFadeMode = 0;
        gameScreenOverlay.mode = 0;
        gameScreenOverlay.flags = 0;
        gameFreeTilemapLayers_func_8009AB68();
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameUpdateExpandingOverlay(void) {
    if ((*((u16*)&(gameScreenOverlay.flags))) & 1) {
        if (gameScreenOverlay.width >= 0xC8) {
            func_8009AD84_func_8009AC04(gameScreenOverlay.x, gameScreenOverlay.y, 0, gameScreenOverlay.red, gameScreenOverlay.green, gameScreenOverlay.blue, gameScreenOverlay.alpha);
            (*((u16*)&(gameScreenOverlay.flags))) = 0;
            gameScreenOverlay.x = 0;
            gameScreenOverlay.y = 0;
            gameScreenOverlay.width = 0x140;
            gameScreenOverlay.height = 0xF0;
            gameLoadTilemapLayer_func_8009AC04(3, 0, 2);
        } else {
            gameScreenOverlay.width += 0xA;
            gameScreenOverlay.height = gameScreenOverlay.width;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int gameCancelScreenFade(void){if((*((u16*)&(gameScreenOverlay.flags)))&1){(*((u16*)&(gameScreenOverlay.flags)))=0;(*((u16*)&(gameScreenOverlay.mode)))=0;}return gameScreenFadeMode=0;}
