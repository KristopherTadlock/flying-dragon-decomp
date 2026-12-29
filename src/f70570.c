#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f70570/osPfsAllocateFile.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 __osPfsFindFreePages(char *pfs, char *table, s32 pages, s32 *first, u8 bank, s32 *found, s32 *last) {
    s32 i; s32 next; s32 prev; s32 start;
    if (bank > 0) i = 1; else i = (*((s32*)((char*)(pfs)+0x60)));
    next = i;
    for (; next < 128; next++) if ((*((u16*)((char*)(((char*)(table)+(next)*2))))) == 3) break;
    if (next == 128) {
        *first = -1;
        return 0;
    }
    start = next;
    *found = 1;
    prev = next;
    next++;
    if (pages >= 2 && next < 128) {
        do {
            if ((*((u16*)((char*)(((char*)(table)+(next)*2))))) == 3) {
                (*((u8*)((char*)(&((*((char (*)[2])((char*)(((char*)(table)+(prev)*2)))))))))) = bank;
                (*((u8*)((char*)(&((*((char (*)[2])((char*)(((char*)(table)+(prev)*2)))))))+0x1))) = next;
                prev = next;
                *found += 1;
            }
            next++;
        } while (*found < pages && next < 128);
    }
    *first = start;
    if (next == 128 && *found < pages) {
        *last = prev;
    } else {
        (*((u16*)((char*)(((char*)(table)+(prev)*2))))) = 1;
        *last = 0;
    }
    return 0;
}
