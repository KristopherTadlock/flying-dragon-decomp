#include "common.h"

       
typedef struct {
    char pad0[4];
    u8 unk4;
    char pad5[0xB];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    char pad1C[0xC];
    s32 unk28;
    s32 unk2C;
    char pad30[4];
    u8 unk34[1];
} S_func_80370010;
extern s32 gamePlaySound_func_80370010(s32);
extern s32 func_80370218_func_80370010(S_func_80370010 *);
extern void func_80370B40_func_80370010(S_func_80370010 *);
extern void func_80370154_func_80370010(S_func_80370010 *, s32);
extern void func_80370180_func_80370010(S_func_80370010 *);
extern s32 func_803701BC_func_80370010(S_func_80370010 *);
s32 func_80370010(S_func_80370010 *a0) {
    gamePlaySound_func_80370010(0x1F);
    if (a0->unk4 < 0xFA) {
        if (func_80370218_func_80370010(a0) == 0) {
            if (a0->unk28 < a0->unk2C) {
                a0->unk34[a0->unk28] = a0->unk4;
                a0->unk28++;
            }
        }
        if (a0->unk28 < a0->unk2C) {
            goto end;
        }
        a0->unk14 = 10;
        a0->unk18 = 0x42;
        func_80370B40_func_80370010(a0);
        return 0;
    }
    if (a0->unk4 != a0->unk10 + 0xFA) {
    switch (a0->unk4) {
    case 0xFA:
    case 0xFB:
    case 0xFC:
        func_80370154_func_80370010(a0, 2);
        break;
    case 0xFD:
        func_80370180_func_80370010(a0);
        break;
    case 0xFE:
        return func_803701BC_func_80370010(a0);
    }
    }
end:
    return 0;
}
