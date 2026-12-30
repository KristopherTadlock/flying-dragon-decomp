#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameEffectCallbackKeepAliveUnlessFighterUnk2C1_func_800C9124();
s32 gameEffectCallbackKeepAliveUnlessFighterUnk2C1_func_800C9148();
void gameWriteMatchEventEffectSpawn_func_800C9654(u16,u16,u16,char*,s32,s32,s32,f32,s32,s32);
void gameWriteMatchEventEffectSpawn_func_800C9730(u16,u16,u16,char*,s32,s32,s32,f32,s32,s32);
s32 gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C97D8();
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C97F8(char*,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9818(char*,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9838(char*,s32);
s32 gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9858();
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C98B8(char*,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C98D8(char*,s32);
s32 gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C98F8();
s32 gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9918();
void gameSpawnEffectWithMatchEventLog_func_800C9918(u16, u16, u16, s32, s32, s32, s32, f32, s32, s32);
s32 func_800C9490_func_800C9A08(char*,s32,s32,s32,s32);
s32 func_800C9490_func_800C9A38(char*,s32,s32,s32,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9A68(char*,s32);
s32 func_800C9490_func_800C9A88(char*,s32,s32,s32,s32);
s32 func_800C9490_func_800C9AB8(char*,s32,s32,s32,s32);
s32 gamePlaySound_func_800C9AE8();
void gameWriteMatchEventEffectSpawn_func_800C9AE8(u16,u16,u16,char*,s32,s32,s32,f32,s32,s32);
void gameSpawnTrackedEffect_func_800C9AE8(Struct_800C8CD8A*, s32, u16, s16, s16, s16, Struct_800C8CD8S16*);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9C28(char*,s32);
s32 gameEndEffectObjectOnFlag4000_func_800C9C48(char*);
s32 gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9C68();
s32 func_800C9490_func_800C9D5C(char*,s32,s32,s32,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9DE4(char*,s32);
s32 func_800C9490_func_800C9E04(char*,s32,s32,s32,s32);
s32 gameStepEffectObjectHeadingWithSpawnId_func_800C9E34(char*,s32);
void gameSpawnTrackedEffect_func_800C9E34(Struct_800C8CD8A*, s32, u16, s16, s16, s16, Struct_800C8CD8S16*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int gameEffectCallbackKeepAliveUnlessFighterUnk2C1(char *a) { return (*((u8*)((char*)((*((char**)((char*)(a)+0x70))))+0x2C1))) ? 0 : 1; }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9124(void) {
    gameEffectCallbackKeepAliveUnlessFighterUnk2C1_func_800C9124();
    return 1;
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


s32 func_800C9148(s32 arg0) {
    if (D_8020AD40 == 3) {
        return 0;
    }
    return gameEffectCallbackKeepAliveUnlessFighterUnk2C1_func_800C9148(arg0);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C9180(int arg0) {
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int gameCopyCharacterIdBytesToEffectObject(char *arg0) {
    int i;
    int *p;
    unsigned char *src;
    unsigned char *dst;
    (*((u16*)((char*)(arg0)))) |= 0x440;
    p = (*((s32**)((char*)(arg0)+0x70)));
    src = D_80135BD0 + p[1] * 3;
    i = 0;
    dst = (unsigned char *)arg0;
    do {
        i++;
        dst++;
        dst[0x57] = *src++;
    } while (i != 3);
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C91E4(char *arg0) {
    char *temp = (*((char**)((char*)(arg0)+0x70)));
    if ((*((s32*)((char*)(temp)+0x104))) & 0x800) {
        return 1;
    } else {
        return 0;
    }
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f33D00.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800C920C(char *rec)
 * (no prototype in include/prototypes.h. D_80135C48 is not in
 * include/globals.h, local extern below; gameEffectCallbackKeepAliveUnlessFighterUnk2C1 has an
 * unspecified prototype and only its address is taken. The
 * stack buffer passed to func_8011D3B8 is declared f32[3];
 * its true size is not visible from this function.)
 *
 * Timer/spawner state in rec bytes +0x5C (count), +0x5D
 * (target), +0x5E (current), pointers at +0x70/+0x74. If
 * count is 0: count becomes the byte at *(rec+0x74)+5 plus 1
 * (forced to 2 if that wraps to 1), target and current become
 * the low byte of the s16 at *(rec+0x74)+0xA, rec+0x74
 * advances to *( *(rec+0x70)+8 ), returns 1. If the word at
 * *(rec+0x70)+8 differs from rec+0x74, returns 0. If current
 * has not reached target, current increments, returns 1.
 * Otherwise count decrements (returning 0 if it reaches 0),
 * current resets to 0, and if the pointer at rec+0x1C is
 * null, returns 1. Else func_8011D3B8(word at rec+0x14, pos)
 * fills pos and gameAllocEffectObject allocates an object with flags
 * 0x8020, pos, callback gameEffectCallbackKeepAliveUnlessFighterUnk2C1, rec+0x70, rec+0x74,
 * the f32 at src+4, three zeros, and src-derived pointers
 * (src = *(rec+0x1C): *(src+8) plus twice the u16s at
 * *(src+0xC)+2 and +4, and the word at src+0x14). If an
 * object was allocated, three bytes from
 * D_80135BD0+3*(word at *(rec+0x70)+4) are copied to
 * obj+0x58..0x5A, and unless that word is in 9..0x13 the
 * f32 D_80135C48 is stored at obj+0x60 and obj+0x64.
 * Returns 1.
 */

extern f32 D_80135C48;

#ifdef NON_MATCHING
s32 func_800C920C(char *rec) {
    s32 count = (u8)rec[0x5C];
    char *src;
    char *obj;
    f32 pos[3];
    s32 kind;

    if (count == 0) {
        char *cur = *(char **)(rec + 0x74);
        s32 n = (u8)cur[5] + 1;
        rec[0x5C] = n;
        if ((n & 0xFF) == 1) {
            rec[0x5C] = 2;
        }
        rec[0x5D] = *(s16 *)(cur + 0xA);
        rec[0x5E] = *(s16 *)(cur + 0xA);
        *(char **)(rec + 0x74) =
            *(char **)(*(char **)(rec + 0x70) + 8);
        return 1;
    }
    if (*(char **)(*(char **)(rec + 0x70) + 8)
        != *(char **)(rec + 0x74)) {
        return 0;
    }
    if ((u8)rec[0x5D] != (u8)rec[0x5E]) {
        rec[0x5E] = (u8)rec[0x5E] + 1;
        return 1;
    }
    rec[0x5C] = count - 1;
    if (((count - 1) & 0xFF) == 0) {
        return 0;
    }
    rec[0x5E] = 0;
    src = *(char **)(rec + 0x1C);
    if (src == 0) {
        return 1;
    }
    func_8011D3B8(*(s32 *)(rec + 0x14), pos);
    obj = (char *)gameAllocEffectObject(
        0x8020, (s32)pos, (s32)gameEffectCallbackKeepAliveUnlessFighterUnk2C1,
        (Struct_801224C0 *)*(char **)(rec + 0x70),
        *(char **)(rec + 0x74), *(f32 *)(src + 4), 0, 0, 0,
        (s32)(*(char **)(src + 8)
              + 2 * *(u16 *)(*(char **)(src + 0xC) + 2)),
        (s32)(*(char **)(src + 8)
              + 2 * *(u16 *)(*(char **)(src + 0xC) + 4)),
        *(s32 *)(src + 0x14));
    if (obj != 0) {
        kind = *(s32 *)(*(char **)(rec + 0x70) + 4);
        obj[0x58] = D_80135BD0[3 * kind];
        obj[0x59] = D_80135BD0[3 * kind + 1];
        obj[0x5A] = D_80135BD0[3 * kind + 2];
        if (kind < 9 || kind >= 0x14) {
            *(f32 *)(obj + 0x60) = D_80135C48;
            *(f32 *)(obj + 0x64) = D_80135C48;
        }
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C920C.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameComputeEffectPositionFromFighter_func_800C93D0();
int gameOffsetEffectObjectXZFromFighter_func_800C93D0(char *a0) {
    char in[16];
    char out[16];
    (*((f32*)((char*)(&(in))))) = 15.0f;
    (*((f32*)((char*)(&(in))+0x8))) = 0.0f;
    (*((f32*)((char*)(&(in))+0x4))) = 0.0f;
    gameComputeEffectPositionFromFighter_func_800C93D0((*((s32*)((char*)(a0)+0x70))), &in, &out, (*((s32*)((char*)(a0)+0x20))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(out)))));
    (*((f32*)((char*)(a0)+0x3C))) = (*((f32*)((char*)(&(out))+0x8)));
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int gameCheckOtherFighterCharacter13ClearingEffectUnk6C(char *a) {
    Struct_801224C0 *p = D_801224C0;
    Struct_801224C0 *q = p == (*((Struct_801224C0**)((char*)(a)+0x70))) ? p + 1 : p;
    (*((s32*)((char*)(a)+0x6C))) = 0;
    return (q->unk4) == 13 ? 1 : 0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800C947C(unsigned short *a0) { *a0 &= ~2; return 1; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameSpawnEffectWithMatchEventLog_func_800C9490(int,int,int,int,int,int,void*,float,int,int);
void gameWriteMatchEventEffectSpawn_func_800C9490(unsigned short,unsigned short,int,int,int,int,int,float,int,int);
int gameAdvanceEffectObjectAlongHeading_func_800C9490();

int func_800C9490_func_800C9490(char *arg0, int arg1, int arg2, int arg3, int arg4) {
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
                    gameSpawnEffectWithMatchEventLog_func_800C9490(0, ((*((s32*)((char*)(arg0)+0x40))) & 0x3FF) & 0xFFFF, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v1)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                }
            }
            (*((s16*)((char*)(v1)+0x1A)))++;
            if (!((*((s32*)((char*)(arg0)+0x40))) & 0x2000)) {
                return 1;
            }
        }
    }
    if (gameAdvanceEffectObjectAlongHeading_func_800C9490(arg0) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        if (gameMatchPlaybackState == 0) {
            gameWriteMatchEventEffectSpawn_func_800C9490((*((u16*)((char*)(arg0)))), (*((u16*)((char*)(v1)+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        }
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int gameEndEffectObjectOnFlag4000OrFighterUnk2C1(char *a0) {
    if (((*((u16*)((char*)(a0)))) & 0x4000) || (*((u8*)((char*)((*((char**)((char*)(a0)+0x70))))+0x2C1))) != 0) {
    (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x14))) = 0xFFFF;
    (*((u16*)((char*)(a0)))) |= 0x4000;
    if (gameMatchPlaybackState == 0) {
        gameWriteMatchEventEffectSpawn_func_800C9654((*((u16*)((char*)(a0)))), (*((u16*)((char*)((*((char**)((char*)(a0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
    }
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int gameEndEffectObjectOnFlag4000(char *arg0) {
    if ((*((u16*)((char*)(arg0)))) & 0x4000) {
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

s32 gameStepEffectObjectHeadingWithSpawnId(char *arg0, s32 arg1) {
    (*((s32*)((char*)(arg0)+0x40))) = arg1;
    if (gameAdvanceEffectObjectAlongHeading(arg0, arg1) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        if (gameMatchPlaybackState == 0)
            gameWriteMatchEventEffectSpawn_func_800C9730((*((u16*)((char*)(arg0)))), (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C97D8(void *arg0) {
    return gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C97D8(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C97F8(int arg0) {
    return gameStepEffectObjectHeadingWithSpawnId_func_800C97F8(arg0, 100);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9818(int a) { return gameStepEffectObjectHeadingWithSpawnId_func_800C9818(a, 0x75); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9838(void *arg0) { gameStepEffectObjectHeadingWithSpawnId_func_800C9838(arg0, 0x7B); }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800C9858(char *a) {
    char *p;
    p = (*((char**)((char*)(a)+0x74)));
    (*((f32*)((char*)(p)+0xC))) += 1.0f;
    if ((*((f32*)((char*)(p)+0xC))) >= 36.0f) {
        (*((u16*)((char*)(a)))) &= 0xDFFF;
    }
    gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9858();
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C98B8(int arg0) {
    gameStepEffectObjectHeadingWithSpawnId_func_800C98B8(arg0, 100);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C98D8(int a0) { return gameStepEffectObjectHeadingWithSpawnId_func_800C98D8(a0, 0x8B); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C98F8(void *arg0) {
    return gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C98F8(arg0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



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
                gameSpawnEffectWithMatchEventLog_func_800C9918(0, 0x90, 1, 0, 0, (*((s32*)((char*)(arg0)+0x70))), (*((char**)((char*)(arg0)+0x74))), (*((f32*)((char*)(v0)+0x10))), 0, (*((s32*)((char*)(arg0)+0x14))));
                v1 = (*((s16*)((char*)(v0)+0x1A)));
            }
            (*((s16*)((char*)(v0)+0x1A))) = v1 + 1;
        }
    }
    gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9918(arg0);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9A08(int arg0) { func_800C9490_func_800C9A08(arg0, 4, 0x92, 5, 3); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9A38(int a) { return func_800C9490_func_800C9A38(a, 5, 0x7b, 3, 3); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9A68(int arg0) {
    return gameStepEffectObjectHeadingWithSpawnId_func_800C9A68(arg0, 10);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9A88(int arg0) {
    func_800C9490_func_800C9A88(arg0, 5, 0, 0x14, 3);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9AB8(int a0) {
    return func_800C9490_func_800C9AB8(a0, 5, 10, 0, 3);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




s32 func_800C9AE8(char*arg0){
 if((*((f32*)((char*)(arg0)+0x38)))<0.0f || ((*((u16*)((char*)(arg0))))&0x5000)){
  (*((s32*)((char*)(arg0)+0xC)))=0;
  (*((u16*)((char*)(arg0))))|=0x5000;
  if((*((u8*)((char*)(arg0)+0x5C)))==0){
   if(gameMatchPlaybackState==0) gameWriteMatchEventEffectSpawn_func_800C9AE8((*((u16*)((char*)(arg0)))),(*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))),0,0,0,0,0,0.0f,0,0);
   gamePlaySound_func_800C9AE8(0x81); gamePlaySound_func_800C9AE8(0x90); gamePlaySound_func_800C9AE8(0x96);
  }
  if((*((u8*)((char*)(arg0)+0x5E)))==0){
   gameSpawnTrackedEffect_func_800C9AE8(arg0,0x19,0,0xF,5,0x1A,D_80135C10+(*((u8*)((char*)(arg0)+0x5C)))*8);
   (*((u8*)((char*)(arg0)+0x5C)))++;
   (*((u8*)((char*)(arg0)+0x5E)))=2;
   if((*((u8*)((char*)(arg0)+0x5C)))>=8){ (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14)))=0xFFFF; return 0; }
  } else {
   (*((u8*)((char*)(arg0)+0x5E)))--;
  }
 }
 return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9C28(int a) { return gameStepEffectObjectHeadingWithSpawnId_func_800C9C28(a, 0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9C48(void *arg0) { gameEndEffectObjectOnFlag4000_func_800C9C48(arg0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9C68(void) {
    gameEndEffectObjectOnFlag4000OrFighterUnk2C1_func_800C9C68();
}

/* Converted wave181 w2 tranche 11: swap == operands p/q unk1E (beam swap==).
   Shared headers only; local prototypes kept. */

 int func_800C9C88(Struct_D_8020A7DC *a) { Struct_D_8016B470 *p; Struct_D_8016B470 *q; int i; if (gameStepEffectObjectHeadingWithSpawnId(a, 0) != 0 && (*((u8*)((char*)((*((Struct_801224C0**)((char*)(a)+0x70))))+0x2C1))) == 0) { return 1; } q = (*((Struct_D_8016B470**)((char*)(a)+0x74))); i = 0; if (D_801224C0 == (*((Struct_801224C0**)((char*)(a)+0x70)))) { p = D_8020A7E0; } else { p = D_8020A7E4; } for (; i < 7; i++, p++) { if (p != q && (*((u16*)((char*)(p)+0x14))) != 0xFFFF && (*((u16*)((char*)(q)+0x1E))) == (*((u16*)((char*)(p)+0x1E)))) { break; } } if (i != 7) { (*((u16*)((char*)(p)+0x14))) = 0xFFFF; (*((u16*)((char*)((*((char**)((char*)(p)))))))) |= 0x1000; } (*((u16*)((char*)(q)+0x14))) = 0xFFFF; return 0; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int func_800C9D5C(char *arg0) {
    char *p;
    int v;
    p = (*((char**)((char*)(arg0)+0x70)));
    v = (*((s32*)((char*)(p)+0x8)));
    if (v != -1) {
        if (v < 0xA4 || v >= 0xA8) {
            (*((u16*)((char*)(arg0)))) = (*((u16*)((char*)(arg0)))) & 0xDFFF; (*((u8*)((char*)(arg0)+0x5F))) = 0xE6;
        }
    }
    if ((*((u8*)((char*)(arg0)+0x5B))) == 0) {
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        return 0;
    }
    return func_800C9490_func_800C9D5C(arg0, 0x18, 0, 0xF, 2);
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800C9DE4(int a0) { return gameStepEffectObjectHeadingWithSpawnId_func_800C9DE4(a0, 0xA); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C9E04(s32 arg0) {
    func_800C9490_func_800C9E04(arg0, 4, 0xA, 4, 2);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800C9E34(char *a) {
    if ((*((f32*)((char*)(a)+0x38))) < 0.0f) {
        gameSpawnTrackedEffect_func_800C9E34(a, 0x25, 0, 0x96, 6, 16, D_80135C10);
    }
    gameStepEffectObjectHeadingWithSpawnId_func_800C9E34(a, 10);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800C9E98(char *arg0) {
    char *v1;
    Struct_801224C0 *a2;
    float d;
    v1 = (*((char**)((char*)(arg0)+0x74)));
    switch ((*((u16*)((char*)(v1)+0x14)))) {
    case 0:
        a2 = D_801224C0 == (*((Struct_801224C0**)((char*)(arg0)+0x70))) ? D_801224C0 + 1 : D_801224C0;
        switch ((*((s16*)((char*)(arg0)+0x2)))) {
        case 0:
            (*((f32*)((char*)(arg0)+0x34))) = (a2->unk18);
            (*((f32*)((char*)(arg0)+0x3C))) = (a2->unk20);
            break;
        case 1:
            (*((u16*)((char*)(v1)+0x14))) = (*((u16*)((char*)(v1)+0x14))) + 1;
            (*((s32*)((char*)(arg0)+0x40))) = 0;
            break;
        default:
            d = (a2->unk18) - (*((f32*)((char*)(arg0)+0x34)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x34))) = (*((f32*)((char*)(arg0)+0x34))) + d;
            d = (a2->unk20) - (*((f32*)((char*)(arg0)+0x3C)));
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            (*((f32*)((char*)(arg0)+0x3C))) = (*((f32*)((char*)(arg0)+0x3C))) + d;
            break;
        }
        goto ret1;
    case 1:
        if ((*((u16*)((char*)(arg0)))) & 0x4000) {
            (*((u16*)((char*)(v1)+0x14))) = 0xFFFF;
            return 0;
        }
        goto ret1;
    }
ret1:
    return 1;
}
