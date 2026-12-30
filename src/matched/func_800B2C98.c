/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


















void func_800B2C98(void) {
    char *p;
    s32 hi;
    Struct_D_8012A650 *q;
    if (D_8020FEF0 < 2) {
        gameLoadIndexedTextureDesc(1);
        p = func_800C0A68(1);
        gameResetScreenFadeAndRumble();
        func_800C1A64((*((s32*)((char*)(p)+0x10))));
        hi = gameRand() % 5;
        (D_8013FCE8.unkC) = 0;
        (*((f32*)((char*)(&D_8013FCD8)))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x4))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
        D_8013FD04 = 0;
        q = &(((Struct_D_8012A650*)&D_8012A650)[hi]);
        (*((f32*)((char*)(&D_8013FCC8)))) = (D_8013FCE8.unk0) = -(q->unk0);
        (*((f32*)((char*)(&D_8013FCC8)+0x4))) = (D_8013FCE8.unk4) = (q->unk4);
        (*((f32*)((char*)(&D_8013FCB8)))) = (*((f32*)((char*)(&D_8013FCD8))));
        (*((f32*)((char*)(&D_8013FCB8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
        (*((f32*)((char*)(&D_8013FCB8)+0x8))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
        D_80209050 = hi;
        D_80209030 = 0;
        if (gameRunMatchEventPlaybackUntilFrame(0, &D_8013FCE8, hi, q) == 0) {
            D_8013F96C = 1;
            D_801224A4 = 0;
            gameSetScreenFadeState(0);
            while (1) {
                D_801224A4 &= ~0xFF;
                gameWaitFrameCounterChange(1);
                gameMatchPlaybackFrame += 1;
                if (gamePollMatchEventPlayback() != 0) {
                    break;
                }
                osSetThreadPri(0, 0xF);
                gameUpdateMatchPlaybackFighters(1);
                gameUpdateEffects();
                func_800FFA98();
                func_80097A98();
                osSetThreadPri(0, 5);
                if ((*((s32*)&gamePadHeld)) & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094 = 0;
        D_8013F96C = 0;
        gameFinishMatchEventPlayback();
        D_801224A4 |= 0x80000000;
        gameResetScreenFadeAndRumble();
        gameWaitFrames(0);
        func_800C07EC(1);
    }
}
