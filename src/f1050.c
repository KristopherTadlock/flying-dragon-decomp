#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameStickDirectionMask_func_80096450(s8, s8);
void gameCycleLayerPalette_func_80096450(void);
s32 gameRand_func_80096450(void);
void gameUpdateScreenFade_func_80096450(void);
s32 osRecvMesg_func_80096450(Struct_D_80129F40*,s32*,s32);
s32 gameWaitFrames_func_800966C8();
s32 osRecvMesg_func_800966C8(Struct_D_80129F40*,s32*,s32);
s32 osRecvMesg_func_80096730(Struct_D_80129F40*,s32*,s32);
s32 osSetIntMask_func_80096730();
void osInvalDCache_func_80096730(s32, s32);
int osPiStartDma_func_80096730(Struct_80102310S*, int, int, int, int, int, int);
void gameFree_func_800972F4(s32);
f32 sqrtf_func_8009746C(f32);
f32 cosf_func_8009746C(f32);
f32 sinf_func_8009746C(f32);
void gameUseStaticSpritePools_func_80098A80(void);
s32 osSetIntMask_func_80098A80();
void osSetThreadPri_func_80098A80(Struct_D_80134320*, int);
s32 osSetIntMask_func_80098AF0();
s32 guRandom_func_80098B28(void);
s32 gameRand_func_80098B58(void);
void gameWaitFrameCounterChange_func_80098E8C();
void gameStopRumbleMotors_func_80098E8C(void);
void guLookAt_func_80098EDC(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 guOrtho_func_80098EDC(void*, f32, f32, f32, f32, f32, f32, f32);
s32 guMtxIdent_func_80098EDC(s32);
s32 gameWaitFrames_func_800995AC();
s32 gameWaitFrames_func_80099650();
void gameWaitFrameCounterChange_func_80099650();

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Requires proposals/globals-f974-u32.diff (gamePadHeld/97C/980/984 u32). */






s32 gameWaitFrames(s32 arg0) {
    s32 v1;
    arg0 /= 2;
    if (arg0 == 0) {
        arg0 = 1;
    }
    do {
        v1 = osRecvMesg_func_80096450(gameFrameMsgQueue, 0, 1);
        v1 = gameRetraceCount;
    } while (v1 < arg0);
    gameRetraceCount = 0;
    gamePadHeld &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    gamePadHeld |= gameStickDirectionMask_func_80096450(gamePad1StickX, gamePad1StickY);
    gamePadHeld |= gameStickDirectionMask_func_80096450(gamePad2StickX, gamePad2StickY) << 0x10;
    gamePad2Held = gamePadHeld >> 0x10;
    gamePadPressed = ~gamePadHeldPrev & gamePadHeld;
    gamePadHeldPrev = gamePadHeld;
    gamePad2Pressed = gamePadPressed >> 0x10;
    gameRand_func_80096450();
    gameFrameCount++;
    if ((*((void (**)(s32*))&gameFrameCallback)) != 0) {
        (*((void (**)(s32*))&gameFrameCallback))(&gameFrameCount);
    }
    if (gameScreenFadeMode != 0) {
        gameUpdateScreenFade_func_80096450();
    }
    if (gamePaletteCycleState != 0 && gamePaletteCycleState < 0xE) {
        gameCycleLayerPalette_func_80096450();
    }
    return arg0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

float gameAtan2f_func_800965DC(float, float);
float sqrtf_func_800965DC(float, float);

int gameStickDirectionMask_func_800965DC(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    StickDirectionEntry *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)gameAtan2f_func_800965DC(y, x) * D_801347D0);
    w = sqrtf_func_800965DC(x * x + y * y, x);
    p = (StickDirectionEntry *)&gameStickDirectionTable; result = 0; while (1) { if (p->mag_min < w && w < p->mag_max && p->angle_min <= z) { result = p->mask; break; } p++; if (p == (StickDirectionEntry *)&D_8012263C) break; }
    return result;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void gameWaitFrameCounterChange(void) {
    s32 x;
    x = D_80122494;
    gameWaitFrames_func_800966C8();
    if (x == D_80122494) {
        do {
            osRecvMesg_func_800966C8(gameFrameMsgQueue, 0, 1);
        } while (x == D_80122494);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





int gameRomDmaRead(int a0, int a1, int a2) {
    char buf[0x18];
    int v;
    v = osSetIntMask_func_80096730(1);
    if (a2 != 0) {
        if (a2 & 1) {
            a2++;
        }
        osInvalDCache_func_80096730(a1, a2);
        osPiStartDma_func_80096730(buf, 0, 0, a0, a1, a2, &gameDmaMsgQueue);
        osRecvMesg_func_80096730(&gameDmaMsgQueue, 0, 1);
    }
    return osSetIntMask_func_80096730(v);
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f1050.c.
 * gameLzDecompress (gameLzDecompress, renames.json).
 * Prototype s32 gameLzDecompress(s32, s32, s32) in
 * prototypes.h; D_8013FD78 (the 0x800-byte DMA staging
 * buffer) is absent from globals.h, local extern.
 * Streams the compressed chunk at ROM offset arg0 in
 * 0x800-byte gameRomDmaRead refills (a short final
 * refill takes the remaining arg2 bytes; arg0 advances
 * 0x800 per refill regardless). arg2 == 0, or running
 * out during the 4-byte little-endian decompressed
 * size or the first flag byte, returns 0. The output
 * is arg1 when nonzero, else gameMalloc(size); size 0
 * returns it at once. Flag bits are consumed MSB
 * first: a clear bit copies one literal byte; a set
 * bit reads a back-reference -- byte b with bit 0x80
 * clear copies 2 bytes from out-b-1, with it set a
 * second byte gives offset ((b<<8)|b2)&0xFFF and
 * length ((b&0x7F)>>4)+1 copied from out-offset-1.
 * Copies stop at the decompressed size. The REFILL/
 * GETBYTE macros fold the asm's refill-on-exhaustion
 * (checked explicitly only in the header, hence the
 * arg2 < 6 early return) into the call sites;
 * mid-stream exhaustion refills unconditionally in
 * the asm too.
 */

#ifdef NON_MATCHING
extern u8 D_8013FD78[];

#define REFILL()                                                       \
    do {                                                               \
        if ((u32)remaining < 0x800) {                                  \
            chunk = remaining;                                         \
        } else {                                                       \
            chunk = 0x800;                                             \
            remaining -= 0x800;                                        \
        }                                                              \
        gameRomDmaRead(src, (s32)D_8013FD78, chunk);                   \
        src += 0x800;                                                  \
        ptr = D_8013FD78;                                              \
    } while (0)
#define GETBYTE(var)                                                   \
    do {                                                               \
        (var) = *ptr++;                                                \
        if (--chunk == 0) {                                            \
            REFILL();                                                  \
        }                                                              \
    } while (0)

s32 gameLzDecompress(s32 arg0, s32 arg1, s32 arg2) {
    s32 src = arg0;
    s32 remaining = arg2;
    s32 chunk;
    u8 *ptr;
    s32 size = 0;
    s32 dst;
    u8 *out;
    s32 produced = 0;
    s32 flag;
    s32 mask;
    s32 byte;
    s32 i;

    if (arg2 < 6) {
        return 0;
    }
    REFILL();
    for (i = 0; i < 4; i++) {
        size |= *ptr++ << (i * 8);
        chunk--;
    }
    dst = arg1 != 0 ? arg1 : (s32)gameMalloc(size);
    flag = *ptr++;
    chunk--;
    if (size == 0) {
        return dst;
    }
    out = (u8 *)dst;
    mask = 0x80;
    while ((u32)produced < (u32)size) {
        if ((flag & mask) == 0) {
            GETBYTE(byte);
            out[produced++] = byte;
        } else {
            s32 offset;
            s32 length;

            GETBYTE(byte);
            if ((byte & 0x80) == 0) {
                offset = byte;
                length = 2;
            } else {
                s32 byte2;

                GETBYTE(byte2);
                offset = ((byte << 8) | byte2) & 0xFFF;
                length = ((byte & 0x7F) >> 4) + 1;
            }
            while (length-- > 0 && (u32)produced < (u32)size) {
                out[produced] = out[produced - offset - 1];
                produced++;
            }
        }
        mask = (mask >> 1) & 0xFF;
        if (mask == 0) {
            GETBYTE(flag);
            mask = 0x80;
        }
    }
    return dst;
}
#undef GETBYTE
#undef REFILL
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/gameLzDecompress.s")
#endif

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f1050.c.
 * func_80096B24, 1828B. Prototype
 * void(Struct_D_801288C4 *, s32, Struct_8020FE80 *) in
 * prototypes.h; arg2 is not read. A = arg0. Many
 * D_8012xxxx/D_8013Fxxx globals are absent from
 * globals.h, local externs below; func_8011F75C has no
 * prototype, local unspecified extern. Stage setup:
 * D_8013F9E8 = A; a run of counters (gameScreenFadeMode,
 * gamePaletteCycleState, gameTilemapLayerSlot0/2C/30, D_8013FB10/14/40/44,
 * D_8013FA00) zeroed; D_8013FA0C = s32 A+0x50 selects
 * D_8013F960/F964/F968 = (0xA, 0x6E, -0x20D) when its
 * bit 0 is set, else (0xD, 0x55, -0x181) with
 * D_8013F960 = 7 when arg1 == 2. When D_8012249C == 0:
 * v = func_8011F75C(5, arg1, &D_8013FB14, &D_8013FB44),
 * D_8013FB40 = s32 v+0x10 + 8, D_8013FB48 = s32 v+8 + 8,
 * D_8013FB4C = **(s32 **)(v + 8), D_8013FB60/64/68 =
 * s16 A+0xC/+0xE/+0x10. buf = gameLzDecompress(s32
 * A+0x14, 0, s32 A+0x18 - s32 A+0x14); when s16 A+0x1C
 * is nonzero without bit 0x4000, buf != 0 and
 * gameHiResMode == 0 (the asm duplicates this block for
 * D_8013FA0C == 1 and != 1): D_8013FA04 = s16 A+0x1C &
 * 0xFF, gameTilemapLayerInit(&D_8013F9F0, buf, 0, 0,
 * gameScreenWidth, gameScreenHeight, s16 A+0x1E, s16 A+0x20, s, s)
 * with s = (s16)((0x32000 - (s16 A+0x1C & 0xFF) * 0x400)
 * / 100). When s16 A+0x24 & 0x4000 and gameHiResMode == 0:
 * v = func_8011F75C(6, arg1), D_8013FB10 = s32 v+0x10 +
 * 8, D_8013FB18 = s32 v+8 + 8, D_8013FB1C = **(s32 **)
 * (v + 8), D_8013FB34/FB38 = f32 A+0x2C/+0x30, the f32
 * vector at D_8013FA28 is set to (0, 0, D_801224A0,
 * -D_8013F960, 0, 0, D_8013FB34, D_8013FB34,
 * D_8013FB34) at offsets 0..0x20, D_8013FB24 =
 * -(s16 A+0x2A) / 2, D_8013FB28 = s16 A+0x2A / 2,
 * D_8013FB2C = s16 A+0x2A. Then D_8013FCD4 = 1,
 * D_8013FB3C = func_8011E048(), D_8013FB50/FB54 = 0,
 * D_8013FB58/FB5C = 0.0f, f32 D_8013FB90+0x18/+0x1C/
 * +0x20 = 1.0f, D_8012246C/70/74 = bytes A+0x54/55/56,
 * D_8013F59C = 0, D_8013F690[0..2] = bytes A+0x7C/7D/7E,
 * gameComputeLightDirection(A + 0x58, &D_8013F698,
 * &D_8013F694) (a3 also set to D_8013F690 in the asm),
 * likewise A + 0x64 with &D_8013F6A0/&D_8013F69C and
 * A + 0x70 with &D_8013F6A8/&D_8013F6A4, bytes
 * D_8013F6AC[0..2]/D_8013F6B0[0..2] zeroed,
 * D_8013FB6C..FB84 = s32 A+0x34..+0x4C, D_8013FB88 = 0.
 * With x = D_8013FA0C != 0 ? 1.0f : 2.0f and y =
 * D_8013FA0C != 0 ? 1.0f : 3.0f, the f32 triples at
 * D_8013F940, D_8013F950, D_8013FCF8, D_8013FD08 are
 * (10/x, 10/x, 10/x), (2/x, 2/x, 2/x), (22.5/x, 22.5/x,
 * 19.5/x), (1/x, 3/y, 1/x) with D_8013FD08+0xC = 0,
 * each component also copied to D_8013FD44..FD70 in
 * order. Finally func_80097880() (fa0/fa1 and
 * &D_8013F950/&D_8013FCF8 set up in the asm; prototype
 * is void(void)) and func_80097A98(). Fields by offset.
 */

extern s32 gameScreenWidth;
extern s32 gameScreenHeight;
extern s32 gameHiResMode;
extern s32 gameScreenFadeMode;
extern f32 D_801224A0;
extern s32 gameTilemapLayerSlot0;
extern s32 gameTilemapLayerSlot1;
extern s32 gameTilemapLayerSlot2;
extern s32 D_8013F59C;
extern f32 D_8013F940[];
extern f32 D_8013F950[];
extern s32 D_8013F964;
extern void *D_8013F9E8;
extern s32 D_8013FA04;
extern s32 gamePaletteCycleState;
extern s32 D_8013FB10;
extern s32 D_8013FB14;
extern s32 D_8013FB18;
extern s32 D_8013FB1C;
extern s32 D_8013FB24;
extern s32 D_8013FB28;
extern s32 D_8013FB2C;
extern f32 D_8013FB34;
extern f32 D_8013FB38;
extern s32 D_8013FB40;
extern s32 D_8013FB44;
extern s32 D_8013FB48;
extern s32 D_8013FB4C;
extern s32 D_8013FB50;
extern s32 D_8013FB54;
extern f32 D_8013FB58;
extern f32 D_8013FB5C;
extern s32 D_8013FB60;
extern s32 D_8013FB64;
extern s32 D_8013FB68;
extern s32 D_8013FB88;
extern f32 D_8013FB90[];
extern f32 D_8013FD44;
extern f32 D_8013FD48;
extern f32 D_8013FD4C;
extern f32 D_8013FD50;
extern f32 D_8013FD54;
extern f32 D_8013FD58;
extern char *func_8011F75C();

#ifdef NON_MATCHING
void func_80096B24(Struct_D_801288C4 *arg0, s32 arg1,
                   Struct_8020FE80 *arg2) {
    char *a = (char *)arg0;
    char *v;
    s32 buf;
    s32 scale;
    f32 x;
    f32 y;
    f32 t;

    D_8013F9E8 = arg0;
    gameScreenFadeMode = 0;
    gamePaletteCycleState = 0;
    gameTilemapLayerSlot2 = 0;
    gameTilemapLayerSlot1 = 0;
    gameTilemapLayerSlot0 = 0;
    D_8013FB14 = 0;
    D_8013FB10 = 0;
    D_8013FB44 = 0;
    D_8013FB40 = 0;
    D_8013FA00 = 0;
    D_8013FA0C = *(s32 *)(a + 0x50);
    if (D_8013FA0C & 1) {
        D_8013F960 = 0xA;
        D_8013F964 = 0x6E;
        D_8013F968 = -0x20D;
    } else {
        D_8013F960 = 0xD;
        D_8013F964 = 0x55;
        D_8013F968 = -0x181;
        if (arg1 == 2) {
            D_8013F960 = 7;
        }
    }
    if (D_8012249C == 0) {
        v = func_8011F75C(5, arg1, &D_8013FB14, &D_8013FB44);
        D_8013FB40 = *(s32 *)(v + 0x10) + 8;
        D_8013FB48 = *(s32 *)(v + 8) + 8;
        D_8013FB4C = **(s32 **)(v + 8);
        D_8013FB60 = *(s16 *)(a + 0xC);
        D_8013FB64 = *(s16 *)(a + 0xE);
        D_8013FB68 = *(s16 *)(a + 0x10);
    }
    buf = gameLzDecompress(*(s32 *)(a + 0x14), 0,
                           *(s32 *)(a + 0x18) -
                               *(s32 *)(a + 0x14));
    if (D_8013FA0C == 1) {
        if (*(s16 *)(a + 0x1C) != 0 &&
            !(*(s16 *)(a + 0x1C) & 0x4000) && buf != 0 &&
            gameHiResMode == 0) {
            D_8013FA04 = *(s16 *)(a + 0x1C) & 0xFF;
            scale = (0x32000 - D_8013FA04 * 0x400) / 100;
            gameTilemapLayerInit(
                (char *)&D_8013F9F0, (void *)buf, 0, 0,
                (s16)gameScreenWidth, (s16)gameScreenHeight,
                *(s16 *)(a + 0x1E), *(s16 *)(a + 0x20),
                (s16)scale, (s16)scale);
        }
    } else {
        if (*(s16 *)(a + 0x1C) != 0 &&
            !(*(s16 *)(a + 0x1C) & 0x4000) && buf != 0 &&
            gameHiResMode == 0) {
            D_8013FA04 = *(s16 *)(a + 0x1C) & 0xFF;
            scale = (0x32000 - D_8013FA04 * 0x400) / 100;
            gameTilemapLayerInit(
                (char *)&D_8013F9F0, (void *)buf, 0, 0,
                (s16)gameScreenWidth, (s16)gameScreenHeight,
                *(s16 *)(a + 0x1E), *(s16 *)(a + 0x20),
                (s16)scale, (s16)scale);
        }
    }
    if ((*(s16 *)(a + 0x24) & 0x4000) && gameHiResMode == 0) {
        v = func_8011F75C(6, arg1);
        D_8013FB10 = *(s32 *)(v + 0x10) + 8;
        D_8013FB18 = *(s32 *)(v + 8) + 8;
        D_8013FB1C = **(s32 **)(v + 8);
        D_8013FB34 = *(f32 *)(a + 0x2C);
        D_8013FB38 = *(f32 *)(a + 0x30);
        *(f32 *)((char *)&D_8013FA28 + 0x0) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x4) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x8) = D_801224A0;
        *(f32 *)((char *)&D_8013FA28 + 0xC) = (f32)-D_8013F960;
        *(f32 *)((char *)&D_8013FA28 + 0x10) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x14) = 0.0f;
        *(f32 *)((char *)&D_8013FA28 + 0x18) = D_8013FB34;
        *(f32 *)((char *)&D_8013FA28 + 0x1C) = D_8013FB34;
        *(f32 *)((char *)&D_8013FA28 + 0x20) = D_8013FB34;
        D_8013FB24 = -*(s16 *)(a + 0x2A) / 2;
        D_8013FB28 = *(s16 *)(a + 0x2A) / 2;
        D_8013FB2C = *(s16 *)(a + 0x2A);
    }
    D_8013FCD4 = 1;
    D_8013FB3C = func_8011E048();
    D_8013FB54 = 0;
    D_8013FB50 = 0;
    D_8013FB5C = 0.0f;
    D_8013FB58 = 0.0f;
    D_8013FB90[6] = 1.0f;
    D_8013FB90[7] = 1.0f;
    D_8013FB90[8] = 1.0f;
    D_8012246C = (u8)a[0x54];
    D_80122470 = (u8)a[0x55];
    D_80122474 = (u8)a[0x56];
    D_8013F59C = 0;
    D_8013F690[0] = (u8)a[0x7C];
    D_8013F690[1] = (u8)a[0x7D];
    D_8013F690[2] = (u8)a[0x7E];
    gameComputeLightDirection(a + 0x58, (s8 *)&D_8013F698,
                              (u8 *)&D_8013F694);
    gameComputeLightDirection(a + 0x64, (s8 *)&D_8013F6A0,
                              (u8 *)&D_8013F69C);
    gameComputeLightDirection(a + 0x70, (s8 *)&D_8013F6A8,
                              (u8 *)&D_8013F6A4);
    D_8013F6AC[0] = 0;
    D_8013F6AC[1] = 0;
    D_8013F6AC[2] = 0;
    D_8013F6B0[0] = 0;
    D_8013F6B0[1] = 0;
    D_8013F6B0[2] = 0;
    D_8013FB6C = *(s32 *)(a + 0x34);
    D_8013FB70 = *(s32 *)(a + 0x38);
    D_8013FB74 = *(s32 *)(a + 0x3C);
    D_8013FB78 = *(s32 *)(a + 0x40);
    D_8013FB7C = *(s32 *)(a + 0x44);
    D_8013FB80 = *(s32 *)(a + 0x48);
    D_8013FB84 = *(s32 *)(a + 0x4C);
    D_8013FB88 = 0;
    x = D_8013FA0C != 0 ? 1.0f : 2.0f;
    y = D_8013FA0C != 0 ? 1.0f : 3.0f;
    t = 10.0f / x;
    D_8013F940[0] = t;
    D_8013FD44 = t;
    D_8013F940[1] = t;
    D_8013FD48 = t;
    D_8013F940[2] = t;
    D_8013FD4C = t;
    t = 2.0f / x;
    D_8013F950[0] = t;
    D_8013FD50 = t;
    D_8013F950[1] = t;
    D_8013FD54 = t;
    D_8013F950[2] = t;
    D_8013FD58 = t;
    t = 22.5f / x;
    *(f32 *)((char *)&D_8013FCF8 + 0x0) = t;
    D_8013FD5C = t;
    *(f32 *)((char *)&D_8013FCF8 + 0x4) = t;
    D_8013FD60 = t;
    t = 19.5f / x;
    *(f32 *)((char *)&D_8013FCF8 + 0x8) = t;
    D_8013FD64 = t;
    t = 1.0f / x;
    *(f32 *)((char *)&D_8013FD08 + 0x0) = t;
    D_8013FD68 = t;
    *(f32 *)((char *)&D_8013FD08 + 0x4) = 3.0f / y;
    D_8013FD6C = *(f32 *)((char *)&D_8013FD08 + 0x4);
    *(f32 *)((char *)&D_8013FD08 + 0x8) = t;
    D_8013FD70 = t;
    *(s32 *)((char *)&D_8013FD08 + 0xC) = 0;
    func_80097880();
    func_80097A98();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80096B24.s")
#endif

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadPaletteCycleLayer(void)  (include/prototypes.h has it
 * unspecified; gameScreenOverlay is a struct in include/globals.h, cast
 * to the asm's s16 view. gameTilemapLayerInit is prototyped there with
 * s16 stack arguments but the asm stores full words, so it is
 * cast at the call.)
 *
 * One-time init guarded by D_8012249C: zeroes the two s16 at
 * gameScreenOverlay and the word D_80122464, loads the 0x2920-byte
 * block at 0x637740 via gameLzDecompress(0x637740, 0, 0x2920),
 * passes its result with gamePaletteCycleLayer, gameScreenWidth, gameScreenHeight and
 * two 0x400 extents to gameTilemapLayerInit, then sets gamePaletteCycleState = 1.
 * The 0x63xxxx addresses are literal in the asm (ROM offsets).
 */

s32 gameLzDecompress(s32, s32, s32);
void gameTilemapLayerInit(char *, void *, s16, s16, s16, s16, s16, s16, s16, s16);

/* Wave191: the func_800A5D14 D_80129298 != 4 counterpart of
 * gameLoadPaletteCycleLayerWithCellmap (same gamePaletteCycleLayer layer, 1-layer 10x8 tilemap at
 * ROM 0x637740); also called from func_800DB698/func_800E903C and
 * unmatched asm.  Screen unidentified, name left alone. */
#ifdef NON_MATCHING
void gameLoadPaletteCycleLayer(void) {
    s32 loaded;
    if (D_8012249C != 0) {
        return;
    }
    ((s16 *)&gameScreenOverlay)[0] = 0;
    ((s16 *)&gameScreenOverlay)[1] = 0;
    D_80122464 = 0;
    loaded = gameLzDecompress(0x637740, 0, 0x63A060 - 0x637740);
    ((void (*)(char *, void *, s32, s32, s32, s32, s32, s32, s32, s32))gameTilemapLayerInit)(
        gamePaletteCycleLayer, (void *)loaded, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gamePaletteCycleState = 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/gameLoadPaletteCycleLayer.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameFreePaletteCycleLayer(void) { if (gamePaletteCycleState != 0) { gamePaletteCycleState = 0; gameFree_func_800972F4(gamePaletteCycleLayerDesc); } }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameCycleLayerPalette(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = (*((u16**)((char*)((*((char**)&gamePaletteCycleLayerDesc)))+0x8)));
    b = a + gamePaletteCycleState * 16;
    gamePaletteCycleState++;
    if (gamePaletteCycleState >= 0xE) {
        gamePaletteCycleState = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int gameLzDecompress_func_800973C4(char *, int, int);
void gameTilemapLayerInit_func_800973C4(char *, int, int, int, int, int, int, int, int, int);
/* Layer load for func 800A5D14's 80129298 == 4 case (wave191):
 * tilemap at ROM 0x8CD050 into layer 8013FA10, then the cellmap
 * at ROM 0x8D1BD0 LZ-decompressed into that layer's cells;
 * 8013FA24 = 1. */
void gameLoadPaletteCycleLayerWithCellmap_func_800973C4(void) {
    int v;
    if (&gamePaletteCycleLayer) {} v = gameLzDecompress_func_800973C4(D_8CD050, 0, D_8D1210 - D_8CD050); gameTilemapLayerInit_func_800973C4(gamePaletteCycleLayer, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400); gameLzDecompress_func_800973C4(D_8D1BD0, *(*((s32**)&gamePaletteCycleLayerDesc)), D_8D1E20 - D_8D1BD0);
    gamePaletteCycleState = 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void gameComputeLightDirection(char *arg0, signed char *arg1, unsigned char *arg2) {
    float a;
    float b;
    float c;
    float p;
    float d;
    float scale;
    float t;
    float q;
    double k1;
    double k2;
    k1 = D_801347D8;
    k2 = D_801347E0;
    a = cosf_func_8009746C((*((f32*)((char*)(arg0)))) * k1 / k2);
    b = cosf_func_8009746C((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    c = sinf_func_8009746C((*((f32*)((char*)(arg0)))) * k1 / k2);
    d = sinf_func_8009746C((*((f32*)((char*)(arg0)+0x4))) * k1 / k2);
    p = a * b;
    d = -d;
    q = c * b;
    t = p * p + d * d + q * q;
    scale = 120.0f / sqrtf_func_8009746C(t);
    arg1[0] = p * scale;
    arg1[1] = d * scale;
    arg1[2] = q * scale;
    arg2[0] = (*((u8*)((char*)(arg0)+0x8)));
    arg2[1] = (*((u8*)((char*)(arg0)+0x9)));
    arg2[2] = (*((u8*)((char*)(arg0)+0xA)));
}

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800975C8(s16 *base, s32 count, s32 delta,
 *                    s32 low, s32 high, s32 adjust)
 * (no prototype in include/prototypes.h; delta is truncated
 * to s16 by the asm, hence the cast.)
 *
 * Walks count / 4 records of 0x40 bytes (remainder ignored;
 * count is shifted logically, so a negative count is huge).
 * Each record's four s16 fields at +0x00/+0x10/+0x20/+0x30
 * first all gain (s16)delta. Then, on the updated values: if
 * any field is below low, all four gain adjust; else if any
 * field is above high, all four lose adjust. Stores are s16,
 * so every step truncates.
 */

#ifdef NON_MATCHING
void func_800975C8(s16 *base, s32 count, s32 delta, s32 low,
                   s32 high, s32 adjust) {
    u32 i;
    s32 j;
    s16 *rec;
    for (i = 0; i < ((u32)count >> 2); i++) {
        rec = base + i * 0x20;
        for (j = 0; j < 4; j++) {
            rec[j * 8] = (s16)(rec[j * 8] + (s16)delta);
        }
        if (rec[0] < low || rec[8] < low || rec[16] < low ||
            rec[24] < low) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] + adjust);
            }
        } else if (rec[0] > high || rec[8] > high ||
                   rec[16] > high || rec[24] > high) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] - adjust);
            }
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800975C8.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_80097720(s16 *base, s32 count, s32 delta,
 *                    s32 low, s32 high, s32 adjust)
 * (no prototype in include/prototypes.h; delta is truncated
 * to s16 by the asm, hence the cast.)
 *
 * Twin of func_800975C8 shifted by 4 bytes: walks count / 4
 * records of 0x40 bytes (remainder ignored; logical shift),
 * adjusting the four s16 fields at +0x04/+0x14/+0x24/+0x34.
 * All four first gain (s16)delta; then if any updated field
 * is below low all four gain adjust, else if any is above
 * high all four lose adjust. Stores truncate to s16.
 */

#ifdef NON_MATCHING
void func_80097720(s16 *base, s32 count, s32 delta, s32 low,
                   s32 high, s32 adjust) {
    u32 i;
    s32 j;
    s16 *rec;
    for (i = 0; i < ((u32)count >> 2); i++) {
        rec = base + 2 + i * 0x20;
        for (j = 0; j < 4; j++) {
            rec[j * 8] = (s16)(rec[j * 8] + (s16)delta);
        }
        if (rec[0] < low || rec[8] < low || rec[16] < low ||
            rec[24] < low) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] + adjust);
            }
        } else if (rec[0] > high || rec[8] > high ||
                   rec[16] > high || rec[24] > high) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] - adjust);
            }
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097720.s")
#endif

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded.
 * void func_80097880(void) -- matches prototypes.h.
 * Renames checked (docs/renames.json): no renamed global used;
 * guRotateF/guMtxCatF/guMtxXFMF are the renamed callees.
 * D_801347E8/D_8013F794/D_8013F798/D_8013FA08 absent from
 * globals.h, local externs; struct, void-pointer and s32 header globals
 * cast at use sites, none redeclared. gamePerspectiveFovy is header
 * s32 but stores 33.0f bits.
 * Zeroes the FCC8/FCB8 vec4s, copies FCB8->FCD8 and
 * FCC8->FCE8 (+0xC then zeroed), zeroes FD3C/FD38/FB20/
 * FA08 and F880+0/+4, sets F790 fields (only +0x1C=1.0f,
 * +0x30=(f32)D_8013F968, rest 0), F880+8=(f32)F968, then
 * guRotateF by (f32)D_8013F960 about X and by F790+0x28
 * (0) about Y, concatenates, transforms (0,0,F790+0x30)
 * into F790/F794/F798, sets F86C=33.0f, F870=20.0f,
 * F874=D_801347E8.
 */

#ifdef NON_MATCHING
extern f32 D_801347E8;
extern f32 D_8013F794;
extern f32 D_8013F798;
extern f32 D_8013FA08;

void func_80097880(void) {
    f32 mtxA[4][4];
    f32 mtxB[4][4];
    f32 *a = (f32 *)&D_8013FCC8;
    f32 *b = (f32 *)&D_8013FCB8;
    f32 *c = (f32 *)&D_8013FCD8;
    f32 *d = (f32 *)&D_8013FCE8;
    f32 *e = (f32 *)D_8013F880;
    f32 *f = (f32 *)&D_8013F790;
    s32 i;

    a[2] = 0.0f;
    a[1] = a[2];
    a[0] = a[1];
    b[2] = a[0];
    b[0] = b[2];
    b[3] = 0.0f;
    b[1] = b[0];
    for (i = 0; i < 4; i++) {
        c[i] = b[i];
    }
    D_8013FD3C = 0.0f;
    for (i = 0; i < 4; i++) {
        d[i] = a[i];
    }
    D_8013FD38 = D_8013FD3C;
    d[3] = 0.0f;
    D_8013FB20 = 0;
    D_8013FA08 = 0.0f;
    e[0] = 0.0f;
    e[1] = 0.0f;
    f[7] = 1.0f;
    for (i = 0; i < 7; i++) {
        f[i] = 0.0f;
    }
    e[2] = (f32)D_8013F968;
    f[12] = (f32)D_8013F968;
    for (i = 8; i < 12; i++) {
        f[i] = 0.0f;
    }
    guRotateF(mtxA, (f32)D_8013F960 + f[9], 1.0f, 0.0f, 0.0f);
    guRotateF(mtxB, f[10], 0.0f, 1.0f, 0.0f);
    guMtxCatF(mtxA, mtxB, mtxB);
    guMtxXFMF(mtxB, 0.0f, 0.0f, f[12], &f[0], &D_8013F794, &D_8013F798);
    *(f32 *)&gamePerspectiveFovy = 33.0f;
    gamePerspectiveNear = 20.0f;
    gamePerspectiveFar = D_801347E8;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097880.s")
#endif

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f1050.c.
 * func_80097A98, 3184B. Prototype void() in prototypes.h;
 * definition void(void). Callees func_80098980/func_80099A78/
 * func_8011DB38/func_8011DB74/func_8011DC64/func_80120610 and
 * globals D_80122450/D_80122460/D_801224A0/D_8012A098/
 * D_8013F618/D_8013F884/D_8013F888/D_8013F944/D_8013F948/
 * D_8013F964/D_8013FA30/D_8013FB90/D_8013FC78/D_8013FCDC/
 * D_8013FCE0/D_8013FD0C/D_80208F80/84/88/8C/90 absent from
 * shared headers, local externs. D_8013F790 fields past unk14
 * absent from structs.h, offset casts. ROM f64 constants
 * D_801347F0/D_801347F8 both verified 360.0.
 *
 * Per-frame camera update. D_8013FCE8.unkC != 0 first runs
 * func_80099A78(). When D_8013F96C != 0 and D_801224A4 lacks
 * bit 0x40000000, the current camera (D_8013FCB8 position,
 * D_8013FCC8 angles, D_8013FD38) eases toward the target
 * (D_8013FCD8, D_8013FCE8, D_8013FD3C): unkC == 2 in
 * D_8013FCF8 (the step vector) snaps current to target and
 * clears unkC; position components move by
 * gameMoveTowardFGated(..., step, 0), D_8013FD38 by the same
 * or func_80098980 when unkC == 0, yaw D_8013FCCC by
 * gameStepAngleDeg (unkC in 1..7) or gameMoveAngleTowardDeg
 * with step D_8013FD0C (reaching the target clears
 * D_8013FCF8.unkC), pitch by gameMoveTowardF with
 * D_8013FD08.unk0, and D_8013F790 unk10/unk30 toward
 * D_8013F884/D_8013F888 by gameMoveTowardFGated(..., 1).
 * View matrix: with D_8012A084 == 0, rotate X by
 * D_8013F960 + unk24 and Y by unk28, transform (0,0,unk30)
 * into unk0/unk4/unk8, then guLookAtHiliteF (D_8013F868 != 0)
 * or guLookAtF into D_8013F7C8/D_8013F848 looking from
 * unk0/unk4/unk8 at unkC/(D_8013F964 + unk10)/unk14 with up
 * unk18/unk1C/unk20, and D_8013FA30 = D_801224A0 + D_8013FD38;
 * otherwise guLookAtHiliteF directly with unk10 as the
 * look-at Y. When D_8013FCD4 != 0, a model matrix is built
 * (translate to current position + D_8013FD38 in Z, unit
 * scale, rotate X/Y/Z by pitch/yaw/D_8013FCD0, concatenated
 * through D_8013FC78), optionally passed with two derived
 * matrices (one via func_80120610 on (0,-1,0)) to
 * func_8011DC64/func_8011DB74/func_8011DB38 keyed by
 * D_8013FB3C, combined with the view matrix into
 * D_8013F808, and D_8013FB90 records {x, x - 1, z + FD38,
 * pitch, pitch, D_8013FCD0}. A D_8012A098 countdown (>> 1)
 * then applies the D_80208F80..90 deltas to target yaw/pitch
 * (yaw wrapped into [0, 360)) and target position, snapping
 * current to target when bit 0 is clear, and decrements by 2
 * (zeroed when only bit 0 would remain). The light bytes at
 * D_8013F690 (3-byte colors/directions in 4-byte groups, plus
 * a group at +0x78) are copied into the light arrays at
 * D_8013F5A0 and (first entries) D_8013F618, each color
 * duplicated at +0/+4 within its 0x18-stride entry. Finally
 * the screen-fade rectangle D_80122450 (320x240) steps
 * D_80122464 by +-0x14 (clamped 0..0xC0, unkF the old/stepped
 * value) when D_80122460 == 0, unk2 lacks 0x4001 and
 * D_8012249C == 0, direction from D_801224A4.
 * Fields by offset.
 */

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    s8 unkF;
} FadeRect97A98;

extern FadeRect97A98 D_80122450;
extern s32 D_80122460;
extern f32 D_801224A0;
extern s32 D_8012A098;
extern char D_8013F618[];
extern f32 D_8013F884;
extern f32 D_8013F888;
extern f32 D_8013F944;
extern f32 D_8013F948;
extern s32 D_8013F964;
extern f32 D_8013FA30;
extern f32 D_8013FB90[];
extern f32 D_8013FC78[4][4];
extern f32 D_8013FCDC;
extern f32 D_8013FCE0;
extern f32 D_8013FD0C;
extern f32 D_80208F80;
extern f32 D_80208F84;
extern f32 D_80208F88;
extern f32 D_80208F8C;
extern f32 D_80208F90;
extern f32 func_80098980(f32, f32, f32, s32);
extern void func_80099A78(void);
extern void func_8011DB38(s32, char *);
extern void func_8011DB74(s32, f32 (*)[4]);
extern void func_8011DC64(s32, f32 (*)[4]);
extern void func_80120610(f32 (*)[4], f32 *);

#define F790(off) (*(f32 *)((char *)&D_8013F790 + (off)))

#ifdef NON_MATCHING
void func_80097A98(void) {
    f32 rotX[4][4];
    f32 rotY[4][4];
    f32 rotZ[4][4];
    f32 trans[4][4];
    f32 scale[4][4];
    f32 model[4][4];
    f32 model2[4][4];
    f32 dirVec[3];
    u8 *lights;
    u8 *lights2;
    u8 *src;
    s32 remaining;
    s32 fade;

    if (D_8013FCE8.unkC != 0) {
        func_80099A78();
    }
    if (D_8013F96C != 0 && !(D_801224A4 & 0x40000000)) {
        if (D_8013FCF8.unkC == 2) {
            D_8013FCF8.unkC = 0;
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCBC = D_8013FCDC;
            D_8013FCC0 = D_8013FCE0;
            D_8013FCCC = D_8013FCE8.unk4;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
        }
        if (D_8013FCD8.unk0 != D_8013FCB8.unk0) {
            D_8013FCB8.unk0 = gameMoveTowardFGated(
                D_8013FCB8.unk0, D_8013FCD8.unk0, D_8013FCF8.unk0, 0);
        }
        if (D_8013FCDC != D_8013FCBC) {
            D_8013FCBC = gameMoveTowardFGated(D_8013FCBC, D_8013FCDC,
                                              D_8013FCF8.unk4, 0);
        }
        if (D_8013FCE0 != D_8013FCC0) {
            D_8013FCC0 = gameMoveTowardFGated(D_8013FCC0, D_8013FCE0,
                                              D_8013FCF8.unk8, 0);
        }
        if (D_8013FD3C != D_8013FD38) {
            if (D_8013FCE8.unkC != 0) {
                D_8013FD38 = gameMoveTowardFGated(
                    D_8013FD38, D_8013FD3C, D_8013FCF8.unk8, 0);
            } else {
                D_8013FD38 = func_80098980(D_8013FD38, D_8013FD3C,
                                           D_8013FCF8.unk8, 0);
            }
        }
        if (D_8013FCE8.unk4 != D_8013FCCC) {
            if (D_8013FCE8.unkC != 0 && D_8013FCE8.unkC < 8) {
                D_8013FCCC = gameStepAngleDeg(D_8013FCCC,
                                              D_8013FCE8.unk4,
                                              D_8013FD0C);
            } else {
                D_8013FCCC = gameMoveAngleTowardDeg(D_8013FCCC,
                                                    D_8013FCE8.unk4,
                                                    D_8013FD0C);
            }
        } else {
            D_8013FCF8.unkC = 0;
        }
        if (D_8013FCE8.unk0 != D_8013FCC8.unk0) {
            D_8013FCC8.unk0 = gameMoveTowardF(D_8013FCC8.unk0,
                                              D_8013FCE8.unk0,
                                              D_8013FD08.unk0);
        }
        if (D_8013F884 != D_8013F790.unk10) {
            D_8013F790.unk10 = gameMoveTowardFGated(
                D_8013F790.unk10, D_8013F884, D_8013F944, 1);
        }
        if (D_8013F888 != F790(0x30)) {
            F790(0x30) =
                gameMoveTowardFGated(F790(0x30), D_8013F888,
                                     D_8013F948, 1);
        }
    }
    if (D_8012A084 == 0) {
        guRotateF(rotX, (f32)D_8013F960 + F790(0x24), 1.0f, 0.0f,
                  0.0f);
        guRotateF(rotY, F790(0x28), 0.0f, 1.0f, 0.0f);
        guMtxCatF(rotX, rotY, rotY);
        guMtxXFMF(rotY, 0.0f, 0.0f, F790(0x30), &D_8013F790.unk0,
                  &D_8013F790.unk4, &D_8013F790.unk8);
        if (D_8013F868 != 0) {
            guLookAtHiliteF(&D_8013F7C8, &D_8013F848,
                            D_8013F790.unk0, D_8013F790.unk4,
                            D_8013F790.unk8, D_8013F790.unkC,
                            (f32)D_8013F964 + D_8013F790.unk10,
                            D_8013F790.unk14, F790(0x18), F790(0x1C),
                            F790(0x20));
        } else {
            guLookAtF((f32 (*)[4]) & D_8013F7C8, D_8013F790.unk0,
                      D_8013F790.unk4, D_8013F790.unk8,
                      D_8013F790.unkC,
                      (f32)D_8013F964 + D_8013F790.unk10,
                      D_8013F790.unk14, F790(0x18), F790(0x1C),
                      F790(0x20));
        }
        D_8013FA30 = D_801224A0 + D_8013FD38;
    } else {
        guLookAtHiliteF(&D_8013F7C8, &D_8013F848, D_8013F790.unk0,
                        D_8013F790.unk4, D_8013F790.unk8,
                        D_8013F790.unkC, D_8013F790.unk10,
                        D_8013F790.unk14, F790(0x18), F790(0x1C),
                        F790(0x20));
    }
    if (D_8013FCD4 != 0) {
        guTranslateF(trans, D_8013FCB8.unk0, D_8013FCBC,
                     D_8013FCC0 + D_8013FD38);
        guScaleF(scale, 1.0f, 1.0f, 1.0f);
        guRotateF(rotX, D_8013FCC8.unk0, 1.0f, 0.0f, 0.0f);
        guRotateF(rotY, D_8013FCCC, 0.0f, 1.0f, 0.0f);
        guRotateF(rotZ, D_8013FCD0, 0.0f, 0.0f, 1.0f);
        guMtxCatF(rotZ, rotY, D_8013FC78);
        guMtxCatF(D_8013FC78, rotX, D_8013FC78);
        guMtxCatF(scale, D_8013FC78, model);
        guMtxCatF(model, trans, model);
        if (D_8013FB3C != 0) {
            func_8011DC64(D_8013FB3C, model);
        }
        dirVec[0] = -0.0f;
        dirVec[2] = -0.0f;
        dirVec[1] = -1.0f;
        func_80120610(model2, dirVec);
        guMtxCatF(model2, model, model2);
        if (D_8013FB3C != 0) {
            func_8011DB74(D_8013FB3C, model2);
        }
        guMtxCatF(model, (f32 (*)[4]) & D_8013F7C8,
                  (f32 (*)[4])D_8013F808);
        if (D_8013FB3C != 0) {
            func_8011DB38(D_8013FB3C, D_8013F808);
        }
        D_8013FB90[0] = D_8013FCB8.unk0;
        D_8013FB90[1] = D_8013FCB8.unk0 - 1.0f;
        D_8013FB90[2] = D_8013FCC0 + D_8013FD38;
        D_8013FB90[3] = D_8013FCC8.unk0;
        D_8013FB90[4] = D_8013FCC8.unk0;
        D_8013FB90[5] = D_8013FCD0;
    }
    if (((u32)D_8012A098 >> 1) != 0) {
        D_8013FCE8.unk0 += D_80208F84;
        remaining = D_8012A098 - 2;
        D_8013FCE8.unk4 += D_80208F80;
        while (D_8013FCE8.unk4 < 0.0f) {
            D_8013FCE8.unk4 =
                (f32)((f64)D_8013FCE8.unk4 + 360.0);
        }
        while (360.0 <= (f64)D_8013FCE8.unk4) {
            D_8013FCE8.unk4 =
                (f32)((f64)D_8013FCE8.unk4 - 360.0);
        }
        D_8013FCD8.unk0 += D_80208F88;
        D_8013FCDC += D_80208F8C;
        D_8013FCE0 += D_80208F90;
        if (!(D_8012A098 & 1)) {
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
            D_8013FCB8.unk4 = D_8013FCD8.unk4;
            D_8013FCB8.unkC = D_8013FCD8.unkC;
            D_8013FCB8.unk8 = D_8013FCD8.unk8;
            D_8013FCCC = D_8013FCE8.unk4;
            D_8013FCC8.unk0 = D_8013FCE8.unk0;
        }
        D_8012A098 = remaining;
        if (!(remaining & ~1)) {
            D_8012A098 = 0;
        }
    }
    lights = (u8 *)D_8013F5A0;
    lights2 = (u8 *)D_8013F618;
    src = D_8013F690;
    lights[0x4] = src[0x0];
    lights[0x0] = src[0x0];
    lights2[0x4] = src[0x0];
    lights2[0x0] = src[0x0];
    lights[0x5] = src[0x1];
    lights[0x1] = src[0x1];
    lights2[0x5] = src[0x1];
    lights2[0x1] = src[0x1];
    lights[0x6] = src[0x2];
    lights[0x2] = src[0x2];
    lights2[0x6] = src[0x2];
    lights2[0x2] = src[0x2];
    lights[0x10] = src[0x8];
    lights[0x11] = src[0x9];
    lights2[0x10] = lights[0x10];
    lights2[0x11] = lights[0x11];
    lights[0x12] = src[0xa];
    lights[0xc] = src[0x4];
    lights[0x8] = src[0x4];
    lights2[0xc] = src[0x4];
    lights2[0x8] = src[0x4];
    lights2[0x12] = lights[0x12];
    lights[0x1c] = src[0xc];
    lights[0x18] = src[0xc];
    lights[0xd] = src[0x5];
    lights[0x9] = src[0x5];
    lights2[0xd] = src[0x5];
    lights2[0x9] = src[0x5];
    lights[0x1d] = src[0xd];
    lights[0x19] = src[0xd];
    lights[0x20] = src[0x10];
    lights[0x1e] = src[0xe];
    lights[0x1a] = src[0xe];
    lights[0x22] = src[0x12];
    lights[0x21] = src[0x11];
    lights[0x2c] = src[0x14];
    lights[0x28] = src[0x14];
    lights[0x32] = src[0x1a];
    lights[0xe] = src[0x6];
    lights[0xa] = src[0x6];
    lights2[0xe] = src[0x6];
    lights2[0xa] = src[0x6];
    lights[0x2d] = src[0x15];
    lights[0x29] = src[0x15];
    lights[0x30] = src[0x18];
    lights[0x40] = src[0x20];
    lights[0x2e] = src[0x16];
    lights[0x2a] = src[0x16];
    lights[0x31] = src[0x19];
    lights[0x41] = src[0x21];
    lights[0x3c] = src[0x1c];
    lights[0x38] = src[0x1c];
    lights2[0x1c] = src[0x1c];
    lights2[0x18] = src[0x1c];
    lights2[0x20] = lights[0x40];
    lights[0x42] = src[0x22];
    lights2[0x21] = lights[0x41];
    lights2[0x22] = lights[0x42];
    lights[0x3d] = src[0x1d];
    lights[0x39] = src[0x1d];
    lights2[0x1d] = src[0x1d];
    lights2[0x19] = src[0x1d];
    lights[0x4c] = src[0x24];
    lights[0x48] = src[0x24];
    lights[0x4d] = src[0x25];
    lights[0x49] = src[0x25];
    lights[0x4e] = src[0x26];
    lights[0x4a] = src[0x26];
    lights[0x3e] = src[0x1e];
    lights[0x3a] = src[0x1e];
    lights2[0x1e] = src[0x1e];
    lights2[0x1a] = src[0x1e];
    lights[0x50] = src[0x28];
    lights[0x51] = src[0x29];
    lights[0x52] = src[0x2a];
    lights[0x5c] = src[-0x8012ffd4];
    lights[0x58] = src[-0x8012ffd4];
    lights[0x5d] = src[-0x8012ffd3];
    lights[0x59] = src[-0x8012ffd3];
    lights[0x5e] = src[-0x8012ffd2];
    lights[0x5a] = src[-0x8012ffd2];
    lights[0x60] = src[-0x8012ffd0];
    lights[0x61] = src[-0x8012ffcf];
    lights[0x62] = src[-0x8012ffce];
    lights[0x6c] = src[-0x8012ffcc];
    lights[0x68] = src[-0x8012ffcc];
    lights[0x6d] = src[-0x8012ffcb];
    lights[0x69] = src[-0x8012ffcb];
    lights[0x6e] = src[-0x8012ffca];
    lights[0x6a] = src[-0x8012ffca];
    lights[0x70] = src[-0x8012ff88];
    lights[0x71] = src[-0x8012ff87];
    lights[0x72] = src[-0x8012ff86];
    if (D_80122460 == 0 && !(D_80122450.unk2 & 0x4001) &&
        D_8012249C == 0) {
        if ((D_801224A4 & 0xFF) && D_801224A4 > 0) {
            fade = D_80122464;
            D_80122450.unk8 = 0x140;
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unkA = 0xF0;
            D_80122450.unkE = 0;
            D_80122450.unkD = 0;
            D_80122450.unkC = 0;
            D_80122464 = fade + 0x14;
            D_80122450.unkF = (s8)fade;
            if (fade + 0x14 >= 0xC1) {
                D_80122464 = 0xC0;
            }
        } else {
            fade = D_80122464 - 0x14;
            if (D_80122464 == 0) {
                D_80122450.unk0 = 0;
                return;
            }
            D_80122464 = fade;
            if (fade < 0x15) {
                D_80122464 = 0;
                D_80122450.unk0 = 0;
                return;
            }
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unk8 = 0x140;
            D_80122450.unkA = 0xF0;
            D_80122450.unkE = 0;
            D_80122450.unkD = 0;
            D_80122450.unkC = 0;
            D_80122450.unkF = (s8)fade;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097A98.s")
#endif

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f32 gameMoveTowardFGated(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 d;
    if (D_8013FCF4 != 0 && D_8013FCF4 < 8 && arg3 != 0) {
        return arg1;
    }
    d = arg1 - arg0;
    if (arg0 < arg1) {
        if (arg2 < d) {
            return arg0 + arg2;
        }
        return arg1;
    }
    d = -d;
    if (arg2 < d) {
        return arg0 - arg2;
    }
    return arg1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

float gameMoveTowardF(float a, float b, float c) {
    float d = b - a;
    if (a < b) {
        if (d <= c) {
            return b;
        }
        return a + c;
    }
    d = -d;
    if (d <= c) {
        return b;
    }
    return a - c;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

f32 gameStepAngleDeg(f32 arg0, f32 arg1, f32 arg2) {
    f32 fv0;
    arg0 += arg2;
    if (arg0 > 360.0f) {
        arg0 -= 360.0f;
    }
    if (arg0 < 0.0f) {
        arg0 += 360.0f;
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    fv0 = arg1 - arg0;
    if (arg1 < arg0) {
        fv0 = -fv0;
    }
    if (fv0 <= arg2) {
        arg0 = arg1;
    }
    return arg0;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

float gameMoveAngleTowardDeg(float arg0, float arg1, float arg2) {
    float d;
    float ad;
    float r;
    d = arg1 - arg0;
    if (arg1 < arg0) {
        if ((double)d < D_80134800) {
            d = (float)((double)d + D_80134808);
        }
    } else {
        if ((double)d > D_80134810) {
            d = (float)((double)d - D_80134818);
        }
    }
    ad = 0 < d ? d : -d;
    if (d >= 0) {
        if (ad <= arg2) r = arg1; else r = arg0 + arg2;
    } else {
        if (ad <= arg2) r = arg1; else r = arg0 - arg2;
    }
    return r;
}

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = osSetIntMask_func_80098A80(1);
    D_80122480 = arg0;
    (*((s32*)&gameFrameCallback)) = arg1;
    osSetThreadPri_func_80098A80(((char*)&gameRenderThreadStruct), 10);
    D_80123134 = 0;
    osSetIntMask_func_80098A80(v);
    gameUseStaticSpritePools_func_80098A80();
    D_80122468 = 0;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_80098AF0(int a) {
    int x;
    x = osSetIntMask_func_80098AF0(1);
    D_80122484 = a;
    return osSetIntMask_func_80098AF0(x);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int gameRand(void) {
    int v = guRandom_func_80098B28();
    if (v < 0) v = -v;
    return v;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int gameRandBelow(int a0) {
    return gameRand_func_80098B58() % (a0 + 1);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int gameChancePercent(int arg0) {
    if (arg0 < gameRandBelow(0x64)) {
        return 1;
    }
    return 0;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameRemapPadButtons(s16 *a0, s16 *a1, s16 *a2, s16 *a3) {
    u16 in;
    u16 v;
    if (D_8013F96C != 0) {
        in = D_8013F976;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a1 = ~*a0 & v;
        *a0 = v;
        in = D_8013F982;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a3 = ~*a2 & v;
        *a2 = v;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CA88_func_80098E40();void func_8011D370();void func_80098E40_func_80098E40(char *a,int b,int c){func_8011D370(func_8011CA88_func_80098E40((*((s32*)((char*)(a)+0xC))),b,c),c);}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int gameSetScreenFadeState(int a) {
    int old;
    D_80123138 = 0;
    old = gameScreenFadeState;
    gameScreenFadeState = a;
    return old;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameResetScreenFadeAndRumble(void) {
    gameWaitFrameCounterChange_func_80098E8C(1);
    (*((u16*)((char*)(&gameScreenOverlay)))) = (*((u16*)((char*)(&gameScreenOverlay)+0x2))) = 0;
    D_80122464 = 0;
    gameScreenFadeState = -1;
    gameStopRumbleMotors_func_80098E8C();
    gameWaitFrameCounterChange_func_80098E8C(1);
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void gameSetupOrthoProjection(void) {
    guOrtho_func_80098EDC(&D_8013F6C8, 0.0f, (f32) gameScreenWidth, 0.0f, (f32) gameScreenHeight, -1.0f, 10.0f, 1.0f);
    guLookAt_func_80098EDC(&D_8013F710, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01030040; _g->w1 = (s32) &D_8013F6C8; }
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01010040; _g->w1 = (s32) &D_8013F710; }
    guMtxIdent_func_80098EDC(&D_8013F750);
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0x01020040; _g->w1 = (s32) &D_13F750; }
    { Gfx *_g = gameGfxPtr++; _g->w0 = 0xED000000 | (((s32) ((f32) gameScissorLeft * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) gameScissorTop * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) gameScissorRight * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) gameScissorBottom * 4.0f) & 0xFFF); }
}

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: 60 words (near-misses wave 135), trunc 27
 * (wave 136).
 * No prototype in prototypes.h. gameGfxPtr header Gfx*;
 * D_1226C0, gameScreenWidth, gameScreenHeight and the vertex array
 * D_80122640 are absent from globals.h, local externs.
 * Draws one record (u16+0 enable, u16+2 flags, s16 x/y/w/h
 * at +4/+6/+8/+0xA, RGBA bytes at +0xC..0xF). Returns at
 * once when disabled. When flags & 1, calls func_8009AD84
 * with the s16s and color bytes; then if w == 0 it clears
 * flags/x/y and reloads w/h from gameScreenWidth/gameScreenHeight,
 * else if w + 1 < h it increments w and returns, else it
 * returns. Otherwise (or after the reload) calls
 * gameSetupOrthoProjection, emits display-list commands 0x06000000/
 * D_1226C0 and, when flags & 0x8000, 0xB9000002/3, fills 8
 * vertices at D_80122640 (x and x + w, y = (h / 4 / 2) *
 * (1, 3, 5, 7), color bytes at +0xC), then emits
 * 0x0400207F/D_80122640, four 0xB5000000 commands with
 * ((h / 4) * 2 - 3) & 0xFF ORed with 0x200, 0x40600, 0x80A00
 * and 0xC0E00, and finally 0xE7000000/0.
 */

#ifdef NON_MATCHING
extern s32 D_1226C0;
extern s32 gameScreenWidth;
extern s32 gameScreenHeight;
extern char D_80122640[];

void func_80099130(char *rec) {
    s32 i;
    s32 step;
    s32 n;

    if (*(u16 *)rec == 0) {
        return;
    }
    if (*(u16 *)(rec + 2) & 1) {
        func_8009AD84(*(s16 *)(rec + 4), *(s16 *)(rec + 6),
                      *(s16 *)(rec + 8), rec[0xC], rec[0xD], rec[0xE],
                      rec[0xF]);
        if (*(s16 *)(rec + 8) == 0) {
            *(u16 *)(rec + 2) = 0;
            *(s16 *)(rec + 4) = 0;
            *(s16 *)(rec + 6) = 0;
            *(s16 *)(rec + 8) = gameScreenWidth;
            *(s16 *)(rec + 0xA) = gameScreenHeight;
        } else if (*(s16 *)(rec + 8) < *(s16 *)(rec + 0xA)) {
            *(s16 *)(rec + 8) += 1;
            return;
        } else {
            return;
        }
    }
    gameSetupOrthoProjection();
    gameGfxPtr->w0 = 0x06000000;
    gameGfxPtr->w1 = D_1226C0;
    gameGfxPtr++;
    if (*(u16 *)(rec + 2) & 0x8000) {
        gameGfxPtr->w0 = 0xB9000002;
        gameGfxPtr->w1 = 3;
        gameGfxPtr++;
    }
    step = *(s16 *)(rec + 0xA) / 4;
    for (i = 0; i < 8; i += 2) {
        char *vert = D_80122640 + i * 0x10;
        s32 y = (step / 2) * (i + 1);
        s32 j;

        *(s16 *)vert = *(s16 *)(rec + 4);
        *(s16 *)(vert + 2) = y;
        *(s16 *)(vert + 0x10) = *(s16 *)(rec + 4) + *(s16 *)(rec + 8);
        *(s16 *)(vert + 0x12) = y;
        for (j = 0; j < 4; j++) {
            vert[0xC + j] = rec[0xC + j];
            vert[0x1C + j] = rec[0xC + j];
        }
    }
    gameGfxPtr->w0 = 0x0400207F;
    gameGfxPtr->w1 = (s32)D_80122640;
    gameGfxPtr++;
    n = (step * 2 - 3) & 0xFF;
    gameGfxPtr->w0 = 0xB5000000;
    gameGfxPtr->w1 = n | 0x200;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xB5000000;
    gameGfxPtr->w1 = n | 0x40600;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xB5000000;
    gameGfxPtr->w1 = n | 0x80A00;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xB5000000;
    gameGfxPtr->w1 = n | 0xC0E00;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xE7000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099130.s")
#endif

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: trunc 14 (docs/near-misses.md waves 136-137).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800993A8(void)  (no prototype in include/prototypes.h;
 * globals D_801226F8/D_8013F890 not in include/globals.h,
 * declared locally.)
 *
 * Calls gameSetupOrthoProjection, emits a {0x06000000, 0x001228D8} command
 * to the display list at gameGfxPtr, then converts up to 10
 * 16-byte source records at D_80209070 (skipping records whose
 * first u16 is zero) into pairs of 16-byte vertices at
 * D_801226F8: left x = src.s16[2], right x = src.s16[2] +
 * src.s16[4], both y = 0xF0 - src.s16[3], bytes +0xC..+0xF
 * copied to both, and src.s16[5] saved per pair in
 * D_8013F890. Then emits the vertices in chunks of up to 32:
 * a {0x04000000|..., vertex address} command per chunk and a
 * {0xB5000000, packed index/saved-byte} command per pair,
 * finishing with {0xE7000000, 0}.
 */

extern char D_801226F8[];
extern s32 D_8013F890[];

#ifdef NON_MATCHING
void func_800993A8(void) {
    char *src = (char *)&D_80209070;
    s32 count = 0;
    s32 i;
    gameSetupOrthoProjection();
    gameGfxPtr[0].w0 = 0x06000000;
    gameGfxPtr[0].w1 = 0x001228D8;
    gameGfxPtr++;
    for (i = 0; i < 10; i++, src += 0x10) {
        if (*(u16 *)src != 0) {
            char *left = D_801226F8 + count * 0x10;
            char *right = left + 0x10;
            s16 y = 0xF0 - *(s16 *)(src + 6);
            D_8013F890[count / 2] = *(s16 *)(src + 0xA);
            *(s16 *)left = *(s16 *)(src + 4);
            *(s16 *)right = *(s16 *)(src + 4) + *(s16 *)(src + 8);
            *(s16 *)(right + 2) = y;
            *(s16 *)(left + 2) = y;
            left[0xC] = src[0xC];
            right[0xC] = src[0xC];
            left[0xD] = src[0xD];
            right[0xD] = src[0xD];
            left[0xE] = src[0xE];
            right[0xE] = src[0xE];
            left[0xF] = src[0xF];
            right[0xF] = src[0xF];
            count += 2;
        }
    }
    {
        s32 done = 0;
        s32 pair = 0;
        while (done < count) {
            if ((done & 0x1F) == 0) {
                s32 chunk = count - done;
                if (chunk > 0x20) {
                    chunk = 0x20;
                }
                gameGfxPtr[0].w0 = 0x04000000 |
                    (((chunk << 10) | ((chunk << 4) - 1)) & 0xFFFF);
                gameGfxPtr[0].w1 = (s32)(D_801226F8 + done * 0x10);
                gameGfxPtr++;
            }
            gameGfxPtr[0].w0 = 0xB5000000;
            gameGfxPtr[0].w1 = ((pair * 2 & 0xFF) << 16) |
                (D_8013F890[done / 2] & 0xFF) |
                (((pair * 2 + 2) & 0xFF) << 8);
            gameGfxPtr++;
            pair += 2;
            done += 2;
        }
    }
    gameGfxPtr[0].w0 = 0xE7000000;
    gameGfxPtr[0].w1 = 0;
    gameGfxPtr++;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800993A8.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void gameFadeInBlocking(int arg0, int arg1) {
    int i;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = gameScreenWidth;
    gameScreenOverlay.height = gameScreenHeight;
    (*((char*)&(gameScreenOverlay.red))) = 0;
    (*((char*)&(gameScreenOverlay.green))) = 0;
    (*((char*)&(gameScreenOverlay.blue))) = 0;
    gameScreenOverlay.alpha = 0xFF;
    (*((u16*)&(gameScreenOverlay.mode))) = 0xFF;
    gameScreenFadeState = arg0;
    i = 0xFF;
    do {
        gameScreenOverlay.alpha = i;
        gameWaitFrames_func_800995AC(1);
        i -= arg1;
    } while (i > 0);
    (*((u16*)&(gameScreenOverlay.mode))) = 0;
    gameWaitFrames_func_800995AC(1);
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameFadeOutBlocking(int arg0) {
    int i;
    int saved;
    if (gameScreenFadeState != -1) {
        saved = D_80123134;
        D_80123134 = 0;
        gameScreenOverlay.flags = 0;
        gameScreenOverlay.x = 0;
        gameScreenOverlay.y = 0;
        gameScreenOverlay.width = gameScreenWidth;
        gameScreenOverlay.height = gameScreenHeight;
        gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
        gameScreenOverlay.mode = 0xFF;
        i = 0;
        do {
            gameScreenOverlay.alpha = i;
            gameWaitFrames_func_80099650(1);
            i += arg0;
        } while (i < 0xFF);
        gameScreenOverlay.mode = 0;
        gameScreenFadeState = -1;
        gameWaitFrameCounterChange_func_80099650(1);
        D_80123134 = saved;
    }
}
