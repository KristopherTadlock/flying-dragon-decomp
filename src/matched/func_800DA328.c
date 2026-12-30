/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800DA328(void) {
    s32 i;
    s32 bit;
    if (D_8020FED4 == 0) {
        return;
    }
    for (i = 0, bit = 1; i < 32; i++) {
        if (D_8020AD64->unk2FC[i] != 0 && D_8020AD64->unk2FC[i] != -1) {
            D_8020AD64->unk2FC[i]--;
            if (D_8020AD64->unk2FC[i] == 0 && !(D_8020AD64->unk2F4 & bit)) {
                gamePlaySound(0xB9);
                D_8020AD64->unk2F0 &= bit ^ 0xFFFFFFFF;
                if (bit == 0x80) {
                    gameStartLoadedSequence();
                }
            }
        }
        bit <<= 1;
    }
    func_800DA304(&D_8020AD64->unk214);
    func_800DA304(&D_8020AD64->unk224);
    func_800DA304(&D_8020AD64->unk234);
    func_800DA304(&D_8020AD64->unk244);
    func_800DA304(&D_8020AD64->unk254);
    func_800DA304(&D_8020AD64->unk264);
    if (D_8020AD64->unk264 == 0 && D_8020AD64->unk268 != 0) {
        D_8020AD64->unk201 = 0;
        D_8020AD64->unk1FB = 0;
        D_8020AD64->unk1FC = -1;
        D_8020AD64->unk261 = 0;
        D_8020AD64->unk268 = 0;
    }
    func_800DA304(&D_8020AD64->unk274);
    func_800DA304(&D_8020AD64->unk284);
    func_800DA304(&D_8020AD64->unk294);
    func_800DA304(&D_8020AD64->unk2A4);
    if (D_8020AD64->unk2A4 == 0 && D_8020AD64->unk2A8 != 0) {
        D_8020AD64->unk20B = 0;
        D_8020AD64->unk205 = 0;
        D_8020AD64->unk206 = -1;
        D_8020AD64->unk2A1 = 0;
        D_8020AD64->unk2A8 = 0;
    }
    func_800DA304(&D_8020AD64->unk2B4);
    func_800DA304(&D_8020AD64->unk2C4);
    func_800DA304(&D_8020AD64->unk2D4);
}
