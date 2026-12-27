typedef unsigned char u8; typedef unsigned short u16; typedef int s32;
typedef struct { char pad[0x60]; s32 unk60; u8 unk64; } Pfs;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
typedef struct { U table[128]; u8 unk100; u8 banks[1]; } Bank;
s32 func_8010E414(Pfs *, U *, s32, u8);
s32 func_801065F4(Pfs *pfs, U page, Bank *arg2) {
    s32 ret; s32 start; u8 i; s32 j; s32 offset; s32 count;
    count = 0;
    offset = (page.b.lo / 4) + ((page.b.hi % 8) << 5);
    for (i = 0; i < pfs->unk64; i++) {
        start = (i > 0) ? 1 : pfs->unk60;
        if (i == page.b.hi || (arg2->banks[offset] & (1 << (i % 8)))) {
            if (i != arg2->unk100) {
                ret = func_8010E414(pfs, arg2->table, 0, i);
                if (ret != 0 && ret != 3) {
                    return ret;
                }
                arg2->unk100 = i;
            }
            for (j = start; count < 2 && j < 128; j++) { if (arg2->table[j].h == page.h) count++; }
            if (count >= 2) {
                return 2;
            }
        }
    }
    return count;
}
