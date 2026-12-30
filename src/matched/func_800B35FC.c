/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameResetScreenFadeAndRumble();
void osSetThreadPri();
void func_800B6688();
s32 gameResetEffectState();
void func_800AFB10();
s32 gameDispatchMatchEventRecord();
s32 gamePollMatchEventPlayback();
void gameUpdateMatchPlaybackFighters();
void func_80097A98();
void gameUpdateEffects();
void func_800FFA98();
s32 gameRunMatchEventPlaybackUntilFrame(s32 arg) {
    s32 ret;
    gameResetScreenFadeAndRumble(arg);
    D_8016B514 = 0;
    gameMatchPlaybackHoldFighterUpdate = 1;
    osSetThreadPri(0, 0xF);
    func_800B6688();
    gameResetEffectState();
    (D_801224C0->unk104) &= ~0x20000000;
    (*((s32*)((char*)(D_801224C0)+0x3DC))) &= ~0x20000000;
    (*((u8*)((char*)(D_801224C0)+0x59B))) = 0;
    (D_801224C0->unk2C3) = (*((u8*)((char*)(D_801224C0)+0x59B)));
    (*((u8*)((char*)(D_801224C0)+0x591))) = 0;
    (D_801224C0->unk2B9) = (*((u8*)((char*)(D_801224C0)+0x591)));
    func_800AFB10(0, &D_801224C0, ~0x20000000);
    gameMatchPlaybackFighterMask = 0;
    gameMatchPlaybackState = 1;
    (*((s32*)&gameMatchEventRingReadCursor)) = gameMatchEventRingOldest;
    ret = gameDispatchMatchEventRecord();
    if (ret == 0) {
        for (;;) {
            gameMatchPlaybackFrame = gameMatchPlaybackFrame + 1;
            D_801224A4 &= -0x100;
            ret = gamePollMatchEventPlayback();
            if (ret != 0) {
                break;
            }
            if (gameMatchPlaybackFrame + 2 >= arg && gameMatchPlaybackFighterMask == 3) {
                gameMatchPlaybackHoldFighterUpdate = 0;
            }
            gameUpdateMatchPlaybackFighters(1);
            func_80097A98();
            gameUpdateEffects();
            func_800FFA98();
            if (gameMatchPlaybackFighterMask == 3 && gameMatchPlaybackFrame >= arg) {
                break;
            }
        }
    }
    osSetThreadPri(0, 5);
    gameMatchPlaybackHoldFighterUpdate = 0;
    gameMatchPlaybackState = 2;
    return ret;
}
