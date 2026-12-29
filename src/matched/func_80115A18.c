/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_80115A18(Struct_D_801330F0 *s, Struct_D_801224CC *dst, unsigned int limit) {
    Struct_D_80122450 ev;
    int save8;
    int cur8;
    int saveC;
    int curC;
    short save1A;
    short cur1A;
    if (limit == 0) {
        (*((s32*)((char*)(dst)))) = (*((s32*)((char*)(s)+0x4)));
        (*((s16*)((char*)(dst)+0xC))) = 0;
        (*((s32*)((char*)(dst)+0x4))) = 0;
        (*((s32*)((char*)(dst)+0x8))) = 0;
        return;
    }
    save8 = (*((s32*)((char*)(s)+0x8)));
    save1A = (*((s16*)((char*)(s)+0x1A)));
    saveC = (*((s32*)((char*)(s)+0xC)));
    (*((s16*)((char*)(s)+0x1A))) = 0;
    (*((s32*)((char*)(s)+0xC))) = 0;
    (*((s32*)((char*)(s)+0x8))) = (*((s32*)((char*)(s)+0x4)));
    do {
        cur8 = (*((s32*)((char*)(s)+0x8)));
        cur1A = (*((s16*)((char*)(s)+0x1A)));
        curC = (*((s32*)((char*)(s)+0xC)));
        func_80115894(s, &ev);
        if ((ev.unk0) == 4) {
            cur8 = (*((s32*)((char*)(s)+0x8)));
            cur1A = (*((s16*)((char*)(s)+0x1A)));
            curC = (*((s32*)((char*)(s)+0xC)));
            break;
        }
    } while ((unsigned int)(*((s32*)((char*)(s)+0xC))) < limit);
    (*((s32*)((char*)(dst)))) = cur8;
    (*((s16*)((char*)(dst)+0xC))) = cur1A;
    (*((s32*)((char*)(dst)+0x4))) = curC;
    (*((s32*)((char*)(dst)+0x8))) = (*((s32*)((char*)(s)+0xC)));
    (*((s32*)((char*)(s)+0x8))) = save8;
    (*((s16*)((char*)(s)+0x1A))) = save1A;
    (*((s32*)((char*)(s)+0xC))) = saveC;
}
