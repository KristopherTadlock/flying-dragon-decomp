/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */










void func_800A9630(s32 arg0) {
    Struct_8020B780 *b;
    s32 s0;
    s32 v0;
    s32 a2;
    if (D_8020FED4 == 0) {
        gameSetVideoMode(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FED4 == 0) {
        b = &D_8020B780[arg0];
        s0 = b->unk3C * 3;
        if (s0 >= 0x1C) {
            s0 = 0x25;
        }
        if (b->unk170 == b->unk30) {
            s0 += 0x64;
        } else {
            a2 = (gameRand() & 1) ? 1 : 2;
            v0 = arg0 ? gamePad2Held : gamePadHeld;
            if (v0 == 0xE) {
                a2 = 0;
            }
            if (v0 == 5) {
                a2 = 1;
            }
            if (v0 == 9) {
                a2 = 2;
            }
            s0 += a2 + 0x64;
        }
    } else {
        b = &D_8020B780[arg0];
        s0 = D_8012945B[b->unk3C];
    }
    s0 = b->unk3A * 0x64 + s0;
    a2 = (((u8 *)&D_801224C0[arg0])[0x2C2] & 0xF) * 4;
    gameResetScreenFadeAndRumble();
    func_80098A80(0, 0);
    gameLoadSequence(0x32);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    func_800A2180(s0, 6, a2, 0);
    gameLoadSequence(0x36);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameSetScreenFadeState(1);
}
