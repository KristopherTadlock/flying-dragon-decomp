#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f70570.c.
 * osPfsAllocateFile (osPfsAllocateFile, renames.json; libultra,
 * confident). No prototype in prototypes.h; callees match
 * theirs. Returns 5 when (u16)arg1 or arg2 is zero.
 * pages = (arg5 + 255) / 256 with the asm's signed
 * rounding. osPfsFindFile must return 0 or 5 (else its
 * result) with *arg6 == -1 (else 9); osPfsFreeBlocks'
 * count must reach arg5 (else 7); pages must be nonzero
 * (else 5). A second osPfsFindFile for an empty slot must
 * return 0 or 5 with *arg6 != -1 (else 8). Then for each
 * bank below u8 pfs+0x64, reads the inode table
 * (__osPfsAccessInodeTable mode 0, errors returned) and
 * __osPfsFindFreePages for the remaining pages: a first
 * free page of -1 moves to the next bank; the first
 * segment's bank/page pair is kept aside, later segments
 * are chained by writing bank/page into the previous
 * table copy and storing it back (mode 1) to the previous
 * bank. While pages remain, the table is copied aside,
 * the last/found counts remembered and the search
 * continues; once satisfied, the table is stored back to
 * its bank. Returns 3 when pages remain or no first page
 * was found. Builds a directory entry (arg2, (u16)arg1,
 * segment pair, zero, arg4's 4 bytes at +0xC, arg3's 16
 * bytes at +0x10) and returns __osPfsWriteRam(word pfs+4,
 * word pfs+8, (u16)(*arg6 + word pfs+0x5C), entry, 0).
 */

#ifdef NON_MATCHING
s32 osPfsAllocateFile(char *pfs, u16 arg1, s32 arg2, char *arg3,
                      char *arg4, s32 arg5, s32 *arg6) {
    s32 pages;
    s32 remaining;
    s32 ret;
    s32 freeBlocks;
    s32 bank;
    s32 segments;
    s32 last;
    s32 prevLast;
    s32 prevBank;
    s32 first;
    char table[0x100];
    char prevTable[0x100];
    char entry[0x20];
    u16 segment;

    if (arg1 == 0 || arg2 == 0) {
        return 5;
    }
    pages = arg5 + 0xFF;
    pages = pages >= 0 ? pages >> 8 : (pages + 0xFF) >> 8;
    remaining = pages;
    ret = osPfsFindFile((void *)pfs, arg1, arg2, arg3, arg4, arg6);
    if (ret != 0 && ret != 5) {
        return ret;
    }
    if (*arg6 != -1) {
        return 9;
    }
    osPfsFreeBlocks(pfs, &freeBlocks);
    if (freeBlocks < arg5) {
        return 7;
    }
    if (pages == 0) {
        return 5;
    }
    ret = osPfsFindFile((void *)pfs, 0, 0, NULL, NULL, arg6);
    if (ret != 0 && ret != 5) {
        return ret;
    }
    if (*arg6 == -1) {
        return 8;
    }
    segments = 0;
    last = 0;
    prevLast = 0;
    prevBank = 0;
    first = -1;
    for (bank = 0; (u8)bank < (u8)pfs[0x64];
         bank = (u8)(bank + 1)) {
        s32 found;

        ret = __osPfsAccessInodeTable(pfs, (u16 *)table, 0, bank);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsFindFreePages(pfs, table, remaining, &first,
                                   bank, &found, &last);
        if (ret != 0) {
            return ret;
        }
        if (first == -1) {
            continue;
        }
        if (segments == 0) {
            segment = bank | (first << 8);
        } else {
            prevTable[prevLast * 2] = bank;
            prevTable[prevLast * 2 + 1] = first;
            ret = __osPfsAccessInodeTable(pfs, (u16 *)prevTable, 1,
                                          prevBank);
            if (ret != 0) {
                return ret;
            }
        }
        if (found < remaining) {
            bcopy(table, prevTable, 0x100);
            prevLast = last;
            prevBank = bank;
            segments++;
            remaining -= found;
        } else {
            remaining = 0;
            ret = __osPfsAccessInodeTable(pfs, (u16 *)table, 1,
                                          bank);
            if (ret != 0) {
                return ret;
            }
            break;
        }
    }
    if (remaining > 0 || first == -1) {
        return 3;
    }
    *(s32 *)entry = arg2;
    *(u16 *)(entry + 4) = arg1;
    *(u16 *)(entry + 6) = segment;
    *(u16 *)(entry + 0xA) = 0;
    bcopy(arg3, entry + 0x10, 0x10);
    bcopy(arg4, entry + 0xC, 4);
    return __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                           (u16)(*arg6 + *(s32 *)(pfs + 0x5C)),
                           entry, 0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f70570/osPfsAllocateFile.s")
#endif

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
