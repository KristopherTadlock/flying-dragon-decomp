#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800A278C();
void gameResetScreenFadeAndRumble_func_800A278C();
void func_800A52B0_func_800A278C(void);
void osSetThreadPri_func_800A278C(Struct_D_80134320*, int);

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/fCD80.c.
 * func_800A2180, 1548B. Prototype void(s32, s32, s32, s32)
 * in prototypes.h, but asm returns D_8016B440, so definition
 * is s32(s32, s32, s32, s32) and this patch corrects the
 * prototype to s32; D_8016B4C8, D_8013FB88,
 * D_801224C8, D_8013FB10, D_8013FB40, gameTilemapLayerSlot0/gameTilemapLayerSlot1/
 * gameTilemapLayerSlot2, gameMatchPlaybackState, D_8016B4C4, f32 D_8016B494/
 * D_8016B498 and func_8009D6C4 absent from shared headers,
 * local externs. Mode/scene setup: q = arg0/100, r =
 * arg0%100; D_8016B450 = 2, D_8016B448 = q, D_8016B44C =
 * q < 3 ? q != 0 : 0, D_8016B444 = r, D_8016B458 = arg2,
 * D_8016B45C = arg3 & 0xFFFF, D_8016B460 = arg3 >> 16,
 * D_8016B464 = 0, D_8016B4C8 = (q == 1 || q == 2) && r <
 * 0x1B. gameClearSpriteQueue, func_80098A80(func_8009D6C4,
 * 0), D_80123134 = 0, gameHeapReset, gameClearEffectSystemPointers, then
 * zeroes D_802082C0, D_802082BC, D_8013FB6C, D_8013FB88,
 * D_8012249C, D_8016B4B4, D_802082A4, D_801224C8,
 * D_8013FB10, D_8013FB40, D_8013FA00, gameTilemapLayerSlot2,
 * gameTilemapLayerSlot1, gameTilemapLayerSlot0, D_8013FCD4 and gameMatchPlaybackState.
 * D_8012A084 = 1; saves D_8020C2C8 and sets it to
 * D_8016B44C ? 0 : 1; D_8012A088 = D_8012A08C = (q == 0 &&
 * 12 <= r < 20). Saves D_8020FE80+0x58/+0x174, zeroes
 * +0x58, gameUpdateStateChecksum(D_8020FE80), func_800A4CD4.
 * D_8016B478 = func_801206A8(q == 2 ? 1 : q, q == 3 ?
 * (r < 11 ? 3*r + D_8016B4C4 : r + 22) : q == 4 ? 0 : r);
 * D_8016B474 = func_80120D14(D_8016B478, 1); D_8016B498 =
 * D_8016B494 = 0.0f; gameAllocSpritePools(0, 0, arg1).
 * Zeroes 728*arg1 bytes at D_801224C0, stores -1 at the
 * first word of each 0x2D8-stride record for D_801224C4
 * records, D_8016B468 = gameMalloc(arg1 << 6) and zeroes
 * arg1 << 6 bytes continuing past the D_801224C0 area (as
 * in asm), D_8016B46C = gameMalloc(0x60), D_8016B470 =
 * gameMalloc(0x150) zeroed. D_8016B434 = func_800A3F24(q,
 * r); when nonzero: D_8016B430 = D_8016B43E = 0 (s16),
 * D_8016B440 = D_8012905C = 0; loops func_800A5460 /
 * func_800A278C(arg0) until func_800A5460 returns 0 or
 * D_8016B440 is set; then when D_8016B458 bit 1 is set and
 * D_8016B440 is zero, loops func_800A52B0 /
 * gameWaitFrames(D_8016B450) until D_8016B440 is set. When
 * D_8016B4B4 is nonzero, gameSchedSetRetracePeriod(2) and
 * clears it. gameSetVideoMode(0, 0, 1.0f, 1.0f); restores
 * D_8020FE80+0x58/+0x174, gameUpdateStateChecksum again,
 * gameTilemapLayerSlot0 = D_802082A4 = 0, restores D_8020C2C8,
 * gameWaitFrames(0), D_8012A084 = 0, sets D_8016B440 = 1
 * when D_8016B45C == 1, and returns D_8016B440.
 */

#ifdef NON_MATCHING
extern s32 D_8016B4C8;
extern s32 D_8013FB88;
extern s32 D_801224C8;
extern s32 D_8013FB10;
extern s32 D_8013FB40;
extern s32 gameTilemapLayerSlot0;
extern s32 gameTilemapLayerSlot1;
extern s32 gameTilemapLayerSlot2;
extern s32 gameMatchPlaybackState;
extern s32 D_8016B4C4;
extern f32 D_8016B494;
extern f32 D_8016B498;
extern void func_8009D6C4(void);

s32 func_800A2180(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 q = arg0 / 100;
    s32 r = arg0 % 100;
    s32 saved_c2c8;
    s32 saved_fe58;
    s32 saved_fe174;
    s32 a0;
    s32 a1;
    s32 i;
    char *base;
    char *ptr;

    D_8016B450 = 2;
    D_8016B448 = q;
    D_8016B44C = q < 3 ? q != 0 : 0;
    D_8016B444 = r;
    D_8016B458 = arg2;
    D_8016B45C = arg3 & 0xFFFF;
    D_8016B460 = arg3 >> 16;
    D_8016B464 = 0;
    D_8016B4C8 = (q == 1 || q == 2) && r < 0x1B ? 1 : 0;
    gameClearSpriteQueue();
    func_80098A80(func_8009D6C4, 0);
    D_80123134 = 0;
    gameHeapReset();
    gameClearEffectSystemPointers();
    D_802082C0 = 0;
    D_802082BC = 0;
    D_8013FB6C = 0;
    D_8013FB88 = 0;
    D_8012249C = 0;
    D_8016B4B4 = 0;
    D_802082A4 = 0;
    D_801224C8 = 0;
    D_8013FB10 = 0;
    D_8013FB40 = 0;
    D_8013FA00 = 0;
    gameTilemapLayerSlot2 = 0;
    gameTilemapLayerSlot1 = 0;
    gameTilemapLayerSlot0 = 0;
    D_8013FCD4 = 0;
    gameMatchPlaybackState = 0;
    D_8012A084 = 1;
    saved_c2c8 = D_8020C2C8;
    D_8020C2C8 = D_8016B44C != 0 ? 0 : 1;
    D_8012A088 = q == 0 && r >= 12 && r < 20 ? 1 : 0;
    D_8012A08C = D_8012A088;
    saved_fe58 = *(s32 *)((char *)&D_8020FE80 + 0x58);
    saved_fe174 = *(s32 *)((char *)&D_8020FE80 + 0x174);
    *(s32 *)((char *)&D_8020FE80 + 0x58) = 0;
    gameUpdateStateChecksum(&D_8020FE80);
    func_800A4CD4();
    a0 = q == 2 ? 1 : q;
    if (q == 3) {
        a1 = r < 11 ? 3 * r + D_8016B4C4 : r + 22;
    } else if (q == 4) {
        a1 = 0;
    } else {
        a1 = r;
    }
    D_8016B478 = (void *)func_801206A8(a0, a1);
    D_8016B474 = func_80120D14(D_8016B478, 1);
    D_8016B498 = 0.0f;
    D_8016B494 = D_8016B498;
    gameAllocSpritePools(0, 0, arg1);
    base = (char *)D_801224C0;
    ptr = base;
    for (i = 0; i < 728 * arg1; i++) {
        *ptr++ = 0;
    }
    for (i = 0; i < D_801224C4; i++) {
        *(s32 *)(base + 0x2D8 * i) = -1;
    }
    D_8016B468 = gameMalloc(arg1 << 6);
    for (i = 0; i < (arg1 << 6); i++) {
        *ptr++ = 0;
    }
    D_8016B46C = gameMalloc(0x60);
    D_8016B470 = gameMalloc(0x150);
    ptr = (char *)D_8016B470;
    for (i = 0; i < 0x150; i++) {
        *ptr++ = 0;
    }
    D_8016B434 = (u16 *)func_800A3F24(q, r);
    if (D_8016B434 != 0) {
        D_8016B430 = 0;
        D_8016B43E = 0;
        D_8016B440 = 0;
        D_8012905C = 0;
        for (;;) {
            if (func_800A5460() == 0) {
                break;
            }
            func_800A278C(arg0);
            if (D_8016B440 != 0) {
                break;
            }
        }
        if ((D_8016B458 & 2) != 0 && D_8016B440 == 0) {
            do {
                func_800A52B0();
                gameWaitFrames(D_8016B450);
            } while (D_8016B440 == 0);
        }
    }
    if (D_8016B4B4 != 0) {
        gameSchedSetRetracePeriod(2);
        D_8016B4B4 = 0;
    }
    gameSetVideoMode(0, 0, 1.0f, 1.0f);
    *(s32 *)((char *)&D_8020FE80 + 0x58) = saved_fe58;
    *(s32 *)((char *)&D_8020FE80 + 0x174) = saved_fe174;
    gameUpdateStateChecksum(&D_8020FE80);
    gameTilemapLayerSlot0 = 0;
    D_802082A4 = 0;
    D_8020C2C8 = saved_c2c8;
    gameWaitFrames(0);
    D_8012A084 = 0;
    if (D_8016B45C == 1) {
        D_8016B440 = 1;
    }
    return D_8016B440;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A2180.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

   
void func_800A278C(s32 arg0) {
    D_8016B43E = D_8016B438 & 0xFFF;
    if (D_8012A088 != 0) {
        D_8016B43E *= 2;
    }
    while (D_8016B430 < D_8016B43E) {
        func_800A52B0_func_800A278C();
        if (gameScreenFadeState != -1) {
            gameWaitFrames_func_800A278C(D_8016B450);
            if (!(D_8016B458 & 1) && (gamePadPressed & 0x10001000)) {
                if (arg0 != 0xB) {
                    gameResetScreenFadeAndRumble_func_800A278C();
                }
                D_8016B440 = D_8016B43E - D_8016B430 + 1;
                D_8016B454 = D_8016B440;
                return;
            }
            if (D_8016B45C != 0) {
                if (D_8016B430 < D_8016B45C) {
                    if (gamePadPressed & 0x10001000) {
                        D_8016B464 = 1;
                        osSetThreadPri_func_800A278C(0, 0xF);
                        while (D_8016B430 < D_8016B45C) {
                            func_800A52B0_func_800A278C();
                            D_8016B430++;
                        }
                        osSetThreadPri_func_800A278C(0, 5);
                        gameWaitFrames_func_800A278C(0x24);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (D_8016B430 < D_8016B460) {
                    if (gamePadPressed & 0x10001000) {
                        D_8016B464 = 1;
                        osSetThreadPri_func_800A278C(0, 0xF);
                        while (D_8016B430 < D_8016B460) {
                            func_800A52B0_func_800A278C();
                            D_8016B430++;
                        }
                        osSetThreadPri_func_800A278C(0, 5);
                        D_8016B464 = 0;
                        D_8016B45C = 1;
                    }
                } else if (gamePadPressed & 0x10001000) {
                    D_8016B45C = 1;
                }
            }
        }
        if (D_8016B440 != 0) {
            break;
        }
        D_8016B430++;
    }
}
