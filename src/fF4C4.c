#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameComputeLightDirection_func_800A4CD4(char*,s8*,u8*);
void func_80097880_func_800A4CD4(void);
void func_80097A98_func_800A4CD4();
s32 gameLzDecompress_func_800A4EC8(s32, s32, s32);
void gameTilemapLayerInit_func_800A4EC8(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void* gameMalloc_func_800A4EC8(s32);
void func_800A50C8_func_800A4F5C(s32);
void func_800A51F8_func_800A4F5C(void);
s32 gameLzDecompress_func_800A4F5C(s32, s32, s32);
void gameSetVideoMode_func_800A4F5C(s32, s32, f32, f32);
void gameTilemapLayerInit_func_800A4F5C(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void gameLoadFontChunk_func_800A4F5C(void);
void gameLoadTextureDescChunk_func_800A516C();
void gameSetVideoMode_func_800A51F8(s32, s32, f32, f32);
void func_80097A98_func_800A52B0();
void func_800A4178_func_800A52B0(char*,s32);
void func_800A4258_func_800A52B0(char*,s32);
void func_800A4338_func_800A52B0(char*,s32);
void gameUpdateLights_func_800A52B0(void);
void func_800A48C4_func_800A52B0(void);
s32 func_800B035C_func_800A52B0(char*);
void func_800B03E4_func_800A52B0(Struct_801224C0*);
void func_800B0E40_func_800A52B0(char*);
void func_800B1004_func_800A52B0(char*);
void func_800B1184_func_800A52B0(Struct_801224C0*);
void gameUpdateEffects_func_800A52B0(void);
void osSetThreadPri_func_800A52B0(Struct_D_80134320*, int);
Struct_D_8013F790* func_80120B60_func_800A52B0(s32);
void func_800A52B0_func_800A561C(void);
void func_800A4044_func_800A56BC(s32);

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/fF4C4.c.
 * func_800A48C4, 1040B. D_8013FB10/D_8013FA2C/D_8013FA30/
 * D_8013FB30/D_8013FB2C/D_8016B41E absent from globals.h,
 * local externs; header struct globals cast to char*.
 * Double constants D_80134B10..D_80134B60 written as
 * literals (57.29577951293387 = 180/pi, 180/360/580).
 * Camera/light angle update. From float pairs in
 * D_8013F790: dx = f[0]-f[3], dy = f[1]-f[4], dz =
 * f[2]-f[5]; ang1 = (f32)(gameAtan2f(dx, dz) * 180/pi -
 * 180), ang2 = (f32)(gameAtan2f(dy, sqrtf(dx*dx+dz*dz)) *
 * 180/pi). When D_8013FB10 is set, builds m = translate
 * (-f[0..2]) then rotateX(ang2) then rotateY(ang1) via
 * guTranslateF/guRotateF/guMtxCatF, translates back by
 * f[0..2], rotates X by -ang2, and transforms (0, 0, z),
 * z = clamp(580 - f[2]/4, -580, 580), through
 * guMtxXFMF into D_8013FA28/D_8013FA2C/D_8013FA30; stores
 * ang2 at D_8013FA28+0xC and ang1 at +0x10. Heading delta
 * diff = ang1 - D_8013FB30 (then D_8013FB30 = ang1) wraps
 * by +-360 outside [-180, 180]; D_8013FB20 -=
 * (s32)(diff * (f32)D_8013FB2C / 180). Finally, when word
 * D_8013F9F0+0x10 is set: s16 +8 = (-(s16)trunc(
 * (f32)D_8016B414 * ang1 / 360 + (f64)D_8016B418)) %
 * D_8016B414, and s16 +0xA = (s32)(-|dy|) + (s16)
 * D_8016B41E, clamped below at -240.
 */

#ifdef NON_MATCHING
extern s32 D_8013FB10;
extern f32 D_8013FA2C;
extern f32 D_8013FA30;
extern f32 D_8013FB30;
extern s32 D_8013FB2C;
extern s16 D_8016B41E;

void func_800A48C4(void) {
    f32 *f = (f32 *)&D_8013F790;
    f32 dx = f[0] - f[3];
    f32 dz = f[2] - f[5];
    f32 dy = f[1] - f[4];
    f32 len = sqrtf(dx * dx + dz * dz);
    f32 ang1 = (f32)((f64)gameAtan2f(dx, dz) * 57.29577951293387 - 180.0);
    f32 ang2 = (f32)((f64)gameAtan2f(dy, len) * 57.29577951293387);
    f32 m[4][4];
    f32 m1[4][4];
    f32 m2[4][4];
    f32 m3[4][4];
    f32 z;
    f32 diff;

    if (D_8013FB10 != 0) {
        guTranslateF(m1, -f[0], -f[1], -f[2]);
        guRotateF(m2, ang2, 1.0f, 0.0f, 0.0f);
        guRotateF(m3, ang1, 0.0f, 1.0f, 0.0f);
        guMtxCatF(m3, m2, m);
        guMtxCatF(m, m1, m);
        guTranslateF(m1, f[0], f[1], f[2]);
        guMtxCatF(m, m1, m);
        guRotateF(m2, -ang2, 1.0f, 0.0f, 0.0f);
        guMtxCatF(m, m2, m);
        z = (f32)(580.0 - (f64)(f[2] / 4.0f));
        if (580.0 < (f64)z) {
            z = 580.0f;
        }
        if ((f64)z < -580.0) {
            z = -580.0f;
        }
        guMtxXFMF(m, 0.0f, 0.0f, z, (f32 *)&D_8013FA28, &D_8013FA2C,
                  &D_8013FA30);
        *(f32 *)((char *)&D_8013FA28 + 0x10) = ang1;
        diff = ang1 - D_8013FB30;
        D_8013FB30 = ang1;
        *(f32 *)((char *)&D_8013FA28 + 0xC) = ang2;
        if (diff < 0.0f) {
            if ((f64)diff < -180.0) {
                diff = (f32)((f64)diff + 360.0);
            }
        } else if (180.0 < (f64)diff) {
            diff = (f32)((f64)diff - 360.0);
        }
        D_8013FB20 -= (s32)((f64)(diff * (f32)D_8013FB2C) / 180.0);
    }
    if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
        s16 t = (s16)(s32)((f64)((f32)D_8016B414 * ang1) / 360.0 +
                           (f64)D_8016B418);
        *(s16 *)((char *)&D_8013F9F0 + 8) = (s16)(-t % D_8016B414);
        *(s16 *)((char *)&D_8013F9F0 + 0xA) =
            (s16)((s32)(dy > 0.0f ? -dy : dy) + D_8016B41E);
        if (*(s16 *)((char *)&D_8013F9F0 + 0xA) < -240) {
            *(s16 *)((char *)&D_8013F9F0 + 0xA) = -240;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A48C4.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800A4CD4(void) {
    char s[12];
    D_8013FB3C = 0;
    D_8013FA00 = 0;
    gameScreenFadeMode = 0;
    gamePaletteCycleState = 0;
    D_8016B514 = 0;
    D_8013FA0C = 0;
    D_8013FCD4 = 0;
    D_8013FD14 = 0;
    D_8013F960 = 5;
    D_8013F968 = -0x190;
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0;
    D_8013F690[0] = 0xFF;
    D_8013F690[1] = 0xFF;
    D_8013F690[2] = 0xFF;
    (*((f32*)((char*)(&(s))))) = 0.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection_func_800A4CD4(&s, &D_8013F698, &D_8013F694);
    (*((f32*)((char*)(&(s))))) = 90.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection_func_800A4CD4(&s, &D_8013F6A0, &D_8013F69C);
    (*((f32*)((char*)(&(s))))) = 180.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection_func_800A4CD4(&s, &D_8013F6A8, &D_8013F6A4);
    D_8013F6B0[2] = 0;
    D_8013F6B0[1] = D_8013F6B0[2];
    D_8013F6B0[0] = D_8013F6B0[1];
    D_8013F6AC[2] = 0;
    D_8013F6AC[1] = D_8013F6AC[2];
    D_8013F6AC[0] = D_8013F6AC[1];
    D_8013FB6C = 0;
    D_8013FB70 = 0x3AC;
    D_8013FB74 = 0x3E8;
    D_8013FB78 = 0;
    D_8013FB7C = 0;
    D_8013FB80 = 0;
    D_8013FB84 = 0xFF;
    func_80097880_func_800A4CD4();
    gamePerspectiveNear = 20.0f;
    gamePerspectiveFar = 2000.0f;
    func_80097A98_func_800A4CD4();
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void gameLoadTextureDescChunk(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C[arg0][0];
    size = D_8012907C[arg0][1] - start;
    gameTilemapLayerSlot0 = gameMalloc_func_800A4EC8(0x14);
    gameTilemapLayerInit_func_800A4EC8(gameTilemapLayerSlot0, gameLzDecompress_func_800A4EC8(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








/* Screen setup (screen unidentified, wave191): called from
 * func 800A2A18 mode 0 when 80129064[8016B444] is set.  Sets a
 * func 8009BB2C mode from 8012A088, loads font + the tilemap at
 * ROM 0x8C80A0 into 8016B4A0 (second layer only when
 * !(8013FA0C & 1), overwriting the same layer), runs
 * func 800A50C8(8016B444), installs per-frame callback
 * func 800A51F8 in 8012905C and enables text layer 0. */
void func_800A4F5C(void) {
    int n;
    if (D_8012A088 != 0) {
        gameSetVideoMode_func_800A4F5C(0, 1, 1.0f, 1.0f);
    } else {
        gameSetVideoMode_func_800A4F5C(0, 3, 1.0f, 1.0f);
    }
    gameLoadFontChunk_func_800A4F5C();
    n = gameLzDecompress_func_800A4F5C((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    gameTilemapLayerInit_func_800A4F5C(D_8016B4A0, n, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C & 1)) {
        gameTilemapLayerInit_func_800A4F5C(D_8016B4A0, n + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    }
    func_800A50C8_func_800A4F5C(D_8016B444);
    D_8012905C = func_800A51F8_func_800A4F5C;
    D_8016B4B4 = 0xFF;
    D_802082A4 = 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameDrawTextOrTiles_func_800A50C8();
void func_800A516C_func_800A50C8();
void func_800A50C8_func_800A50C8(int arg0) {
    arg0 = D_80129114[arg0];
    gameDrawTextOrTiles_func_800A50C8(((char*)&gameTextLayer0), 0x16, 3, D_80129164[arg0], 0, 8, 0);
    gameDrawTextOrTiles_func_800A50C8(((char*)&gameTextLayer0), 5, 0x13, D_801291B0[arg0], 0, 8, 0);
    func_800A516C_func_800A50C8(arg0);
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A516C(int arg0) {
    D_80208330 = 0x20;
    D_80208332 = 0x10;
    D_80208334 = 0x80;
    D_80208336 = 0x80;
    D_80208338 = 0;
    D_8020833A = 0;
    D_8020833E = 0;
    D_8020833C = D_8020833E;
    D_80208342 = 0x400;
    D_80208340 = D_80208342;
    gameLoadTextureDescChunk_func_800A516C(arg0, &D_80208342);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A51F8(void) {
    if (D_8016B430 >= 0x96) {
        if (D_8016B4B4 >= 9) {
            D_8016B4B4 -= 8;
        } else {
            gameTilemapLayerSlot0 = 0;
            D_8012905C = 0;
            D_802082A4 = D_8016B4B4 = 0;
            if (D_8012A088 != 0) {
                gameSetVideoMode_func_800A51F8(0, 1, 1.0f, 1.0f);
            } else {
                gameSetVideoMode_func_800A51F8(0, 2, 1.0f, 1.0f);
            }
        }
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */















void func_800A52B0(void) {
    Struct_801224C0 *p;
    s32 i;
    if (D_8016B464 == 0) {
        osSetThreadPri_func_800A52B0(0, 0xF);
    }
    if (D_8012A088 != 0) {
        D_8012A08C += 1;
        if (D_8012A08C >= 2) {
            D_8012A08C = 0;
        }
    }
    if (D_8012A08C == 0) {
        D_8016B47C = func_80120B60_func_800A52B0(D_8016B474);
        D_8013F790.unk0 = D_8016B47C->unk0;
        D_8013F790.unk4 = D_8016B47C->unk4;
        D_8013F790.unk8 = D_8016B47C->unk8;
        D_8013F790.unkC = D_8016B47C->unkC;
        D_8013F790.unk10 = D_8016B47C->unk10;
        D_8013F790.unk14 = D_8016B47C->unk14;
        func_80097A98_func_800A52B0(&D_8013F790, &D_8016B47C);
    }
    p = D_801224C0;
    for (i = 0; i < D_801224C4; i++) {
        if (p->unk0 != -1) {
            func_800A4178_func_800A52B0(p, i);
            func_800A4258_func_800A52B0(p, i);
            func_800A4338_func_800A52B0(p, i);
            func_800B1184_func_800A52B0(p);
            func_800B1004_func_800A52B0(p);
            func_800B0E40_func_800A52B0(p);
            func_800B035C_func_800A52B0(p);
            func_800B03E4_func_800A52B0(p);
        }
        p++;
    }
    gameUpdateEffects_func_800A52B0();
    gameUpdateLights_func_800A52B0();
    func_800A48C4_func_800A52B0();
    if (D_8012905C != 0) {
        D_8012905C();
    }
    if (D_8016B464 == 0) {
        osSetThreadPri_func_800A52B0(0, 5);
    }
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/fF4C4.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800A5460(void)
 * (definition matches include/prototypes.h. D_8016B43C is not
 * in include/globals.h, local extern below; func_800A2B58,
 * func_800A3540 and func_800A3A24 have no prototype, local
 * externs below. Jump-table case order read from ROM
 * jtbl_80134B68: op 1 is the return case, ops 2..14 call in
 * the order below, op 15 falls through to the next word.)
 *
 * Bytecode-stream interpreter over the u16 stream at
 * D_8016B434. Each word goes to D_8016B438; while its top
 * nibble (op) is nonzero, op is stored to D_8016B43C, the
 * stream pointer advances, D_8016B438 becomes the low 12
 * bits, and op dispatches: op 1 sets D_8016B454 to
 * max(1, operand - D_8016B430 + 1) and returns it; ops 2..14
 * call the handlers below (which advance the stream
 * themselves); op 15 does nothing. When a word with op 0 is
 * reached, D_8016B454 is set to -1 and 0 is returned.
 */

extern s16 D_8016B43C;
extern void func_800A2B58(void);
extern void func_800A3540(void);
extern void func_800A3A24(void);

#ifdef NON_MATCHING
s32 func_800A5460(void) {
    for (;;) {
        u16 word = *D_8016B434;
        s32 op;

        D_8016B438 = word;
        if ((word & 0xF000) == 0) {
            break;
        }
        op = word >> 12;
        D_8016B43C = op;
        D_8016B434++;
        D_8016B438 = word & 0xFFF;
        switch (op) {
        case 1: {
            s32 n = D_8016B438 - D_8016B430 + 1;
            if (n <= 0) {
                n = 1;
            }
            D_8016B454 = n;
            return n;
        }
        case 2: func_800A2A18(); break;
        case 3: func_800A2B58(); break;
        case 4: func_800A30D0(); break;
        case 5: func_800A3138(); break;
        case 6: func_800A31E0(); break;
        case 7: func_800A32C0(); break;
        case 8: func_800A3370(); break;
        case 9: func_800A3378(); break;
        case 10: func_800A34E4(); break;
        case 11: func_800A3508(); break;
        case 12: func_800A3540(); break;
        case 13: func_800A3A24(); break;
        case 14: func_800A3E44(); break;
        default: break;
        }
    }
    D_8016B454 = -1;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A5460.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800A561C(void) {
    while (1) {
        if (D_8016B454 < 0) {
            if (D_8016B458 & 2) {
                func_800A52B0_func_800A561C();
            }
            return;
        }
        if (D_8016B454 != 0) {
            D_8016B454--;
        }
        if (D_8016B454 != 0) {
            func_800A52B0_func_800A561C();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454 = -1;
        }
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A56BC(int arg0) { if (arg0 == 0) { arg0 = 0x11; } func_800A4044_func_800A56BC(arg0); }

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/fF4C4.c.
 * No prototype in prototypes.h; D_8016B4C4/D_8016B4C1/
 * D_80129208/D_801291FC/D_80129214 absent from globals.h,
 * local externs; gameTextLayer0 is gameTextLayer0 in globals.h.
 * Stores the first nine arguments as bytes in D_8016B4B8,
 * sets D_8016B4C4 = arg9 % 100 - 1, and terminates the byte
 * string at D_8016B4B8+9 with (arg9 / 100) % 10 + 0x34 (or a
 * plain NUL when arg9 / 100 is zero). Loads and starts
 * sequence D_8016B4C4 + 0x2A, waits a frame, calls
 * func_800A2180(D_8016B4B8[D_8016B4C4 * 3] + (arg9 / 100 ?
 * 0x137 : 0x12C) - 9, 0x28, 1, 0), sets screen fade state 1,
 * D_8012A084 = 1, D_8016B458 |= 2, loads the font chunk,
 * draws text (gameDrawTextOrTiles, D_801291FC/D_80129208
 * tables indexed by D_8016B4C4), sets D_802082BC/D_802082A4,
 * starts text archive stream D_80129214[(D_8016B4B8[
 * D_8016B4C4 * 3] - 9) * 3 + D_8016B4C4] and steps it once
 * per frame (func_800A561C between steps) until it finishes.
 * Then clears D_8012A084, fades out, clears sprites and the
 * D_802082C0/D_802082BC/D_802082A4 flags, waits a frame,
 * resets the heap and returns 0.
 */

#ifdef NON_MATCHING
extern s32 D_8016B4C4;
extern u8 D_8016B4C1;
extern s32 D_80129208[];
extern s32 D_801291FC[];
extern s32 D_80129214[];

s32 func_800A56E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4,
                  s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 hundreds;

    hundreds = arg9 / 100;
    D_8016B4B8[0] = arg0;
    D_8016B4B8[1] = arg1;
    D_8016B4B8[2] = arg2;
    D_8016B4B8[3] = arg3;
    D_8016B4C4 = arg9 % 100 - 1;
    D_8016B4B8[4] = arg4;
    D_8016B4B8[5] = arg5;
    D_8016B4B8[6] = arg6;
    D_8016B4B8[7] = arg7;
    D_8016B4B8[8] = arg8;
    if (hundreds != 0) {
        D_8016B4C1 = hundreds % 10 + 0x34;
        D_8016B4B8[0xA] = 0;
        D_8016B4B8[0xB] = 0;
    } else {
        D_8016B4B8[9] = 0;
    }
    gameLoadSequence(D_8016B4C4 + 0x2A);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    func_800A2180(D_8016B4B8[D_8016B4C4 * 3] +
                      (hundreds != 0 ? 0x137 : 0x12C) - 9,
                  0x28, 1, 0);
    gameSetScreenFadeState(1);
    D_8012A084 = 1;
    D_8016B458 |= 2;
    gameLoadFontChunk();
    gameDrawTextOrTiles((s32)&gameTextLayer0, 0xE, 0xD,
                        D_801291FC[D_8016B4C4], D_80129208[D_8016B4C4],
                        5, NULL);
    D_802082BC = 1;
    D_802082A4 = 1;
    gameSetTextArchiveStream(
        (s32)&gameTextLayer0, 4, 0x14,
        D_80129214[(D_8016B4B8[D_8016B4C4 * 3] - 9) * 3 + D_8016B4C4],
        0);
    for (;;) {
        gameWaitFrames(1);
        if (gameStepTextStream((s32)&gameTextLayer0, 4, 0x14, 0, 0,
                               0)) {
            break;
        }
        func_800A561C();
    }
    D_8012A084 = 0;
    gameFadeOutBlocking(0xC);
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    D_802082C0 = 0;
    D_802082BC = 0;
    D_802082A4 = 0;
    gameWaitFrames(1);
    gameHeapReset();
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A56E4.s")
#endif
