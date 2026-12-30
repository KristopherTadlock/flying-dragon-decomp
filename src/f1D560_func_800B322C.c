#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameReadMatchEventHeader_func_800B322C(char*,u8*,u8*);
u8 gameComputeMatchPlaybackSnapshotDelta_func_800B322C();
void gameReplayMatchEventFighterSetup_func_800B322C(void);
void gameReadMatchEventSnapshot_func_800B322C(void);
void func_800B3508_func_800B322C(void);
void gameAdvanceMatchEventReadCursor_func_800B322C(s32);
s32 gameReplayMatchEventEffectSpawn_func_800B322C();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */








int gameDispatchMatchEventRecord(void) {
    unsigned char c;
    unsigned char d;
    c = *(*((u8**)&gameMatchEventRingReadCursor));
    switch (c) {
    case 0:
        gameReadMatchEventHeader_func_800B322C((*((u8**)&gameMatchEventRingReadCursor)), &c, &d);
        gameAdvanceMatchEventReadCursor_func_800B322C(d);
        break;
    case 1:
        gameReplayMatchEventFighterSetup_func_800B322C();
        break;
    case 2:
        gameReplayMatchEventEffectSpawn_func_800B322C();
        break;
    case 3:
        gameReadMatchEventSnapshot_func_800B322C();
        c = gameComputeMatchPlaybackSnapshotDelta_func_800B322C((*((u8**)&gameMatchEventRingReadCursor)));
        break;
    case 4:
        func_800B3508_func_800B322C();
        break;
    }
    if (c == 0x63) {
        return c;
    }
    return 0;
}
