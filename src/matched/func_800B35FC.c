/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameResetScreenFadeAndRumble();
void osSetThreadPri();
void func_800B6688();
s32 func_800C8BE8();
void func_800AFB10();
s32 func_800B322C();
s32 func_800B3578();
void func_800B3844();
void func_80097A98();
void func_800C7D1C();
void func_800FFA98();
s32 func_800B35FC(s32 arg) {
    s32 ret;
    gameResetScreenFadeAndRumble(arg);
    D_8016B514 = 0;
    D_80209048 = 1;
    osSetThreadPri(0, 0xF);
    func_800B6688();
    func_800C8BE8();
    (D_801224C0->unk104) &= ~0x20000000;
    (*((s32*)((char*)(D_801224C0)+0x3DC))) &= ~0x20000000;
    (*((u8*)((char*)(D_801224C0)+0x59B))) = 0;
    (D_801224C0->unk2C3) = (*((u8*)((char*)(D_801224C0)+0x59B)));
    (*((u8*)((char*)(D_801224C0)+0x591))) = 0;
    (D_801224C0->unk2B9) = (*((u8*)((char*)(D_801224C0)+0x591)));
    func_800AFB10(0, &D_801224C0, ~0x20000000);
    D_80208FB8 = 0;
    gameMatchPlaybackState = 1;
    (*((s32*)&gameMatchEventRingReadCursor)) = gameMatchEventRingOldest;
    ret = func_800B322C();
    if (ret == 0) {
        for (;;) {
            gameMatchPlaybackFrame = gameMatchPlaybackFrame + 1;
            D_801224A4 &= -0x100;
            ret = func_800B3578();
            if (ret != 0) {
                break;
            }
            if (gameMatchPlaybackFrame + 2 >= arg && D_80208FB8 == 3) {
                D_80209048 = 0;
            }
            func_800B3844(1);
            func_80097A98();
            func_800C7D1C();
            func_800FFA98();
            if (D_80208FB8 == 3 && gameMatchPlaybackFrame >= arg) {
                break;
            }
        }
    }
    osSetThreadPri(0, 5);
    D_80209048 = 0;
    gameMatchPlaybackState = 2;
    return ret;
}
