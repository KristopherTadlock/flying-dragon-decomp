#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* gameMalloc_func_800B2960(s32);
void gameWriteMatchEventHeader_func_800B29E0(char*,char,char);
char* gameAllocMatchEventRecord_func_800B29E0();
void gameWriteMatchEventHeader_func_800B2A68(char*,char,char);
char* gameAllocMatchEventRecord_func_800B2A68();
void gameWriteMatchEventHeader_func_800B2BD0(char*,char,char);
char* gameAllocMatchEventRecord_func_800B2BD0();
void gameWriteMatchEventSnapshot_func_800B2C3C(void);
void gameWriteMatchEventHeader_func_800B2C3C(char*,char,char);
char* gameAllocMatchEventRecord_func_800B2C3C();
s32 gameWaitFrames_func_800B2C98();
void gameWaitFrameCounterChange_func_800B2C98();
void func_80097A98_func_800B2C98();
s32 gameRand_func_800B2C98(void);
s32 gameSetScreenFadeState_func_800B2C98(s32);
void gameResetScreenFadeAndRumble_func_800B2C98();
void gameFinishMatchEventPlayback_func_800B2C98(void);
void gameUpdateMatchPlaybackFighters_func_800B2C98(s32);
void gameLoadIndexedTextureDesc_func_800B2C98(s32);
void func_800C07EC_func_800B2C98(s32);
char* func_800C0A68_func_800B2C98(s32);
void func_800C1A64_func_800B2C98(char*);
void gameUpdateEffects_func_800B2C98(void);
void func_800FFA98_func_800B2C98(void);
void osSetThreadPri_func_800B2C98(Struct_D_80134320*, int);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameAllocMatchEventRing(void) {
    gameMatchPlaybackState = gameMatchEventLogEnded = 0;
    gameMatchEventRingBuffer = gameMalloc_func_800B2960(0x3E84);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameResetMatchEventRing(void) {
    gameMatchPlaybackState = gameMatchEventLogEnded = 0;
    gameMatchEventRingOldest = gameMatchEventRingWriteCursor = gameMatchEventRingBuffer;
    gameMatchEventRingEnd = gameMatchEventRingOldest + 0x3E80;
    *(int *)gameMatchEventRingOldest = 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameWriteMatchEventFighterSetup(Struct_801224C0 *arg0, s32 arg1, s32 arg2) {
    char *p;
    if (gameMatchEventLogEnded == 0) {
        p = gameAllocMatchEventRecord_func_800B29E0(0x14, arg1, arg2, arg0);
        gameWriteMatchEventHeader_func_800B29E0(p, 1, 0x14);
        (*((u8*)((char*)(p)+0x8))) = ((u32)arg0 - (u32)D_801224C0) / 0x2D8;
        (*((s16*)((char*)(p)+0xA))) = (arg0->unk8);
        (*((f32*)((char*)(p)+0x10))) = D_8013FCEC;
        (*((s16*)((char*)(p)+0xC))) = (arg0->unk174);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameWriteMatchEventSnapshot(void) {
    char *o;
    Struct_801224C0 *p;
    Struct_801224C0 *q;
    if (gameMatchEventLogEnded == 0) {
        o = gameAllocMatchEventRecord_func_800B2A68(0x44);
        gameWriteMatchEventHeader_func_800B2A68(o, 3, 0x44);
        p = D_801224C0; q = D_801224C0 + 1; (*((s16*)((char*)(o)+0x18))) = 0;
        if ((p->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x18))) |= 1;
        }
        (*((f32*)((char*)(o)+0x8))) = (gameMatchEventSnapshotStaging0.unk0);
        (*((f32*)((char*)(o)+0xC))) = (gameMatchEventSnapshotStaging0.unk4);
        (*((f32*)((char*)(o)+0x10))) = (gameMatchEventSnapshotStaging0.unk8);
        (*((f32*)((char*)(o)+0x14))) = (gameMatchEventSnapshotStaging0.unkC);
        (*((s16*)((char*)(o)+0x1A))) = (gameMatchEventSnapshotStaging0.unk10);
        (*((u8*)((char*)(o)+0x1C))) = (p->unk2B9);
        (*((s16*)((char*)(o)+0x30))) = 0;
        if ((q->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x30))) |= 1;
        }
        (*((f32*)((char*)(o)+0x20))) = (gameMatchEventSnapshotStaging0.unk14);
        (*((f32*)((char*)(o)+0x24))) = (gameMatchEventSnapshotStaging0.unk18);
        (*((f32*)((char*)(o)+0x28))) = (gameMatchEventSnapshotStaging0.unk1C);
        (*((f32*)((char*)(o)+0x2C))) = (gameMatchEventSnapshotStaging0.unk20);
        (*((s16*)((char*)(o)+0x32))) = (gameMatchEventSnapshotStaging0.unk24);
        (*((u8*)((char*)(o)+0x34))) = (q->unk2B9);
        (*((f32*)((char*)(o)+0x38))) = D_8020C2B4;
        (*((f32*)((char*)(o)+0x3C))) = D_8020C2AC;
        (*((f32*)((char*)(o)+0x40))) = D_8020C2B0;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameStageMatchEventSnapshotFighter(Struct_801224C0*a0){
char*dst;
dst=(a0==D_801224C0)?((char*)&gameMatchEventSnapshotStaging0):((char*)&gameMatchEventSnapshotStaging1);
(*((f32*)((char*)(dst))))=(a0->unk28);(*((f32*)((char*)(dst)+0x4)))=(a0->unk18);(*((f32*)((char*)(dst)+0x8)))=(a0->unk20);(*((f32*)((char*)(dst)+0xC)))=(a0->unk100);(*((s16*)((char*)(dst)+0x10)))=(a0->unk10);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800B2BD0(Struct_801224C0 *arg0) {
    Struct_801224C0 *p;
    if (gameMatchEventLogEnded == 0) {
        p = gameAllocMatchEventRecord_func_800B2BD0(0xC);
        gameWriteMatchEventHeader_func_800B2BD0(p, 4, 0xC);
        (*((u8*)&(p->unk8))) = ((unsigned int)arg0 - (unsigned int)D_801224C0) / 0x2D8;
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void gameEndMatchEventLog(void) {
    if (gameMatchEventLogEnded == 0) {
        gameMatchEventLogEnded = 1;
        gameWriteMatchEventSnapshot_func_800B2C3C();
        gameWriteMatchEventHeader_func_800B2C3C(gameAllocMatchEventRecord_func_800B2C3C(8), 0x63, 8);
        gameMatchEventLogEndFrame = gameFrameCount;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


















void func_800B2C98(void) {
    char *p;
    s32 hi;
    Struct_D_8012A650 *q;
    if (D_8020FEF0 < 2) {
        gameLoadIndexedTextureDesc_func_800B2C98(1);
        p = func_800C0A68_func_800B2C98(1);
        gameResetScreenFadeAndRumble_func_800B2C98();
        func_800C1A64_func_800B2C98((*((s32*)((char*)(p)+0x10))));
        hi = gameRand_func_800B2C98() % 5;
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
            gameSetScreenFadeState_func_800B2C98(0);
            while (1) {
                D_801224A4 &= ~0xFF;
                gameWaitFrameCounterChange_func_800B2C98(1);
                gameMatchPlaybackFrame += 1;
                if (gamePollMatchEventPlayback() != 0) {
                    break;
                }
                osSetThreadPri_func_800B2C98(0, 0xF);
                gameUpdateMatchPlaybackFighters_func_800B2C98(1);
                gameUpdateEffects_func_800B2C98();
                func_800FFA98_func_800B2C98();
                func_80097A98_func_800B2C98();
                osSetThreadPri_func_800B2C98(0, 5);
                if ((*((s32*)&gamePadHeld)) & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094 = 0;
        D_8013F96C = 0;
        gameFinishMatchEventPlayback_func_800B2C98();
        D_801224A4 |= 0x80000000;
        gameResetScreenFadeAndRumble_func_800B2C98();
        gameWaitFrames_func_800B2C98(0);
        func_800C07EC_func_800B2C98(1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameWriteMatchEventHeader(char *arg0, char arg1, char arg2) {
    (*((char*)((char*)(arg0)))) = arg1;
    (*((char*)((char*)(arg0)+0x1))) = arg2;
    (*((s16*)((char*)(arg0)+0x2))) = D_8020C050;
    (*((s32*)((char*)(arg0)+0x4))) = gameFrameCount;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameReadMatchEventHeader(char *a0, u8 *a1, u8 *a2) {
    *a1 = (*((u8*)((char*)(a0))));
    *a2 = (*((u8*)((char*)(a0)+0x1)));
    D_8020C050 = (*((u16*)((char*)(a0)+0x2)));
    gameMatchPlaybackFrame = (*((s32*)((char*)(a0)+0x4)));
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

char *gameAllocMatchEventRecord(int a) {
    char *p;
    char *q;
    *(int *)(*((char**)&gameMatchEventRingWriteCursor)) = 0;
    p = (*((char**)&gameMatchEventRingWriteCursor));
    q = p + a;
    if (q >= (*((char**)&gameMatchEventRingEnd))) {
        if ((*((char**)&gameMatchEventRingOldest)) >= p) {
            (*((char**)&gameMatchEventRingOldest)) = (*((char**)&gameMatchEventRingBuffer));
        }
        p = (*((char**)&gameMatchEventRingBuffer));
        q = p + a;
    }
    while ((*((char**)&gameMatchEventRingOldest)) >= p && q >= (*((char**)&gameMatchEventRingOldest))) {
        if ((*((char**)&gameMatchEventRingOldest))[1] != 0) {
            (*((char**)&gameMatchEventRingOldest)) += (unsigned char)(*((char**)&gameMatchEventRingOldest))[1];
        } else {
            (*((char**)&gameMatchEventRingOldest)) = (*((char**)&gameMatchEventRingBuffer));
            break;
        }
    }
    (*((char**)&gameMatchEventRingWriteCursor)) = q;
    return p;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

u8 gameComputeMatchPlaybackSnapshotDelta(Struct_D_80208FA4 *arg0, s32 len) {
    s32 masked;
    u8 type;
    for (len = arg0->unk1; ; len = arg0->unk1) {
        type = arg0->unk0;
        masked = (u8) len;
        if (type == 0x63) return 0x63;
        if (type == 3) break;
        arg0 = (Struct_D_80208FA4 *) ((u8 *) arg0 + masked);
        len = arg0->unk1;
        if (len == 0) {
            arg0 = gameMatchEventRingBuffer;
        }
    }
    D_80208FC8 = (arg0->unk8 - gameMatchPlaybackSnapshotInterp.unk8) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FCC = (arg0->unkC - gameMatchPlaybackSnapshotInterp.unkC) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FD0 = (arg0->unk10 - gameMatchPlaybackSnapshotInterp.unk10) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FD4 = (arg0->unk14 - gameMatchPlaybackSnapshotInterp.unk14) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE0 = (arg0->unk20 - gameMatchPlaybackSnapshotInterp.unk20) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE4 = (arg0->unk24 - gameMatchPlaybackSnapshotInterp.unk24) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FE8 = (arg0->unk28 - gameMatchPlaybackSnapshotInterp.unk28) / (gameMatchPlaybackState ? 2 : 1);
    D_80208FEC = (arg0->unk2C - gameMatchPlaybackSnapshotInterp.unk2C) / (gameMatchPlaybackState ? 2 : 1);
    return 3;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameApplyMatchPlaybackSnapshotDelta(void) {
    Struct_801224C0 *q = D_801224C0;
    Struct_801224C0 *p = D_801224C0 + 1;
    q->unk18 += gameMatchPlaybackSnapshotInterp.unkC;
    q->unk20 += gameMatchPlaybackSnapshotInterp.unk10;
    q->unk100 += gameMatchPlaybackSnapshotInterp.unk14;
    p->unk18 += gameMatchPlaybackSnapshotInterp.unk24;
    p->unk20 += gameMatchPlaybackSnapshotInterp.unk28;
    p->unk100 += gameMatchPlaybackSnapshotInterp.unk2C;
}
