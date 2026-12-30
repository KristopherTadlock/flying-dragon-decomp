/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800C9918(char *arg0) {
    char *t0 = (*((char**)((char*)(arg0)+0x74)));
    char *v0;
    short v1;
    if ((*((u16*)((char*)(arg0)))) & 0x1000) {
        v0 = t0;
        v1 = (*((s16*)((char*)(t0)+0x1A)));
        if (v1 == 3) {
            v1 = (*((s16*)((char*)(v0)+0x2A)));
            (*((s16*)((char*)(v0)+0x1A))) = 0;
            if (v1 < 4) {
                (*((u16*)((char*)(arg0)))) &= 0xEFFF;
                (*((s16*)((char*)(v0)+0x14))) = 0;
                (*((s16*)((char*)(v0)+0x2A)))++;
                if (v1 < 3) {
                    (*((s16*)((char*)(v0)+0x24))) = 2;
                } else {
                    (*((s16*)((char*)(v0)+0x28))) = 0xD;
                }
            }
        } else {
            if (v1 == 0) {
                gameSpawnEffectWithMatchEventLog(0, 0x90, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v0)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                v1 = (*((s16*)((char*)(v0)+0x1A)));
            }
            (*((s16*)((char*)(v0)+0x1A))) = v1 + 1;
        }
    }
    gameEndEffectObjectOnFlag4000OrFighterUnk2C1(arg0);
}
