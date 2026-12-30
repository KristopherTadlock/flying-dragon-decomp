#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameAdvanceMatchEventReadCursor_func_800B32EC(s32);
void func_800AFCA0_func_800B32EC();
void func_800B03E4_func_800B32EC(Struct_801224C0*);
void func_800B06C0_func_800B32EC(void*, s32, s32);
void func_800B085C_func_800B32EC(char*);
void func_800B0E40_func_800B32EC(char*);
void gamePreparePlayerModel_func_800B32EC(Struct_D_8020836C*);
void func_800B1184_func_800B32EC(Struct_801224C0*);
void gameReadMatchEventHeader_func_800B32EC(char*,u8*,u8*);
void gameAdvanceMatchEventReadCursor_func_800B33E0(s32);
void gameReadMatchEventHeader_func_800B33E0(char*,u8*,u8*);
void gameAdvanceMatchEventReadCursor_func_800B3508(s32);
void gameReadMatchEventHeader_func_800B3508(char*,u8*,u8*);
s32 func_800B035C_func_800B3844(char*);
void func_800B03E4_func_800B3844(Struct_801224C0*);
void func_800B0E40_func_800B3844(char*);
void func_800B1004_func_800B3844(char*);
void func_800B1184_func_800B3844(Struct_801224C0*);
void gameWriteMatchEventHeader_func_800B3A40(char*,char,char);
char* gameAllocMatchEventRecord_func_800B3A40();

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

   
    
void gameReplayMatchEventFighterSetup(void) {
    u8 v;
    s16 flag;
    u8 sp2B;
    u8 sp2A;
    Struct_D_80208FB4 *p;
    Struct_801224C0 *q;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader_func_800B32EC(p, &sp2B, &sp2A);
    v = p->unk8;
    if (v != 0) {
        flag = 2;
    } else {
        flag = 1;
    }
    gameMatchPlaybackFighterMask |= flag;
    q = &D_801224C0[v];
    q->unk2BC = (s32)p->unk10;
    q->unk174 = p->unkC;
    func_800AFCA0_func_800B32EC(q, p->unkA, 0, &gameMatchPlaybackFighterMask);
    gamePreparePlayerModel_func_800B32EC(q);
    func_800B06C0_func_800B32EC(q, p->unkA, 0);
    func_800B085C_func_800B32EC(q);
    func_800B0E40_func_800B32EC(q);
    func_800B1184_func_800B32EC(q);
    func_800B03E4_func_800B32EC(q);
    gameAdvanceMatchEventReadCursor_func_800B32EC(sp2A);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void gameReadMatchEventSnapshot(void) {
    Struct_801224C0 *q;
    Struct_801224C0 *r;
    u8 x;
    u8 y;
    Struct_D_80208FB4 *p;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader_func_800B33E0(p, &x, &y);
    r = D_801224C0 + 1;
    q = D_801224C0;
    (*((f32*)((char*)(q)+0x24))) = 0.0f;
    q->unk28 = (*((f32*)&(p->unk8)));
    q->unk2C = 0.0f;
    q->unk18 = (*((f32*)&(p->unkC)));
    q->unk20 = p->unk10;
    q->unk100 = p->unk14;
    q->unk10 = p->unk1A;
    q->unk2B9 = p->unk1C;
    (*((f32*)((char*)(r)+0x24))) = 0.0f;
    r->unk28 = p->unk20;
    r->unk2C = 0.0f;
    r->unk18 = p->unk24;
    r->unk20 = p->unk28;
    r->unk100 = p->unk2C;
    r->unk10 = p->unk32;
    r->unk2B9 = p->unk34;
    D_8020C2B4 = p->unk38;
    D_8020C2AC = p->unk3C;
    D_8020C2B0 = p->unk40;
    (*((f32*)&(gameMatchPlaybackSnapshotInterp.unk8))) = (*((f32*)&(p->unk8)));
    (*((f32*)&(gameMatchPlaybackSnapshotInterp.unkC))) = (*((f32*)&(p->unkC)));
    gameMatchPlaybackSnapshotInterp.unk10 = p->unk10;
    gameMatchPlaybackSnapshotInterp.unk14 = p->unk14;
    gameMatchPlaybackSnapshotInterp.unk20 = p->unk20;
    gameMatchPlaybackSnapshotInterp.unk24 = p->unk24;
    gameMatchPlaybackSnapshotInterp.unk28 = p->unk28;
    gameMatchPlaybackSnapshotInterp.unk2C = p->unk2C;
    gameAdvanceMatchEventReadCursor_func_800B33E0(y);
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800B3508(void) {
    Struct_801224C0 *q;
    u8 x;
    u8 y;
    Struct_D_80208FB4 *p;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader_func_800B3508(p, &x, &y);
    q = &D_801224C0[p->unk8];
    q->unk2C3 = 2;
    gameAdvanceMatchEventReadCursor_func_800B3508(y);
}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1DEEC.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gamePollMatchEventPlayback(void)  (include/prototypes.h has it
 * unspecified; gameMatchEventRingReadCursor is a struct pointer and gameMatchPlaybackFrame an
 * s32 in include/globals.h, both cast to the asm's word view.)
 *
 * Poll loop: calls gameDispatchMatchEventRecord until it returns nonzero
 * (returned as-is) or the unsigned counter gameMatchPlaybackFrame falls
 * below the word at (*gameMatchEventRingReadCursor)+4, in which case it returns
 * 0. Both globals are re-read on every iteration, as in the asm.
 */

s32 gameDispatchMatchEventRecord(void);

#ifdef NON_MATCHING
s32 gamePollMatchEventPlayback(void) {
    s32 result;
    for (;;) {
        result = gameDispatchMatchEventRecord();
        if (result != 0) {
            return result;
        }
        if ((u32)gameMatchPlaybackFrame < (u32)((s32 *)gameMatchEventRingReadCursor)[1]) {
            return 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/gamePollMatchEventPlayback.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameResetScreenFadeAndRumble_func_800B35FC();
void osSetThreadPri_func_800B35FC();
void func_800B6688_func_800B35FC();
s32 gameResetEffectState_func_800B35FC();
void func_800AFB10_func_800B35FC();
s32 gameDispatchMatchEventRecord_func_800B35FC();
s32 gamePollMatchEventPlayback_func_800B35FC();
void gameUpdateMatchPlaybackFighters_func_800B35FC();
void func_80097A98_func_800B35FC();
void gameUpdateEffects_func_800B35FC();
void func_800FFA98_func_800B35FC();
s32 gameRunMatchEventPlaybackUntilFrame_func_800B35FC(s32 arg) {
    s32 ret;
    gameResetScreenFadeAndRumble_func_800B35FC(arg);
    D_8016B514 = 0;
    gameMatchPlaybackHoldFighterUpdate = 1;
    osSetThreadPri_func_800B35FC(0, 0xF);
    func_800B6688_func_800B35FC();
    gameResetEffectState_func_800B35FC();
    (D_801224C0->unk104) &= ~0x20000000;
    (*((s32*)((char*)(D_801224C0)+0x3DC))) &= ~0x20000000;
    (*((u8*)((char*)(D_801224C0)+0x59B))) = 0;
    (D_801224C0->unk2C3) = (*((u8*)((char*)(D_801224C0)+0x59B)));
    (*((u8*)((char*)(D_801224C0)+0x591))) = 0;
    (D_801224C0->unk2B9) = (*((u8*)((char*)(D_801224C0)+0x591)));
    func_800AFB10_func_800B35FC(0, &D_801224C0, ~0x20000000);
    gameMatchPlaybackFighterMask = 0;
    gameMatchPlaybackState = 1;
    (*((s32*)&gameMatchEventRingReadCursor)) = gameMatchEventRingOldest;
    ret = gameDispatchMatchEventRecord_func_800B35FC();
    if (ret == 0) {
        for (;;) {
            gameMatchPlaybackFrame = gameMatchPlaybackFrame + 1;
            D_801224A4 &= -0x100;
            ret = gamePollMatchEventPlayback_func_800B35FC();
            if (ret != 0) {
                break;
            }
            if (gameMatchPlaybackFrame + 2 >= arg && gameMatchPlaybackFighterMask == 3) {
                gameMatchPlaybackHoldFighterUpdate = 0;
            }
            gameUpdateMatchPlaybackFighters_func_800B35FC(1);
            func_80097A98_func_800B35FC();
            gameUpdateEffects_func_800B35FC();
            func_800FFA98_func_800B35FC();
            if (gameMatchPlaybackFighterMask == 3 && gameMatchPlaybackFrame >= arg) {
                break;
            }
        }
    }
    osSetThreadPri_func_800B35FC(0, 5);
    gameMatchPlaybackHoldFighterUpdate = 0;
    gameMatchPlaybackState = 2;
    return ret;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameFinishMatchEventPlayback(void) {
    (D_801224C0->unk104) |= 0x20000000;
    (*((s32*)((char*)(D_801224C0)+0x3DC))) |= 0x20000000;
    (*((u8*)((char*)(D_801224C0)+0x59B))) = 0;
    (D_801224C0->unk2C3) = (*((u8*)((char*)(D_801224C0)+0x59B)));
    (*((u8*)((char*)(D_801224C0)+0x591))) = 0;
    (D_801224C0->unk2B9) = (*((u8*)((char*)(D_801224C0)+0x591)));
    gameMatchPlaybackState = 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void gameUpdateMatchPlaybackFighters(int arg0) {
    Struct_801224C0 *p;
    int i;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk2B8 != 0 || p->unk2B9 != 0) {
            if (gameMatchPlaybackHoldFighterUpdate == 0) {
                func_800B03E4_func_800B3844(p);
            }
            if (p->unk2B8 != 0) {
                p->unk2B8 -= arg0;
            }
        } else {
            if (p->unk2C3 != 0) {
                p->unk2C3 -= arg0;
                func_800B1184_func_800B3844(p);
                func_800B035C_func_800B3844(p);
                func_800B1004_func_800B3844(p);
                func_800B0E40_func_800B3844(p);
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            }
            func_800B035C_func_800B3844(p);
            func_800B1184_func_800B3844(p);
            if (p->unk2B8 != 0) {
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            } else {
                func_800B1004_func_800B3844(p);
                func_800B0E40_func_800B3844(p);
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4_func_800B3844(p);
                }
            }
        }
        p++;
    }
    if (D_8020AD40 == 0) {
        if (D_801224C0[0].unk8 != -1) {
            D_801224A4 |= D_801224C0[0].unk1C8[D_801224C0[0].unk8] & 8;
        }
        if (D_801224C0[1].unk8 != -1) {
            D_801224A4 |= D_801224C0[1].unk1C8[D_801224C0[1].unk8] & 8;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void gameAdvanceMatchEventReadCursor(int a0) {
    (*((char**)&gameMatchEventRingReadCursor)) += a0;
    if (((char*)gameMatchEventRingReadCursor)[1] == 0) {
        (*((char**)&gameMatchEventRingReadCursor)) = (*((char**)&gameMatchEventRingBuffer));
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameWriteMatchEventEffectSpawn(unsigned short arg0, unsigned short arg1, unsigned short arg2, char *arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9) {
    char *p;
    p = gameAllocMatchEventRecord_func_800B3A40(0x3C);
    gameWriteMatchEventHeader_func_800B3A40(p, 2, 0x3C);
    (*((u16*)((char*)(p)+0x8))) = arg0;
    (*((u16*)((char*)(p)+0xA))) = arg1;
    (*((u16*)((char*)(p)+0xC))) = arg2;
    (*((char**)((char*)(p)+0x10))) = arg3;
    if (arg3 != 0) {
        (*((f32*)((char*)(p)+0x14))) = (*((f32*)((char*)(arg3))));
        (*((f32*)((char*)(p)+0x18))) = (*((f32*)((char*)(arg3)+0x4)));
        (*((f32*)((char*)(p)+0x1C))) = (*((f32*)((char*)(arg3)+0x8)));
        (*((s32*)((char*)(p)+0x20))) = (*((s32*)((char*)(arg3)+0xC)));
        (*((char**)((char*)(p)+0x10))) = (char *)&(*((f32*)((char*)(p)+0x14)));
    }
    (*((s32*)((char*)(p)+0x24))) = arg4;
    (*((s32*)((char*)(p)+0x28))) = arg5;
    (*((s32*)((char*)(p)+0x2C))) = arg6;
    (*((f32*)((char*)(p)+0x30))) = arg7;
    (*((s32*)((char*)(p)+0x34))) = arg8;
    (*((s32*)((char*)(p)+0x38))) = arg9;
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f1DEEC.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameReplayMatchEventEffectSpawn(void)
 * (include/prototypes.h has an unspecified s32 gameReplayMatchEventEffectSpawn();
 * the asm returns gameAdvanceMatchEventReadCursor's v0, but that callee's header
 * prototype is void, so the clean C calls it and returns 0 --
 * the passthrough is not representable against the header.
 * gameMatchEventRingReadCursor and D_8020A7E0 are header struct pointers, cast
 * to char* at the use site. The asm loop over the 14 entries
 * is unrolled 4x with a 2-entry prologue; clean C is rolled.)
 *
 * rec is gameMatchEventRingReadCursor+8. If bit 0x8000 of the u16 at rec+0 is
 * set, each of the 14 entries (stride 0x2C) at D_8020A7E0
 * whose u16 at +0x14 is not 0xFFFF and whose u16 at +0x16
 * equals the u16 at rec+2 gets that flags word stored through
 * the u16 pointer at entry+0. Otherwise gameSpawnEffect is
 * called with the rec fields (u16s at +0/+2/+4, words at
 * +8/+0x1C/+0x20/+0x24, f32 at +0x28, words at +0x2C/+0x30).
 * Either way gameReadMatchEventHeader(gameMatchEventRingReadCursor, &hi, &lo) fills two
 * stack bytes and gameAdvanceMatchEventReadCursor(lo) is called.
 */

#ifdef NON_MATCHING
s32 gameReplayMatchEventEffectSpawn(void) {
    char *rec = (char *)gameMatchEventRingReadCursor + 8;
    u16 flags = *(u16 *)rec;
    u8 hi;
    u8 lo;

    if ((flags & 0x8000) != 0) {
        char *entry = (char *)D_8020A7E0;
        s32 i;
        for (i = 0; i < 14; i++, entry += 0x2C) {
            if (*(u16 *)(entry + 0x14) != 0xFFFF
                && *(u16 *)(entry + 0x16) == *(u16 *)(rec + 2)) {
                **(u16 **)entry = flags;
            }
        }
    } else {
        gameSpawnEffect(flags, *(u16 *)(rec + 2), *(u16 *)(rec + 4),
                      *(void **)(rec + 8), *(s32 *)(rec + 0x1C),
                      *(s32 *)(rec + 0x20), *(void **)(rec + 0x24),
                      *(f32 *)(rec + 0x28), *(s32 *)(rec + 0x2C),
                      *(s32 *)(rec + 0x30));
    }
    gameReadMatchEventHeader((char *)gameMatchEventRingReadCursor, &hi, &lo);
    gameAdvanceMatchEventReadCursor(lo);
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/gameReplayMatchEventEffectSpawn.s")
#endif
