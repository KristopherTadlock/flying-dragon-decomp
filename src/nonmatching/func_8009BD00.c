/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f68D0.c.
 * gameRenderThread (func_8009BD00), 1056B. Renamed globals
 * gameScreenFadeState/gameRenderMsgQueue/gameGfxCmdQueue/
 * gameGfxPtr/gameGfxBufferIndex/gameGfxTaskStructs/
 * gameGfxBuffers and D_802082C4/D_802082F8/D_80122480/
 * D_80122484 are in the headers (cast at use sites);
 * D_80123130, D_80146C28, D_80146C48, D_80208300,
 * D_80122494, D_802082C8, D_8012248C, D_80122498,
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
 * with D_80122498++. Type 2: D_80123130--, D_80122494++.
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
extern s32 D_80122498;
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
            D_80122498++;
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
