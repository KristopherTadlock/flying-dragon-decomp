#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800AFCA0_func_800A3138();
void func_800B06C0_func_800A3138(void*, s32, s32);
void func_800B085C_func_800A3138(char*);
void gamePreparePlayerModel_func_800A3138(Struct_D_8020836C*);

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/fD758.c.
 * func_800A2B58, 1400B. No prototype in prototypes.h;
 * definition void(void). s32 D_801224C8, f32 D_80134A90/
 * D_80134A94, u8 D_8016B4C1 and s32 D_8016B4C8 absent
 * from globals.h, local externs. Player init from the
 * u16 stream at D_8016B434: D_801224C8 = 1, index =
 * D_8016B438 >> 6, player = (char *)D_801224C0 + index *
 * 0x2D8, first stream u16 gives hi = value >> 8 & 0xFF
 * and lo = value & 0xFF, second u16 is kept for the
 * tail calls, sub = D_8016B438 & 0x3F. When D_8016B44C
 * == 1, lo = D_8016B448 - 1 and sub = (D_8016B458 &
 * 0x3C) >> 2. slot starts as index; by D_8016B448: 3
 * sets slot = 9 and, when index < 3 or (index == 3 and
 * D_8016B4C1), applies the 3-byte record D_8016B4B8 +
 * index*3 (slot += rec[1], lo = rec[1], hi = rec[0],
 * sub = rec[2]); 4 sets slot = D_8016B444 >= 0xB ? 0xB
 * : 0, applying the record when index == 0, else the
 * special case D_8016B444 == 0x22 and index*0x2D8 ==
 * 0x3608 sets slot = 9, hi = 0x34, lo = sub = 0; 5/6 set
 * slot = 0, applying the record when index == 0. The
 * player record is zeroed from +4 to +0x2D8 with s32 +0
 * = -1, +4 = hi % 100, +8 = -1, s32 +0x104 = 0, s16
 * +0x256 = 0xFFF, byte +0x284 = lo; six more stream s16
 * values fill f32 +0x18 = v/10.0, +0x100 = -v/10.0,
 * +0x20 = v/10.0, +0x24/+0x28/+0x2C = v (f64 division
 * where shown), byte +0x2C2 = sub, f32 +0x1C = 0. hi +=
 * 0x3E when D_8016B4C8 nonzero and hi < 0x3E. When
 * D_8013FCD4 nonzero or D_8016B448 is 3..6, f32 +0x30/
 * +0x34/+0x38 = D_80134A90 and s32 +0xC = (sub == 0 ?
 * func_8011D310 : func_8011D2B8)(slot, lo, hi,
 * D_8013FB3C); else the scales are D_80134A94 and +0xC
 * = func_8011D310(0, lo, hi, 0). id = s32 +4, reduced
 * by 0x3E (and stored back) when >= 0x3E. Model load by
 * D_8016B448: 3 loads min(id + 0x33, 0x34) with scales
 * forced to 1.0f when id >= 0x34; 4 loads id plus (index
 * == 0 and D_8016B444 >= 0xB ? 0x33 : 0), forcing
 * scales to 0.5f when index != 0 and id >= 0x34; else
 * loads id. Then func_800AFCA0(player, stream2, 0),
 * func_800B06C0(player, stream2, 0), func_800B085C,
 * gamePreparePlayerModel, func_800B03E4 and
 * gameInitEffectsForFighter on the player, s32 +0 = 0, D_801224C8
 * = 0.
 */

#ifdef NON_MATCHING
extern s32 D_801224C8;
extern f32 D_80134A90;
extern f32 D_80134A94;
extern u8 D_8016B4C1;
extern s32 D_8016B4C8;

void func_800A2B58(void) {
    s32 index;
    s32 slot;
    s32 hi;
    s32 lo;
    s32 stream2;
    s32 sub;
    char *player;
    u16 first;
    s32 id;
    s32 i;

    D_801224C8 = 1;
    index = D_8016B438 >> 6;
    slot = index;
    first = *D_8016B434++;
    hi = (first >> 8) & 0xFF;
    lo = first & 0xFF;
    stream2 = *D_8016B434++;
    sub = D_8016B438 & 0x3F;
    player = (char *)D_801224C0 + index * 0x2D8;
    if (D_8016B44C == 1) {
        lo = D_8016B448 - 1;
        sub = (D_8016B458 & 0x3C) >> 2;
    }
    switch (D_8016B448) {
    case 3:
        slot = 9;
        if (index < 3 || (index == 3 && D_8016B4C1 != 0)) {
            u8 *rec = &D_8016B4B8[index * 3];

            slot += rec[1];
            lo = rec[1];
            hi = rec[0];
            sub = rec[2];
        }
        break;
    case 4:
        slot = D_8016B444 >= 0xB ? 0xB : 0;
        if (index == 0) {
            u8 *rec = &D_8016B4B8[0];

            slot += rec[1];
            lo = rec[1];
            hi = rec[0];
            sub = rec[2];
        } else if (D_8016B444 == 0x22 && index * 0x2D8 == 0x3608) {
            slot = 9;
            hi = 0x34;
            lo = 0;
            sub = 0;
        }
        break;
    case 5:
    case 6:
        slot = 0;
        if (index == 0) {
            u8 *rec = &D_8016B4B8[0];

            slot += rec[1];
            lo = rec[1];
            hi = rec[0];
            sub = rec[2];
        }
        break;
    default:
        break;
    }
    *(s32 *)player = -1;
    for (i = 4; i < 0x2D8; i++) {
        player[i] = 0;
    }
    *(s32 *)(player + 4) = hi % 100;
    *(s32 *)(player + 8) = -1;
    *(s32 *)(player + 0x104) = 0;
    *(s16 *)(player + 0x256) = 0xFFF;
    player[0x284] = (char)lo;
    *(f32 *)(player + 0x18) =
        (f32)((f64)(f32)(s16)*D_8016B434++ / 10.0);
    *(f32 *)(player + 0x100) =
        (f32)((f64)(-(f32)(s16)*D_8016B434++) / 10.0);
    *(f32 *)(player + 0x20) =
        (f32)((f64)(f32)(s16)*D_8016B434++ / 10.0);
    *(f32 *)(player + 0x24) = (f32)(s16)*D_8016B434++;
    *(f32 *)(player + 0x28) = (f32)(s16)*D_8016B434++;
    *(f32 *)(player + 0x2C) = (f32)(s16)*D_8016B434++;
    player[0x2C2] = (char)sub;
    *(f32 *)(player + 0x1C) = 0.0f;
    if (D_8016B4C8 != 0 && hi < 0x3E) {
        hi += 0x3E;
    }
    if (D_8013FCD4 != 0 || D_8016B448 == 3 || D_8016B448 == 4 ||
        D_8016B448 == 5 || D_8016B448 == 6) {
        *(f32 *)(player + 0x38) = D_80134A90;
        *(f32 *)(player + 0x34) = D_80134A90;
        *(f32 *)(player + 0x30) = D_80134A90;
        if (sub == 0) {
            *(s32 *)(player + 0xC) =
                func_8011D310(slot, (u8)lo, hi, D_8013FB3C);
        } else {
            *(s32 *)(player + 0xC) =
                func_8011D2B8(slot, (u8)lo, hi, D_8013FB3C);
        }
    } else {
        *(f32 *)(player + 0x38) = D_80134A94;
        *(f32 *)(player + 0x34) = D_80134A94;
        *(f32 *)(player + 0x30) = D_80134A94;
        *(s32 *)(player + 0xC) = func_8011D310(0, (u8)lo, hi, 0);
    }
    id = *(s32 *)(player + 4);
    if (id >= 0x3E) {
        id -= 0x3E;
        *(s32 *)(player + 4) = id;
    }
    switch (D_8016B448) {
    case 3: {
        s32 load = id + 0x33;

        if (id >= 0x34) {
            *(f32 *)(player + 0x38) = 1.0f;
            *(f32 *)(player + 0x34) = 1.0f;
            *(f32 *)(player + 0x30) = 1.0f;
            load = 0x34;
        }
        gameLoadModelChunks(player, load);
        break;
    }
    case 4:
        if (index == 0) {
            gameLoadModelChunks(player,
                                id + (D_8016B444 >= 0xB ? 0x33 : 0));
        } else {
            if (id >= 0x34) {
                *(f32 *)(player + 0x38) = 0.5f;
                *(f32 *)(player + 0x34) = 0.5f;
                *(f32 *)(player + 0x30) = 0.5f;
            }
            gameLoadModelChunks(player, id);
        }
        break;
    default:
        gameLoadModelChunks(player, id);
        break;
    }
    func_800AFCA0(player, stream2, 0);
    func_800B06C0(player, stream2, 0);
    func_800B085C(player);
    gamePreparePlayerModel((Struct_D_8020836C *)player);
    func_800B03E4((Struct_801224C0 *)player);
    gameInitEffectsForFighter(player);
    *(s32 *)player = 0;
    D_801224C8 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A2B58.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A30D0(void) {
    s32 i = D_8016B438 >> 6;
    (D_801224C0[i].unk0) = -1;
    (D_8016B468[i].unk10) = 0;
    (D_8016B468[i].unk0) = (D_8016B468[i].unk10);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_800A3138(void) {
    Struct_801224C0 *s;
    Struct_D_8012C3C4 temp;
    int idx;
    idx = D_8016B438 >> 6;
    s = &D_801224C0[idx];
    (temp.unk4) = *D_8016B434++;
    if ((s->unk0) != -1) {
        func_800AFCA0_func_800A3138(s, (temp.unk4), 0);
        func_800B06C0_func_800A3138(s, (temp.unk4), 0);
        func_800B085C_func_800A3138(s);
        gamePreparePlayerModel_func_800A3138(s);
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800A31E0(void) {
    int idx;
    idx = D_8016B438 >> 6;
    D_8016B468[idx].unk0 = D_8016B438 | 0x8000;
    D_8016B468[idx].unk4 = (float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unk8 = -(float)*(*((s16**)&D_8016B434))++ / 10.0;
    D_8016B468[idx].unkC = (float)*(*((s16**)&D_8016B434))++ / 10.0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800A32C0(void)
{
    int i;

    i = D_8016B438 >> 6;
    D_8016B468[i].unk10 = D_8016B438 | 0x8000;
    D_8016B468[i].unk14 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk18 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk1C = *(*((s16**)&D_8016B434))++;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800A3370(void) {
}
