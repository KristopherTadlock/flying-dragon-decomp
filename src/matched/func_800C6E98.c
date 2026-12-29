/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

u16 *func_800C79DC(s32, s32, s32, Struct_801224C0 *, char *, f32, s32, s32, s32, s32, s32, s32);
void func_800C6E98(Struct_801224C0 *arg0) {
    s32 pad[2];
    char *t;
    Struct_D_8020A7D4 *p;
    u16 key;
    u16 *old;
    u16 *ret;
    if ((arg0->unk4) >= 9 && (arg0->unk4) < 0x14) {
        t = arg0 == D_801224C0 ? (*((char**)&D_8020A7EC)) : arg0 == &D_801224C0[1] ? (*((char**)&D_8020A7F0)) : (*((char**)&D_8020A7F4));
        (*((s32*)((char*)(t)+0x4))) += 2;
        if ((arg0->unk2C2) == 0 && (arg0->unk4) != 0x13) {
            key = D_8012DCD8[(arg0->unk4)] + 0x400;
            p = D_8020A7D4;
            while ((p->unk0) != key) {
                p++;
            }
            old = (*((u16**)((char*)(t))));
            (*((s32*)((char*)(t)+0x4))) = (p->unk4);
            (*((s32*)((char*)(t)+0x8))) = 0;
            (*((s32*)((char*)(t)+0xC))) = -1;
            if (old != 0) {
                *old = 0;
            }
            ret = func_800C79DC(0xC080, 0, 0, arg0, t, 0.0f, 7, 0, 0, 0, 0, (p->unkC));
            (*((u16**)((char*)(t)))) = ret;
            *ret &= ~2;
        }
    }
}
