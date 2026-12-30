#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameComputeLightDirection_func_800A4440(char*,s8*,u8*);
s32 gameClampAddU8_func_800A4440(u8, s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameUpdateLights(void) {
    Struct_D_8016B470 *a;
    Struct_D_8016B46C *b;
    u32 i;
    s32 changed;
    Struct_D_8016B46C local;
    s32 x; s32 y; s32 z;
    if ((D_8016B470->unk0) != 0) {
        (D_8016B470->unk0) -= 1;
        (D_8016B470->unk10) += (D_8016B470->unk4);
        x = (D_8016B470->unk10);
        (D_8016B470->unk10) -= x;
        (D_8016B470->unk14) += (D_8016B470->unk8);
        y = (D_8016B470->unk14);
        (D_8016B470->unk14) -= y;
        (D_8016B470->unk18) += (D_8016B470->unkC);
        z = (D_8016B470->unk18);
        (D_8016B470->unk18) -= z;
        D_8013F690[0] = gameClampAddU8_func_800A4440((D_8016B46C->unk8), x); (D_8016B46C->unk8) = D_8013F690[0];
        D_8013F690[1] = gameClampAddU8_func_800A4440((D_8016B46C->unk9), y); (D_8016B46C->unk9) = D_8013F690[1];
        D_8013F690[2] = gameClampAddU8_func_800A4440((D_8016B46C->unkA), z); (D_8016B46C->unkA) = D_8013F690[2];
    }
    a = (Struct_D_8016B470 *)((char *)D_8016B470 + 0x1C);
    b = D_8016B46C + 1;
    for (i = 0; i < 7; i++) {
        changed = 0;
        local = *b;
        if ((a->unk0) != 0) {
            (a->unk0) -= 1;
            (a->unk10) += (a->unk4);
            x = (a->unk10);
            (a->unk10) -= x;
            (a->unk14) += (a->unk8);
            y = (a->unk14);
            (a->unk14) -= y;
            (a->unk18) += (a->unkC);
            z = (a->unk18);
            (a->unk18) -= z;
            (local.unk8) = gameClampAddU8_func_800A4440((b->unk8), x); (b->unk8) = (local.unk8);
            (local.unk9) = gameClampAddU8_func_800A4440((b->unk9), y); (b->unk9) = (local.unk9);
            (local.unkA) = gameClampAddU8_func_800A4440((b->unkA), z); (b->unkA) = (local.unkA);
            changed = 1;
        }
        if ((a->unk1C) != 0) {
            (a->unk1C) -= 1;
            changed += 1;
            (b->unk0) += (a->unk20);
            if ((b->unk0) > 360.0f) (b->unk0) -= 360.0f;
            if ((b->unk0) < 0.0f) (b->unk0) += 360.0f;
            (local.unk0) = (b->unk0);
        }
        if ((a->unk24) != 0) {
            (a->unk24) -= 1;
            changed += 1;
            (b->unk4) += (a->unk28);
            if ((b->unk4) > 360.0f) (b->unk4) -= 360.0f;
            if ((b->unk4) < 0.0f) (b->unk4) += 360.0f;
            (local.unk4) = (b->unk4);
        }
        if (changed != 0) {
            switch (i) {
            case 0: gameComputeLightDirection_func_800A4440(&local, ((char*)&D_8013F698), ((char*)&D_8013F694)); break;
            case 1: gameComputeLightDirection_func_800A4440(&local, ((char*)&D_8013F6A0), ((char*)&D_8013F69C)); break;
            case 2: gameComputeLightDirection_func_800A4440(&local, ((char*)&D_8013F6A8), ((char*)&D_8013F6A4)); break;
            case 3: gameComputeLightDirection_func_800A4440(&local, ((char*)&D_8013F6B0), ((char*)&D_8013F6AC)); break;
            case 4: gameComputeLightDirection_func_800A4440(&local, D_8013F6B8, D_8013F6B4); break;
            case 5: gameComputeLightDirection_func_800A4440(&local, D_8013F6C0, D_8013F6BC); break;
            case 6: gameComputeLightDirection_func_800A4440(&local, D_8013F708, D_8013F6C4); break;
            }
        }
        a++;
        b++;
    }
}
