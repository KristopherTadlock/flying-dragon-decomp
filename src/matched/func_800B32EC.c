/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

   
    
void gameReplayMatchEventFighterSetup(void) {
    u8 v;
    s16 flag;
    u8 sp2B;
    u8 sp2A;
    Struct_D_80208FB4 *p;
    Struct_801224C0 *q;
    p = gameMatchEventRingReadCursor;
    gameReadMatchEventHeader(p, &sp2B, &sp2A);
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
    func_800AFCA0(q, p->unkA, 0, &gameMatchPlaybackFighterMask);
    gamePreparePlayerModel(q);
    func_800B06C0(q, p->unkA, 0);
    func_800B085C(q);
    func_800B0E40(q);
    func_800B1184(q);
    func_800B03E4(q);
    gameAdvanceMatchEventReadCursor(sp2A);
}
