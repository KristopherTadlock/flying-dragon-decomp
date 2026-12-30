#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gamePlaySound_func_800A34E4();
s32 gameRomDmaRead_func_800A3F24(s32, s32, s32);
void* gameMalloc_func_800A3F24(s32);
s32 gameWaitFrames_func_800A3F98();
s32 func_8011C920_func_800A4338();

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A34E4(void) {
    gamePlaySound_func_800A34E4(D_8016B438);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800A3508(void) {
    return ((s32 (**)())&D_80129060)[D_8016B438]();
}

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/fE0E4.c.
 * func_800A3540, 1252B. No prototype in prototypes.h;
 * D_8013F59C absent from globals.h, local extern.
 * Light-record reader: D_8016B438 is the header word,
 * D_8016B434 a u16 cursor advanced past each value
 * read, D_8013F690 a byte record and D_8016B46C a
 * record base (fields by offset; light records are
 * 12 bytes at base+12*i, f32 at +0xC/+0x10, s8 at
 * +0x14/+0x15/+0x16). Each light also builds a stack
 * record {f32, f32, s8, s8, s8} passed to
 * gameComputeLightDirection(record, dir, color) with
 * per-index dir/color pairs (&D_8013F698,&D_8013F694),
 * (&D_8013F6A0,&D_8013F69C), (&D_8013F6A8,&D_8013F6A4),
 * (D_8013F6B0,D_8013F6AC), (D_8013F6B8,D_8013F6B4),
 * (D_8013F6C0,D_8013F6BC), (D_8013F708,D_8013F6C4);
 * indices >= 7 compute nothing. Without header bit
 * 0x800: count = D_8013F59C = (header>>8)&7, header
 * low byte to D_8013F690[0] and base+8, next cursor
 * u16's high/low bytes to D_8013F690[1]/[2] and
 * base+9/+0xA, cursor advances; then count lights,
 * each reading s16, s16 (stored as f32 at record
 * +0xC/+0x10 and the stack record), then a u16 whose
 * high byte, low byte and the following u16's low
 * byte go to record/stack s8 fields, cursor advancing
 * per value, and computing the direction for its
 * index. With bit 0x800 and index (header>>8)&7 == 0:
 * the same header/byte stores as above, cursor
 * advances once, done. With bit 0x800 and index != 0:
 * one light at that index, but the s8 fields come
 * first (header low byte, then cursor u16 high/low,
 * cursor advances) and the two s16 f32 fields after
 * (cursor advancing per value); direction computed
 * for index-1.
 */

#ifdef NON_MATCHING
extern s32 D_8013F59C;

typedef struct {
    f32 unk0;
    f32 unk4;
    s8 unk8;
    s8 unk9;
    s8 unkA;
} LightViewA3540;

#define COMPUTE_LIGHT(index)                                           \
    switch (index) {                                                   \
    case 0:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F698,   \
                                  (u8 *)&D_8013F694);                  \
        break;                                                         \
    case 1:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F6A0,   \
                                  (u8 *)&D_8013F69C);                  \
        break;                                                         \
    case 2:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F6A8,   \
                                  (u8 *)&D_8013F6A4);                  \
        break;                                                         \
    case 3:                                                            \
        gameComputeLightDirection((char *)&light, D_8013F6B0,          \
                                  D_8013F6AC);                         \
        break;                                                         \
    case 4:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F6B8,    \
                                  (u8 *)D_8013F6B4);                   \
        break;                                                         \
    case 5:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F6C0,    \
                                  (u8 *)D_8013F6BC);                   \
        break;                                                         \
    case 6:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F708,    \
                                  (u8 *)D_8013F6C4);                   \
        break;                                                         \
    }

void func_800A3540(void) {
    s32 header = D_8016B438;
    char *base = (char *)D_8016B46C;
    LightViewA3540 light;

    if (!(header & 0x800)) {
        s32 i;

        D_8013F59C = (header >> 8) & 7;
        D_8013F690[0] = header;
        base[8] = header;
        D_8013F690[1] = *D_8016B434 >> 8;
        base[9] = *D_8016B434 >> 8;
        D_8013F690[2] = *D_8016B434;
        base[0xA] = *D_8016B434;
        D_8016B434++;
        for (i = 0; i < D_8013F59C; i++) {
            char *record = base + i * 12;

            light.unk0 = (f32)(s16)*D_8016B434;
            *(f32 *)(record + 0xC) = light.unk0;
            D_8016B434++;
            light.unk4 = (f32)(s16)*D_8016B434;
            *(f32 *)(record + 0x10) = light.unk4;
            D_8016B434++;
            light.unk8 = *D_8016B434 >> 8;
            record[0x14] = light.unk8;
            light.unk9 = *D_8016B434;
            record[0x15] = light.unk9;
            D_8016B434++;
            light.unkA = *D_8016B434;
            record[0x16] = light.unkA;
            D_8016B434++;
            COMPUTE_LIGHT(i);
        }
        return;
    }
    if (((header >> 8) & 7) == 0) {
        D_8013F690[0] = header;
        base[8] = header;
        D_8013F690[1] = *D_8016B434 >> 8;
        base[9] = *D_8016B434 >> 8;
        D_8013F690[2] = *D_8016B434;
        base[0xA] = *D_8016B434;
        D_8016B434++;
        return;
    }
    {
        s32 index = (header >> 8) & 7;
        char *record = base + index * 12;

        light.unk8 = header;
        record[0x14] = light.unk8;
        light.unk9 = *D_8016B434 >> 8;
        record[0x15] = light.unk9;
        light.unkA = *D_8016B434;
        record[0x16] = light.unkA;
        D_8016B434++;
        light.unk0 = (f32)(s16)*D_8016B434;
        *(f32 *)(record + 0xC) = light.unk0;
        D_8016B434++;
        light.unk4 = (f32)(s16)*D_8016B434;
        *(f32 *)(record + 0x10) = light.unk4;
        D_8016B434++;
        COMPUTE_LIGHT(index - 1);
    }
}
#undef COMPUTE_LIGHT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3540.s")
#endif

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/fE0E4.c.
 * func_800A3A24, 1056B. No prototype in prototypes.h;
 * D_8013FB88 absent from globals.h, local extern;
 * gamePerspectiveFovy is s32 in globals.h, cast to f32*;
 * D_8016B470 struct pointer cast to char*. No calls.
 * Command-stream parser over the u16 cursor D_8016B434,
 * command word D_8016B438. Bit 0x800 clear: type =
 * (cmd >> 8) & 7, sub = (cmd >> 5) & 7; reads a u16 id
 * and an s16 scaled by 1/64, plus two more scaled s16
 * when sub == 0. Type 0 stores id and the three floats
 * at D_8016B470 +0/+4/+8/+0xC (floats 2-3 are stack
 * garbage when sub != 0, as in the asm). Other types use
 * record D_8016B470 + (type - 1) * 44: sub 0 stores id /
 * floats at +0x1C/+0x20/+0x24/+0x28 and zeroes floats
 * +0x2C/+0x30/+0x34, sub 1 at +0x38/+0x3C, sub 2 at
 * +0x40/+0x44. Bit 0x800 set, by type: 0 sets
 * D_8013FB88 = 1, D_8013FB70/D_8013FB74 from two u16,
 * D_8013FB78/D_8013FB7C and D_8013FB80/D_8013FB84 from
 * the high/low bytes of the next two u16, and clears
 * D_8013FB88 when the first two are equal; 1 sets
 * D_8013FB88 = 2 and reads D_8013FB70/D_8013FB74; 2
 * reads three u16 as floats into gamePerspectiveFovy/gamePerspectiveNear/
 * gamePerspectiveFar, substituting 33.0f/20.0f/2000.0f when a
 * value is zero.
 */

#ifdef NON_MATCHING
extern s32 D_8013FB88;

void func_800A3A24(void) {
    s32 cmd = D_8016B438;
    s32 type = (cmd >> 8) & 7;
    s32 sub;
    s32 id;
    f32 x;
    f32 y;
    f32 z;
    char *rec;
    u16 w;
    f32 v;

    if ((cmd & 0x800) == 0) {
        sub = (cmd >> 5) & 7;
        id = *D_8016B434++;
        x = (f32)(s16)*D_8016B434++ * 0.015625f;
        if (sub == 0) {
            y = (f32)(s16)*D_8016B434++ * 0.015625f;
            z = (f32)(s16)*D_8016B434++ * 0.015625f;
        }
        if (type == 0) {
            *(s32 *)D_8016B470 = id;
            *(f32 *)((char *)D_8016B470 + 4) = x;
            *(f32 *)((char *)D_8016B470 + 8) = y;
            *(f32 *)((char *)D_8016B470 + 0xC) = z;
            return;
        }
        rec = (char *)D_8016B470 + (type - 1) * 44;
        if (sub == 0) {
            *(s32 *)(rec + 0x1C) = id;
            *(f32 *)(rec + 0x20) = x;
            *(f32 *)(rec + 0x24) = y;
            *(f32 *)(rec + 0x28) = z;
            *(f32 *)(rec + 0x34) = 0.0f;
            *(f32 *)(rec + 0x30) = *(f32 *)(rec + 0x34);
            *(f32 *)(rec + 0x2C) = *(f32 *)(rec + 0x34);
        } else if (sub == 1) {
            *(s32 *)(rec + 0x38) = id;
            *(f32 *)(rec + 0x3C) = x;
        } else if (sub == 2) {
            *(s32 *)(rec + 0x40) = id;
            *(f32 *)(rec + 0x44) = x;
        }
        return;
    }
    if (type == 0) {
        D_8013FB88 = 1;
        D_8013FB70 = *D_8016B434++;
        D_8013FB74 = *D_8016B434++;
        w = *D_8016B434;
        D_8013FB78 = w >> 8;
        D_8013FB7C = w & 0xFF;
        D_8016B434++;
        w = *D_8016B434;
        D_8013FB80 = w >> 8;
        D_8013FB84 = w & 0xFF;
        D_8016B434++;
        if (D_8013FB74 == D_8013FB70) {
            D_8013FB88 = 0;
        }
    } else if (type == 1) {
        D_8013FB88 = 2;
        D_8013FB70 = *D_8016B434++;
        D_8013FB74 = *D_8016B434++;
    } else if (type == 2) {
        v = (f32)*D_8016B434++;
        *(f32 *)&gamePerspectiveFovy = v > 0.0f ? v : 33.0f;
        v = (f32)*D_8016B434++;
        gamePerspectiveNear = v > 0.0f ? v : 20.0f;
        v = (f32)*D_8016B434++;
        gamePerspectiveFar = v > 0.0f ? v : 2000.0f;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3A24.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438 >> 6;
    (D_8016B468[i].unk20) = *D_8016B434; D_8016B434++;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk24) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk28) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk2C) = t * 0.015625f;
    (D_8016B468[i].unk30) = *D_8016B434; D_8016B434++;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



int func_800A3F24(int a,int b){
int ret;
int start;
int size;
Struct_D_80129040*e;
e=&(((Struct_D_80129040**)&D_80129040)[a])[b];
start=e->unk0;
size=e->unk4-start;
if(size!=0){
ret=gameMalloc_func_800A3F24(size);
gameRomDmaRead_func_800A3F24(start,ret,size);
}else{
ret=0;
}
return ret;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800A3F98(void) {
    s32 i;
    gameScreenOverlay.mode = 0xFF;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = 0x140;
    gameScreenOverlay.height = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = 0;
    i = 0;
    do {
        gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = i;
        gameWaitFrames_func_800A3F98(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = gameScreenOverlay.alpha = 0xFF;
    gameWaitFrames_func_800A3F98(0);
    gameScreenOverlay.mode = 0;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/fE0E4.c.
 * Best known diff: 4 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A4044(s32 step)   (prototype: include/prototypes.h)
 *
 * Fade/reset sequence. Sets the rectangle at gameScreenOverlay to
 * {0xFF, 0, 0, 0, 0x140, 0xF0} (s16s) with colour bytes +0xC..+0xF
 * zero, then ramps the colour bytes 0, step, 2*step, ... while
 * below 0x100-step, calling gameWaitFrames(0) (frame wait) per step.
 * Then sets the colour bytes to 0xFF, waits a frame, zeroes
 * D_8013FB10/D_8013FB40/D_8013FA00/D_8013FCD4, writes -1 to the
 * first word of each of the D_801224C4 fighter records (stride
 * 0x2D8 at D_801224C0; count re-read per iteration), and waits a
 * final frame. D_8013FB10/D_8013FB40 are not in include/globals.h
 * yet -- local externs below.
 */

extern s32 D_8013FB10; /* header gap */
extern s32 D_8013FB40; /* header gap */

#ifdef NON_MATCHING
void func_800A4044(s32 step) {
    s32 limit = 0x100 - step;
    s32 v = 0;
    s32 i;
    gameScreenOverlay.mode = 0xFF;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = 0x140;
    gameScreenOverlay.height = 0xF0;
    gameScreenOverlay.red = 0;
    gameScreenOverlay.green = 0;
    gameScreenOverlay.blue = 0;
    gameScreenOverlay.alpha = 0;
    if (limit > 0) {
        for (v = 0; v < limit; v += step) {
            gameScreenOverlay.alpha = (u8)v;
            gameScreenOverlay.blue = (u8)v;
            gameScreenOverlay.green = (u8)v;
            gameScreenOverlay.red = (u8)v;
            gameWaitFrames(0);
        }
        v = 0;
    }
    gameScreenOverlay.alpha = 0xFF;
    gameScreenOverlay.blue = 0xFF;
    gameScreenOverlay.green = 0xFF;
    gameScreenOverlay.red = 0xFF;
    gameWaitFrames(0);
    D_8013FB10 = 0;
    D_8013FB40 = 0;
    D_8013FA00 = 0;
    D_8013FCD4 = 0;
    for (i = v; i < D_801224C4; i++) {
        *(s32 *)((char *)D_801224C0 + i * 0x2D8) = -1;
    }
    gameWaitFrames(0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4044.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A4178(char *arg0, int arg1) {
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 0x8000) {
        if ((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 1) {
            (*((f32*)((char*)(arg0)+0x18))) += (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) += (D_8016B468[arg1].unk8);
            (*((f32*)((char*)(arg0)+0x20))) += (D_8016B468[arg1].unkC);
            if (!((*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) & 2)) {
                (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x18))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x4)));
            (*((f32*)((char*)(arg0)+0x100))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0x8)));
            (*((f32*)((char*)(arg0)+0x20))) = (*((f32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))+0xC)));
            (*((s32*)((char*)(&((*(Struct_D_8016B468 *)(arg1 * 0x40 + (int)D_8016B468))))))) &= 0xFFFF7FFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800A4258(char *arg0, int arg1) {
    if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 0x8000) {
        if ((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 1) {
            (*((f32*)((char*)(arg0)+0x24))) += (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) += (D_8016B468[arg1].unk18);
            (*((f32*)((char*)(arg0)+0x2C))) += (D_8016B468[arg1].unk1C);
            if (!((*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) & 2)) {
                (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
            }
        } else {
            (*((f32*)((char*)(arg0)+0x24))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x14)));
            (*((f32*)((char*)(arg0)+0x28))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x18)));
            (*((f32*)((char*)(arg0)+0x2C))) = (*((f32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x1C)));
            (*((s32*)((char*)(((Struct_D_8016B468 *)(arg1 * 0x40 + (char *)D_8016B468)))+0x10))) &= ~0x8000;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800A4338(char *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20))) != 0) {
        (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x20)))--;
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x24)));
        x = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x34)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x28)));
        y = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x38)));
        (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C))) += (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x2C)));
        z = (*((f32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x3C)));
        func_8011C920_func_800A4338((*((s32*)((char*)(arg0)+0xC))), (*((s32*)((char*)(&((*(Struct_D_8016B468*)(arg1 * 64 + (int)D_8016B468))))+0x30))), x, y, z);
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int gameClampAddU8(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) {
            r = 0xFF;
        }
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}
