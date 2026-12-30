#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameRenderThread_func_8009C120();
void osCreateThread_func_8009C120(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_8009C120(Struct_D_80134320*);
s32 osRecvMesg_func_8009C174(Struct_D_80129F40*,s32*,s32);

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009BCD0(void) {
    D_80146E04 = 2;
    D_80146E06 = 4;
    gameScreenFadeState = -1;
    gameGfxBufferIndex = 0;
}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f68D0.c.
 * gameRenderThread (gameRenderThread), 1056B. Renamed globals
 * gameScreenFadeState/gameRenderMsgQueue/gameGfxCmdQueue/
 * gameGfxPtr/gameGfxBufferIndex/gameGfxTaskStructs/
 * gameGfxBuffers and D_802082C4/D_802082F8/D_80122480/
 * D_80122484 are in the headers (cast at use sites);
 * D_80123130, D_80146C28, D_80146C48, D_80208300,
 * D_80122494, D_802082C8, D_8012248C, gameRetraceCount,
 * gameGfxCmdQueue and func_8009D144 are absent, local
 * externs. Prototype is unspecified s32 in prototypes.h.
 * Render thread: creates the 8-entry message queue at
 * gameRenderMsgQueue (buffer D_80146C28), registers client
 * D_80146C48 with the scheduler arg0, caches
 * gameSchedGfxCmdQueue(arg0), zeroes D_80123130, then loops
 * on osRecvMesg. Message type 1: if gameScreenFadeState
 * is -1, first time only (D_80123130 == 0) bump it and call
 * func_8009D144(0x40); else if D_80123130 is 0, bump it,
 * gameClearSpriteDescs, func_8009D144(0), and when
 * D_802082C4 != 0 or fade == 2 render two passes (below),
 * otherwise call D_80122480 if set, else D_80123130-- and
 * D_80122494++. After a type-1 message that reached the
 * render/callback path: D_8012248C++, call D_80122484 if
 * set, gameUpdateRumbleMotors. Every type-1 message ends
 * with gameRetraceCount++. Type 2: D_80123130--, D_80122494++.
 * Type 3: osViSetYScale(1.0f), D_80123130 += 2,
 * __osSpResetPc. Other types are ignored.
 * A render pass uses index gameGfxBufferIndex (made even
 * first pass: odd index increments then masks & 7; second
 * pass index is (index + 1) & 7, stored back, and stored
 * again incremented & 7 after submitting): gameGfxPtr =
 * gameGfxBuffers + index * 0x4000, task = gameGfxTaskStructs
 * + index * 0x58, func_8009CB00(3); pass 1 then, if
 * D_802082F8 != 0, adds 2 to the s16 at D_80208300+8 when
 * D_802082F8 == 2 and gameGfxPtr = func_800ACC84(gameGfxPtr,
 * D_80208300); pass 2 instead, if D_802082C4 != 0,
 * gameGfxPtr = gameTilemapLayerRender(gameGfxPtr,
 * &D_802082C8). Each pass emits {0xE9000000, 0} and
 * {0xB8000000, 0}, osWritebackDCacheAll, and
 * gameSubmitGfxTask(task, buffer, ((gameGfxPtr - buffer)
 * >> 3) << 3, 6, flags) with flags 0 then 0x40.
 */

#ifdef NON_MATCHING
extern s32 D_80123130;
extern char D_80146C28[];
extern char D_80146C48[];
extern char D_80208300[];
extern s32 D_80122494;
extern char D_802082C8[];
extern s32 D_8012248C;
extern s32 gameRetraceCount;
extern s32 gameGfxCmdQueue;
extern void func_8009D144(s32);

#define EMIT(word0, word1)                                             \
    do {                                                               \
        s32 *cmd = (s32 *)gameGfxPtr;                                  \
                                                                       \
        gameGfxPtr = (Gfx *)(cmd + 2);                                 \
        cmd[0] = (word0);                                              \
        cmd[1] = (word1);                                              \
    } while (0)

s32 gameRenderThread(void *arg0) {
    s16 *msg = 0;

    D_80123130 = 0;
    osCreateMesgQueue((char *)&gameRenderMsgQueue, (s32)D_80146C28, 8);
    gameSchedAddClient((char *)arg0, (Gfx *)D_80146C48,
                       (s32)&gameRenderMsgQueue);
    gameGfxCmdQueue = (s32)gameSchedGfxCmdQueue(arg0);
    for (;;) {
        osRecvMesg((Struct_D_80129F40 *)&gameRenderMsgQueue, (s32 *)&msg, 1);
        if (*msg == 1) {
            if (gameScreenFadeState == -1) {
                goto fade_negative;
            } else {
                if (D_80123130 == 0) {
                    D_80123130++;
                    gameClearSpriteDescs();
                    func_8009D144(0);
                    if (D_802082C4 != 0 || gameScreenFadeState == 2) {
                        s32 index = gameGfxBufferIndex;
                        char *buffer;
                        char *task;

                        if (index & 1) {
                            index = (index + 1) & 7;
                            gameGfxBufferIndex = index;
                        }
                        buffer = (char *)gameGfxBuffers + (index << 14);
                        gameGfxPtr = (Gfx *)buffer;
                        task = (char *)gameGfxTaskStructs + index * 0x58;
                        func_8009CB00(3);
                        if (D_802082F8 != 0) {
                            if (D_802082F8 == 2) {
                                *(s16 *)(D_80208300 + 8) += 2;
                            }
                            gameGfxPtr = func_800ACC84(gameGfxPtr, D_80208300);
                        }
                        EMIT(0xE9000000, 0);
                        EMIT(0xB8000000, 0);
                        osWritebackDCacheAll();
                        buffer = (char *)gameGfxBuffers +
                                 (gameGfxBufferIndex << 14);
                        gameSubmitGfxTask(
                            task, buffer,
                            (((char *)gameGfxPtr - buffer) >> 3) << 3, 6, 0);
                        index = (gameGfxBufferIndex + 1) & 7;
                        gameGfxBufferIndex = index;
                        buffer = (char *)gameGfxBuffers + (index << 14);
                        gameGfxPtr = (Gfx *)buffer;
                        task = (char *)gameGfxTaskStructs + index * 0x58;
                        func_8009CB00(3);
                        if (D_802082C4 != 0) {
                            gameGfxPtr = gameTilemapLayerRender(gameGfxPtr,
                                                                D_802082C8);
                        }
                        EMIT(0xE9000000, 0);
                        EMIT(0xB8000000, 0);
                        osWritebackDCacheAll();
                        buffer = (char *)gameGfxBuffers +
                                 (gameGfxBufferIndex << 14);
                        gameSubmitGfxTask(
                            task, buffer,
                            (((char *)gameGfxPtr - buffer) >> 3) << 3, 6,
                            0x40);
                        gameGfxBufferIndex = (gameGfxBufferIndex + 1) & 7;
                    } else if (D_80122480 != 0) {
                        ((void (*)(void))D_80122480)();
                    } else {
                        D_80123130--;
                        D_80122494++;
                    }
                }
                D_8012248C++;
                if (D_80122484 != 0) {
                    ((void (*)(void))D_80122484)();
                }
                gameUpdateRumbleMotors();
            }
            goto count_message;
        fade_negative:
            if (D_80123130 == 0) {
                D_80123130++;
                func_8009D144(0x40);
            }
        count_message:
            gameRetraceCount++;
        } else if (*msg == 2) {
            D_80123130--;
            D_80122494++;
        } else if (*msg == 3) {
            osViSetYScale(1.0f);
            D_80123130 += 2;
            __osSpResetPc();
        }
    }
}
#undef EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/gameRenderThread.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void gameStartRenderThread(int arg0) {
    osCreateThread_func_8009C120(&gameRenderThreadStruct, 6, gameRenderThread_func_8009C120, arg0, &gameGfxTaskStructs, 10);
    osStartThread_func_8009C120(&gameRenderThreadStruct);
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


short func_8009C174(void) {
    short *p;
    p = 0;
    osRecvMesg_func_8009C174(&gameRenderMsgQueue, &p, 1);
    return *p;
}

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f68D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameSubmitGfxTask(void *task, void *arg1, s32 arg2,
 *                    s32 index, s32 flags)
 * (matches include/prototypes.h. gameFramebufferIndex/gameGfxBufferIndex are
 * s32, D_801718B0 is char[], gameRenderMsgQueue is s32, D_80146E04/06
 * are s16 and gameFramebuffers is a struct in include/globals.h --
 * addresses/values cast at the use site, no local externs for
 * them. D_8012313C, D_801818B0, D_80208380, gameGfxCmdQueue and the
 * asm-documented func_80115FD0/func_801160A0 are not in the
 * headers, local externs below.)
 *
 * Fills the 0x58-byte task record at task (all s32 fields):
 * +0x00=0, +0x08=flags, +0x0C=gameFramebuffers[gameFramebufferIndex] word,
 * +0x10=1, +0x14=0, +0x18=func_80115FD0, +0x1C=its length to
 * func_801160A0, +0x20/+0x28=the two words of the 8-byte entry
 * D_8012313C[index], +0x24=0x1000, +0x2C=0x800, +0x30=
 * D_801818B0, +0x34=0x400, +0x38=D_801718B0, +0x3C=D_801818B0,
 * +0x40=arg1, +0x44=arg2, +0x48=D_80208380, +0x4C=0xC00,
 * +0x50=&gameRenderMsgQueue, +0x54=&D_80146E04 if flags & 0x40 else
 * &D_80146E06. Sends it with osSendMesg(*(char **)gameGfxCmdQueue-
 * word, task, 1), flips gameFramebufferIndex if flags & 0x40, and
 * advances gameGfxBufferIndex = (gameGfxBufferIndex + 1) & 7.
 */

extern s32 D_8012313C[];
extern char D_801818B0[];
extern char D_80208380[];
extern s32 gameGfxCmdQueue;
extern char func_80115FD0[];
extern char func_801160A0[];

#ifdef NON_MATCHING
void gameSubmitGfxTask(void *task, void *arg1, s32 arg2, s32 index,
                   s32 flags) {
    s32 *t = (s32 *)task;
    t[0x10 / 4] = 1;
    t[0x14 / 4] = 0;
    t[0x18 / 4] = (s32)func_80115FD0;
    t[0x1C / 4] = func_801160A0 - func_80115FD0;
    t[0x24 / 4] = 0x1000;
    t[0x20 / 4] = D_8012313C[index * 2];
    t[0x28 / 4] = D_8012313C[index * 2 + 1];
    t[0x2C / 4] = 0x800;
    t[0x30 / 4] = (s32)D_801818B0;
    t[0x34 / 4] = 0x400;
    t[0x38 / 4] = (s32)D_801718B0;
    t[0x3C / 4] = (s32)D_801818B0;
    t[0x40 / 4] = (s32)arg1;
    t[0x44 / 4] = arg2;
    t[0x48 / 4] = (s32)D_80208380;
    t[0x4C / 4] = 0xC00;
    t[0x00 / 4] = 0;
    t[0x50 / 4] = (s32)&gameRenderMsgQueue;
    t[0x08 / 4] = flags;
    t[0x54 / 4] = (s32)((flags & 0x40) ? &D_80146E04 : &D_80146E06);
    t[0x0C / 4] = *(s32 *)((char *)&gameFramebuffers + gameFramebufferIndex * 4);
    osSendMesg((char *)gameGfxCmdQueue, task, 1);
    if ((flags & 0x40) != 0) {
        gameFramebufferIndex ^= 1;
    }
    gameGfxBufferIndex = (gameGfxBufferIndex + 1) & 7;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/gameSubmitGfxTask.s")
#endif

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f68D0.c.
 * func_8009C314, 1168B. Prototype void(s32) in
 * prototypes.h; gameGfxPtr (Gfx *) and
 * gameScissorLeft/Top/Right/Bottom (u32) are in
 * globals.h, cast at use sites; D_80123174, D_8013FB88,
 * D_801696D0 and the D_127xxx texture addresses are
 * absent, local externs. Emits display-list words
 * through gameGfxPtr (each emit stores two words and
 * advances it by 8): BC000006/0, 03800010/&D_801696D0,
 * 06000000/D_127D98. When D_80123174 is nonzero it
 * emits the scissor command ED000000|(((s32)((f32)
 * gameScissorLeft*4.0f)&0xFFF)<<12)|((s32)((f32)
 * gameScissorTop*4.0f)&0xFFF) with the same packing of
 * gameScissorRight-1/gameScissorBottom-1, then
 * 06000000/D_1277E0, and clears D_80123174. Then by
 * arg0: 0 emits 06000000/D_1278C8; 1 switches on
 * D_8013FB88 -- 0 emits 06000000/D_127950, 1 emits
 * 06000000/D_1279D8, BC000008 with
 * ((0x1F400/(D_8013FB74-D_8013FB70))<<16)|((0x1F400+
 * (-D_8013FB70<<8))/(D_8013FB74-D_8013FB70)&0xFFFF)
 * and F8000000 with the low bytes of
 * D_8013FB78/D_8013FB7C/D_8013FB80/D_8013FB84 packed
 * big-endian, 2 and other values emit nothing; other
 * arg0 values emit nothing. Finally the scissor
 * command is emitted again unconditionally. The
 * unsigned-to-float conversions are the asm's
 * bgez/add-2^32 sequences; the divisions carry the
 * usual break-on-zero checks.
 */

#ifdef NON_MATCHING
extern s32 D_80123174;
extern s32 D_8013FB88;
extern char D_801696D0;
extern char D_1277E0;
extern char D_1278C8;
extern char D_127950;
extern char D_1279D8;
extern char D_127D98;

#define GFX_EMIT(word0, word1)                                         \
    do {                                                               \
        s32 *cmd = (s32 *)gameGfxPtr;                                  \
                                                                       \
        gameGfxPtr = (Gfx *)(cmd + 2);                                 \
        cmd[0] = (word0);                                              \
        cmd[1] = (word1);                                              \
    } while (0)
#define GFX_SCISSOR()                                                  \
    GFX_EMIT(                                                          \
        0xED000000 |                                                   \
            (((s32)((f32)gameScissorLeft * 4.0f) & 0xFFF) << 12) |    \
            ((s32)((f32)gameScissorTop * 4.0f) & 0xFFF),              \
        (((s32)((f32)(gameScissorRight - 1) * 4.0f) & 0xFFF) << 12) | \
            ((s32)((f32)(gameScissorBottom - 1) * 4.0f) & 0xFFF))

void func_8009C314(s32 arg0) {
    GFX_EMIT(0xBC000006, 0);
    GFX_EMIT(0x03800010, (s32)&D_801696D0);
    GFX_EMIT(0x06000000, (s32)&D_127D98);
    if (D_80123174 != 0) {
        GFX_SCISSOR();
        GFX_EMIT(0x06000000, (s32)&D_1277E0);
        D_80123174 = 0;
    }
    switch (arg0) {
    case 0:
        GFX_EMIT(0x06000000, (s32)&D_1278C8);
        break;
    case 1:
        switch (D_8013FB88) {
        case 0:
            GFX_EMIT(0x06000000, (s32)&D_127950);
            break;
        case 1: {
            s32 diff = D_8013FB74 - D_8013FB70;

            GFX_EMIT(0x06000000, (s32)&D_1279D8);
            GFX_EMIT(0xBC000008,
                     ((0x1F400 / diff) << 16) |
                         (((0x1F400 + (-D_8013FB70 << 8)) / diff) & 0xFFFF));
            GFX_EMIT(0xF8000000,
                     ((D_8013FB78 & 0xFF) << 24) |
                         ((D_8013FB7C & 0xFF) << 16) |
                         ((D_8013FB80 & 0xFF) << 8) | (D_8013FB84 & 0xFF));
            break;
        }
        }
        break;
    }
    GFX_SCISSOR();
}
#undef GFX_SCISSOR
#undef GFX_EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C314.s")
#endif

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f68D0.c.
 * No prototype in prototypes.h; gameGfxPtr (gameGfxPtr,
 * Gfx *) and gameScissorLeft..gameScissorBottom (gameScissor*, u32)
 * are in globals.h under their renamed names, cast at
 * use sites; D_801696D0 and the D_127xxx texture
 * addresses are absent, local externs.
 * Emits display-list words through the cursor at
 * gameGfxPtr (each emit stores two words and advances
 * it by 8): BC000006/0, 03800010/&D_801696D0,
 * 06000000/D_127D98, then by arg0 (jtbl_801349D0,
 * other values emit nothing here) 06000000 with
 * D_127A78 (0), D_127B18 (1), D_127C58 (3) or
 * D_127CF8 (4); arg0 == 2 emits 06000000/D_127BB8,
 * BC000008 with ((0x1F400/(D_8013FB74-D_8013FB70))<<16)
 * | (u16)((0x1F400+(-D_8013FB70<<8))/(D_8013FB74-
 * D_8013FB70)), and F8000000 with the low bytes of
 * D_8013FB78/D_8013FB7C/D_8013FB80/D_8013FB84 packed
 * big-endian. Finally ED000000|(((s32)((f32)(u32)
 * gameScissorLeft*4.0f)&0xFFF)<<12)|((s32)((f32)(u32)
 * gameScissorTop*4.0f)&0xFFF) and the same packing of
 * gameScissorRight-1/gameScissorBottom-1. The unsigned-to-float
 * conversions are the asm's bgez/add-2^32 sequences;
 * the divisions carry the usual break-on-zero checks.
 */

#ifdef NON_MATCHING
extern char D_801696D0;
extern char D_127A78;
extern char D_127B18;
extern char D_127BB8;
extern char D_127C58;
extern char D_127CF8;
extern char D_127D98;

#define EMIT(word0, word1)                                             \
    do {                                                               \
        s32 *cmd = (s32 *)gameGfxPtr;                                  \
                                                                       \
        gameGfxPtr = (Gfx *)(cmd + 2);                                \
        cmd[0] = (word0);                                              \
        cmd[1] = (word1);                                              \
    } while (0)

void func_8009C7A4(s32 arg0) {
    EMIT(0xBC000006, 0);
    EMIT(0x03800010, (s32)&D_801696D0);
    EMIT(0x06000000, (s32)&D_127D98);
    switch (arg0) {
    case 0:
        EMIT(0x06000000, (s32)&D_127A78);
        break;
    case 1:
        EMIT(0x06000000, (s32)&D_127B18);
        break;
    case 2: {
        s32 diff = D_8013FB74 - D_8013FB70;

        EMIT(0x06000000, (s32)&D_127BB8);
        EMIT(0xBC000008,
                          ((0x1F400 / diff) << 16) |
                              ((0x1F400 + (-D_8013FB70 << 8)) / diff &
                               0xFFFF));
        EMIT(0xF8000000,
                          ((D_8013FB78 & 0xFF) << 24) |
                              ((D_8013FB7C & 0xFF) << 16) |
                              ((D_8013FB80 & 0xFF) << 8) |
                              (D_8013FB84 & 0xFF));
        break;
    }
    case 3:
        EMIT(0x06000000, (s32)&D_127C58);
        break;
    case 4:
        EMIT(0x06000000, (s32)&D_127CF8);
        break;
    }
    EMIT(
        0xED000000 |
            (((s32)((f32)(u32)gameScissorLeft * 4.0f) & 0xFFF) << 12) |
            ((s32)((f32)(u32)gameScissorTop * 4.0f) & 0xFFF),
        (((s32)((f32)(u32)(gameScissorRight - 1) * 4.0f) & 0xFFF) << 12) |
            ((s32)((f32)(u32)(gameScissorBottom - 1) * 4.0f) & 0xFFF));
}
#undef EMIT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C7A4.s")
#endif
