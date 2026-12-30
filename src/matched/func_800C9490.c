/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameSpawnEffectWithMatchEventLog(int,int,int,int,int,int,void*,float,int,int);
void gameWriteMatchEventEffectSpawn(unsigned short,unsigned short,int,int,int,int,int,float,int,int);
int gameAdvanceEffectObjectAlongHeading();

int func_800C9490(char *arg0, int arg1, int arg2, int arg3, int arg4) {
    char *v1;
    int x;
    v1 = (*((char**)((char*)(arg0)+0x74)));
    arg1--;
    if ((*((s32*)((char*)(arg0)+0x40))) == 0) {
        (*((s32*)((char*)(arg0)+0x40))) = arg2 | 0x1000;
    }
    if ((*((u16*)((char*)(arg0)))) & 0x1000) {
        if (arg4 == (*((s16*)((char*)(v1)+0x1A)))) {
            x = (*((s16*)((char*)(v1)+0x2A)));
            if (x < arg1) {
                (*((u16*)((char*)(arg0)))) &= 0xEFFF;
            }
            (*((s16*)((char*)(v1)+0x1A))) = 0;
            (*((s16*)((char*)(v1)+0x2A)))++;
            (*((u16*)((char*)(v1)+0x14))) = 0;
            (*((s16*)((char*)(v1)+0x24))) = arg3;
            if (x < arg1 - 1) {
                (*((s32*)((char*)(arg0)+0x40))) = arg2 | 0x1000;
            } else {
                (*((s32*)((char*)(arg0)+0x40))) = arg2;
            }
        } else {
            if ((*((s16*)((char*)(v1)+0x1A))) == 0) {
                if (((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) != 0) {
                    gameSpawnEffectWithMatchEventLog(0, ((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) & 0xFFFF, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v1)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                }
            }
            (*((s16*)((char*)(v1)+0x1A)))++;
            if (!((*((s32*)((char*)(arg0)+0x40))) & 0x2000)) {
                return 1;
            }
        }
    }
    if (gameAdvanceEffectObjectAlongHeading(arg0) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        if (gameMatchPlaybackState == 0) {
            gameWriteMatchEventEffectSpawn((*((u16*)((char*)(arg0)))), (*((u16*)((char*)(v1)+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        }
        return 0;
    }
    return 1;
}
