typedef unsigned char u8; typedef unsigned short u16; typedef signed int s32;
typedef struct { char pad[0x60]; s32 unk60; } Pfs;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
s32 func_80105CA4(Pfs *pfs, U *table, s32 pages, s32 *first, u8 bank, s32 *found, s32 *last) {
    s32 i; s32 next; s32 prev; s32 start;
    if (bank > 0) i = 1; else i = pfs->unk60;
    next = i;
    for (; next < 128; next++) if (table[next].h == 3) break;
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
            if (table[next].h == 3) {
                table[prev].b.hi = bank;
                table[prev].b.lo = next;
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
        table[prev].h = 1;
        *last = 0;
    }
    return 0;
}
