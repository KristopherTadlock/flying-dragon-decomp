/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_80098B28();
void func_80099728(s32);
void func_800FF440();
void func_800FFA98();
void func_80096450(s32);
void func_800DC350(s32, s32);
void func_800A8BB8(void) {
    s32 v;
    func_80099728(func_80098B28() % 5);
    func_800FF440();
    func_800FFA98();
    D_80122460 = -1;
    (*((u16*)&(D_80122450.unk2))) = 0;
    (*((u16*)&(D_80122450.unk4))) = 0;
    (*((u16*)&(D_80122450.unk6))) = 0;
    (*((u16*)&(D_80122450.unk8))) = 0x140;
    (*((u16*)&(D_80122450.unkA))) = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
    D_80122450.unkF = 0xFF;
    (*((u16*)&(D_80122450.unk0))) = 0xFF;
    D_8012312C = 0;
    v = 0xFF;
    while (1) {
        if (v < 0xD) {
            v = 0;
            (*((u16*)&(D_80122450.unk0))) = 0;
            D_80122460 = 0;
        } else {
            v -= 0xC;
            D_80122450.unkF = v;
        }
        if (v >= 0xC4) {
            func_80096450(1);
            continue;
        }
        func_800FF440();
        func_800FFA98();
        if (D_8013FCE8.unkC != 0) {
            continue;
        }
        if (v != 0) {
            continue;
        }
        if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
            break;
        }
        func_800DC350(0, 1);
        if (D_8020AD5C->unk104 & 0xC0000000) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        if (D_8020AD6C->unk104 & 0xC0000000) {
            D_8020AD6C->unk104 |= 0x20000000;
        }
        if (D_8020AD5C->unk104 & D_8020AD6C->unk104 & 0x20000000) {
            break;
        }
    }
}
