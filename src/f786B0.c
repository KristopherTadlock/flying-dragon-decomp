#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void osCreateMesgQueue_func_8010DAB0(char*,s32,s32);
s32 osSendMesg_func_8010DAB0(char*,void*,s32);
void func_8010DAB0_func_8010DB00(void);
s32 osRecvMesg_func_8010DB00(Struct_D_80129F40*,s32*,s32);
s32 osSendMesg_func_8010DB44(char*,void*,s32);
void func_8010DBE4_func_8010E030(char*,u16*,u16*);
s32 func_8010E6F0_func_8010E030(s32,s32,u16,char*,s32);
s32 func_8010E940_func_8010E030(s32, s32, s32, void*);
s32 func_8010EB70_func_8010E030(char*,u8);
s32 func_8010E940_func_8010E340(s32, s32, s32, void*);
s32 func_8010EB70_func_8010E340(char*,u8);
s32 func_801146B0_func_8010E340(void*, void*, s32);
u16 func_8010DB70_func_8010E414(u8*, s32);
void func_8010C710_func_8010E414(void*, void*, s32);
s32 func_8010E6F0_func_8010E414(s32,s32,u16,char*,s32);
s32 func_8010E940_func_8010E414(s32, s32, s32, void*);
s32 func_8010EB70_func_8010E414(char*,u8);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_8010DAB0(void) {
    D_801343E0 = 1;
    osCreateMesgQueue_func_8010DAB0(&D_8020EAE8, &D_8020EAE0, 1);
    osSendMesg_func_8010DAB0(&D_8020EAE8, 0, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_8010DB00(void) {
    int sp1C;
    if (D_801343E0 == 0) {
        func_8010DAB0_func_8010DB00();
    }
    osRecvMesg_func_8010DB00(&D_8020EAE8, &sp1C, 1);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_8010DB44(void) { return osSendMesg_func_8010DB44(D_8020EAE8, 0, 0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

unsigned short func_8010DB70(u8 *a, int n)
{
    register int s = 0;
    register u8 *p = a;
    register int i;
    for (i = 0; i < n; i++)
        s += *p++;
    return (unsigned short)(s & 0xffff);
}

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f786B0.c.
 * Best known diff: 68 (docs/near-misses.md wave 129).
 *
 * __osPfsCheckSum [tentative identification,
 * docs/libultra-identification.md]
 * void func_8010DBE4(char *idPage, u16 *sum, u16 *invSum)
 * (prototype: include/prototypes.h:1085.)
 *
 * Controller-pak ID checksum: over the first 0x1C u16 words of the
 * ID page, *sum accumulates the words and *invSum accumulates their
 * bitwise complements, both truncating to u16 at every step (the
 * asm stores/reloads through memory each iteration; the values are
 * the same). The asm also zeroes $v0 on return despite the void
 * prototype. Callers verify a pak ID by comparing both sums.
 */

#ifdef NON_MATCHING
void func_8010DBE4(char *idPage, u16 *sum, u16 *invSum) {
    u16 *w = (u16 *)idPage;
    s32 i;
    *invSum = 0;
    *sum = 0;
    for (i = 0; i < 0x1C; i++) {
        *sum += w[i];
        *invSum += (u16)~w[i];
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DBE4.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DCE0.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 func_8010E030(char *arg0, char *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = func_8010EB70_func_8010E030(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_8010E940_func_8010E030((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        func_8010DBE4_func_8010E030(arg1, &sp52, &sp50);
        if ((*((u16*)((char*)(arg1)+0x1C))) == sp52 && (*((u16*)((char*)(arg1)+0x1E))) == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_8010E6F0_func_8010E030((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[j], arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f786B0.c.
 *
 * __osPfsGetId [tentative identification,
 * docs/libultra-identification.md]
 * s32 func_8010E194(OSPfsView *pfs)
 * (prototype: include/prototypes.h, unspecified.)
 *
 * Reads and validates a controller-pak ID page. If pfs->unk65 is
 * set, func_8010EB70(pfs->chan, 0) must succeed first. Reads page 1
 * via func_8010E940 (ram read) and verifies its checksums with
 * func_8010DBE4 (__osPfsCheckSum) against the stored sums at
 * id+0x1C/+0x1E. On mismatch, func_8010E030(pfs, id) decides:
 * error 10 rebuilds the ID via func_8010DCE0 (repair) into a
 * second buffer, other errors return, 0 keeps the read ID. If bit
 * 0 of the u16 at id+0x18 is clear the ID is repaired again
 * (in place if it came from the repair buffer, as in the asm) and
 * a still-clear bit returns 11. The accepted ID is copied to
 * pfs+0xC, geometry fields are derived from id[0x1A]/id[0x1B]
 * (unk4C=id[0x1B], unk50=16, unk54=8, unk60=2*b+3, unk58=8*b+8,
 * unk5C=16*b+8, unk64=b), and page 7 is read into pfs+0x2C; that
 * read's status is the return value.
 */

/* Local view; move to include/structs.h on integrate. Only the
 * fields this function touches are named; offsets from asm. */
typedef struct {
    char pad00[0x04];
    s32 chan;                 /* +0x04 */
    s32 bank;                 /* +0x08 */
    u8 id[0x20];              /* +0x0C accepted ID page */
    u8 label[0x20];           /* +0x2C page 7 read here */
    s32 unk4C;                /* +0x4C */
    s32 unk50;                /* +0x50 */
    s32 unk54;                /* +0x54 */
    s32 unk58;                /* +0x58 */
    s32 unk5C;                /* +0x5C */
    s32 unk60;                /* +0x60 */
    u8 unk64;                 /* +0x64 */
    u8 unk65;                 /* +0x65 */
} OSPfsView;

#ifdef NON_MATCHING
s32 func_8010E194(OSPfsView *pfs) {
    u8 id[0x20];
    u8 repaired[0x20];
    u8 *cur = id;
    u16 sum, invSum;
    s32 ret;
    u8 b;
    if (pfs->unk65 != 0) {
        ret = func_8010EB70((char *)pfs->chan, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_8010E940(pfs->chan, pfs->bank, 1, id);
    if (ret != 0) {
        return ret;
    }
    func_8010DBE4((char *)id, &sum, &invSum);
    if (sum != *(u16 *)(id + 0x1C) || invSum != *(u16 *)(id + 0x1E)) {
        ret = func_8010E030((char *)pfs, (char *)id);
        if (ret == 10) {
            ret = func_8010DCE0((char *)pfs, (char *)id, (char *)repaired);
            if (ret != 0) {
                return ret;
            }
            cur = repaired;
        } else if (ret != 0) {
            return ret;
        }
    }
    if ((*(u16 *)(cur + 0x18) & 1) == 0) {
        ret = func_8010DCE0((char *)pfs, (char *)cur, (char *)repaired);
        if (ret != 0) {
            return ret;
        }
        if ((*(u16 *)(repaired + 0x18) & 1) == 0) {
            return 11;
        }
        cur = repaired;
    }
    func_8010C710(cur, pfs->id, 0x20);
    b = cur[0x1A];
    pfs->unk4C = cur[0x1B];
    pfs->unk50 = 16;
    pfs->unk54 = 8;
    pfs->unk60 = b * 2 + 3;
    pfs->unk58 = b * 8 + 8;
    pfs->unk5C = b * 16 + 8;
    pfs->unk64 = b;
    return func_8010E940(pfs->chan, pfs->bank, 7, pfs->label);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E194.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




int func_8010E340(char *s) {
    char buf[0x20];
    int v;
    if ((*((u8*)((char*)(s)+0x65)))) {
        v = func_8010EB70_func_8010E340(s, 0);
        if (v == 2) v = func_8010EB70_func_8010E340(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940_func_8010E340((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940_func_8010E340((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0_func_8010E340(((char*)((char*)(s)+0xC)), buf, 0x20);
    if (v != 0) return 2;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






s32 func_8010E414(char *arg0, u16 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 len;
    s32 ret;
    s32 unk48;
    u16 *ptr;
    if (arg2 == 0 && arg3 == D_801343F4 && (*((s32*)((char*)(arg0)+0x8))) == D_801343F0) {
        func_8010C710_func_8010E414(&D_8020EB00, arg1, 0x100);
        return 0;
    }
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = func_8010EB70_func_8010E414(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    unk48 = arg3 > 0 ? 1 : (*((s32*)((char*)(arg0)+0x60)));
    if (arg2 == 1) {
        ((u8 *)arg1)[1] = func_8010DB70_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), (-unk48 << 1) + 0x100);
    }
    for (i = 0, ptr = arg1; i < 8; i++) {
        if (arg2 == 1) {
            func_8010E6F0_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
            ret = func_8010E6F0_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr, 0);
        } else {
            ret = func_8010E940_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr);
        }
        if (ret != 0) {
            return ret;
        }
        ptr += 16;
    }
    if (arg2 == 0) {
        ptr = (u16 *)((u8 *)arg1 + (unk48 << 1));
        len = (-unk48 << 1) + 0x100;
        ret = func_8010DB70_func_8010E414(ptr, len);
        if ((u8)ret != ((u8 *)arg1)[1]) {
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E940_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr);
                ptr += 16;
            }
            ret = func_8010DB70_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), len);
            if ((u8)ret != ((u8 *)arg1)[1]) {
                return 3;
            }
            for (i = 0, ptr = arg1; i < 8; i++) {
                func_8010E6F0_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
                ptr += 16;
            }
        }
    }
    D_801343F4 = arg3;
    func_8010C710_func_8010E414(arg1, &D_8020EB00, 0x100);
    D_801343F0 = (*((s32*)((char*)(arg0)+0x8)));
    return 0;
}
