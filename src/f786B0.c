#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void osCreateMesgQueue_func_8010DAB0(char*,s32,s32);
s32 osSendMesg_func_8010DAB0(char*,void*,s32);
void __osSiCreateAccessQueue_func_8010DB00(void);
s32 osRecvMesg_func_8010DB00(Struct_D_80129F40*,s32*,s32);
s32 osSendMesg_func_8010DB44(char*,void*,s32);
void __osPfsCheckSum_func_8010E030(char*,u16*,u16*);
s32 __osPfsWriteRam_func_8010E030(s32,s32,u16,char*,s32);
s32 __osPfsReadRam_func_8010E030(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_8010E030(char*,u8);
s32 __osPfsReadRam_func_8010E340(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_8010E340(char*,u8);
s32 bcmp_func_8010E340(void*, void*, s32);
u16 __osPfsSumBytes_func_8010E414(u8*, s32);
void bcopy_func_8010E414(void*, void*, s32);
s32 __osPfsWriteRam_func_8010E414(s32,s32,u16,char*,s32);
s32 __osPfsReadRam_func_8010E414(s32, s32, s32, void*);
s32 __osPfsWriteProbe_func_8010E414(char*,u8);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void __osSiCreateAccessQueue(void) {
    D_801343E0 = 1;
    osCreateMesgQueue_func_8010DAB0(&D_8020EAE8, &D_8020EAE0, 1);
    osSendMesg_func_8010DAB0(&D_8020EAE8, 0, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void osSiGetAccess(void) {
    int sp1C;
    if (D_801343E0 == 0) {
        __osSiCreateAccessQueue_func_8010DB00();
    }
    osRecvMesg_func_8010DB00(&D_8020EAE8, &sp1C, 1);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int osSiRelAccess(void) { return osSendMesg_func_8010DB44(D_8020EAE8, 0, 0); }

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

unsigned short __osPfsSumBytes(u8 *a, int n)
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
 * void __osPfsCheckSum(char *idPage, u16 *sum, u16 *invSum)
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
void __osPfsCheckSum(char *idPage, u16 *sum, u16 *invSum) {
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
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsCheckSum.s")
#endif

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f786B0.c.
 * __osPfsRepairId (__osPfsRepairId, renames.json; libultra,
 * tentative). Prototype s32 __osPfsRepairId(char*,char*,
 * char*) in prototypes.h. Rebuilds the pak ID page in
 * out: word 0 = -1, word 4 = osGetCount(), words
 * 8/0xC/0x10/0x14 copied from buf. When byte pfs+0x65
 * is nonzero, __osPfsWriteProbe(pfs, 0) must succeed.
 * Then up to 0x3E rounds (bank = 0..): probe(pfs, bank),
 * read page 0 into a 32-byte buffer, set byte 0 =
 * bank|0x80 and complement bytes 1..31, write it back
 * to page 0 (flag 0), read page 0 into a second buffer
 * and compare all 32 bytes; a mismatch stops the
 * rounds. On a match with bank > 0 it probes bank 0,
 * re-reads page 0 and stops unless byte 0 is still
 * 0x80; bank then increments (also after a bank-0
 * match) and rounds continue below 0x3E. Any probe/
 * read/write error returns that code at once. After
 * the rounds, a nonzero byte pfs+0x65 probes bank 0
 * again; out byte 0x1A = bank, u16 out+0x18 =
 * (u16 buf+0x18 & 0xFFFE) | (bank > 0), byte out+0x1B
 * = byte buf+0x1B, __osPfsCheckSum(out, out+0x1C,
 * out+0x1E), out is written (flag 1) to pages 1, 3, 4
 * and 6, page 1 is read back and compared with out:
 * 0 on equality, 0xA on mismatch.
 */

#ifdef NON_MATCHING
s32 __osPfsRepairId(char *pfs, char *buf, char *out) {
    char page[0x20];
    char verify[0x20];
    s32 bank = 0;
    s32 ret;
    s32 i;
    static u16 pages[4] = {1, 3, 4, 6};

    *(s32 *)out = -1;
    *(s32 *)(out + 4) = osGetCount();
    *(s32 *)(out + 8) = *(s32 *)(buf + 8);
    *(s32 *)(out + 0xC) = *(s32 *)(buf + 0xC);
    *(s32 *)(out + 0x10) = *(s32 *)(buf + 0x10);
    *(s32 *)(out + 0x14) = *(s32 *)(buf + 0x14);
    if ((u8)pfs[0x65] != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    for (;;) {
        ret = __osPfsWriteProbe(pfs, bank & 0xFF);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                             page);
        if (ret != 0) {
            return ret;
        }
        page[0] = bank | 0x80;
        for (i = 1; i < 0x20; i++) {
            page[i] = ~page[i];
        }
        ret = __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                              page, 0);
        if (ret != 0) {
            return ret;
        }
        ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0,
                             verify);
        if (ret != 0) {
            return ret;
        }
        for (i = 0; i < 0x20; i++) {
            if (verify[i] != page[i]) {
                break;
            }
        }
        if (i != 0x20) {
            break;
        }
        if (bank > 0) {
            ret = __osPfsWriteProbe(pfs, 0);
            if (ret != 0) {
                return ret;
            }
            ret = __osPfsReadRam(*(s32 *)(pfs + 4),
                                 *(s32 *)(pfs + 8), 0, page);
            if (ret != 0) {
                return ret;
            }
            if ((u8)page[0] != 0x80) {
                break;
            }
        }
        bank++;
        if (bank >= 0x3E) {
            break;
        }
    }
    if ((u8)pfs[0x65] != 0) {
        ret = __osPfsWriteProbe(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    out[0x1A] = bank;
    *(u16 *)(out + 0x18) =
        (*(u16 *)(buf + 0x18) & 0xFFFE) | (bank > 0 ? 1 : 0);
    out[0x1B] = buf[0x1B];
    __osPfsCheckSum(out, (u16 *)(out + 0x1C), (u16 *)(out + 0x1E));
    for (i = 0; i < 4; i++) {
        ret = __osPfsWriteRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              pages[i], out, 1);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 1,
                         page);
    if (ret != 0) {
        return ret;
    }
    for (i = 0; i < 0x20; i++) {
        if (page[i] != out[i]) {
            return 0xA;
        }
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsRepairId.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 __osPfsRestoreId(char *arg0, char *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = __osPfsWriteProbe_func_8010E030(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = __osPfsReadRam_func_8010E030((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        __osPfsCheckSum_func_8010E030(arg1, &sp52, &sp50);
        if ((*((u16*)((char*)(arg1)+0x1C))) == sp52 && (*((u16*)((char*)(arg1)+0x1E))) == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = __osPfsWriteRam_func_8010E030((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), vals[j], arg1, 1);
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
 * s32 __osPfsGetId(OSPfsView *pfs)
 * (prototype: include/prototypes.h, unspecified.)
 *
 * Reads and validates a controller-pak ID page. If pfs->unk65 is
 * set, __osPfsWriteProbe(pfs->chan, 0) must succeed first. Reads page 1
 * via __osPfsReadRam (ram read) and verifies its checksums with
 * __osPfsCheckSum (__osPfsCheckSum) against the stored sums at
 * id+0x1C/+0x1E. On mismatch, __osPfsRestoreId(pfs, id) decides:
 * error 10 rebuilds the ID via __osPfsRepairId (repair) into a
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
s32 __osPfsGetId(OSPfsView *pfs) {
    u8 id[0x20];
    u8 repaired[0x20];
    u8 *cur = id;
    u16 sum, invSum;
    s32 ret;
    u8 b;
    if (pfs->unk65 != 0) {
        ret = __osPfsWriteProbe((char *)pfs->chan, 0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osPfsReadRam(pfs->chan, pfs->bank, 1, id);
    if (ret != 0) {
        return ret;
    }
    __osPfsCheckSum((char *)id, &sum, &invSum);
    if (sum != *(u16 *)(id + 0x1C) || invSum != *(u16 *)(id + 0x1E)) {
        ret = __osPfsRestoreId((char *)pfs, (char *)id);
        if (ret == 10) {
            ret = __osPfsRepairId((char *)pfs, (char *)id, (char *)repaired);
            if (ret != 0) {
                return ret;
            }
            cur = repaired;
        } else if (ret != 0) {
            return ret;
        }
    }
    if ((*(u16 *)(cur + 0x18) & 1) == 0) {
        ret = __osPfsRepairId((char *)pfs, (char *)cur, (char *)repaired);
        if (ret != 0) {
            return ret;
        }
        if ((*(u16 *)(repaired + 0x18) & 1) == 0) {
            return 11;
        }
        cur = repaired;
    }
    bcopy(cur, pfs->id, 0x20);
    b = cur[0x1A];
    pfs->unk4C = cur[0x1B];
    pfs->unk50 = 16;
    pfs->unk54 = 8;
    pfs->unk60 = b * 2 + 3;
    pfs->unk58 = b * 8 + 8;
    pfs->unk5C = b * 16 + 8;
    pfs->unk64 = b;
    return __osPfsReadRam(pfs->chan, pfs->bank, 7, pfs->label);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsGetId.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




int __osPfsVerifyId(char *s) {
    char buf[0x20];
    int v;
    if ((*((u8*)((char*)(s)+0x65)))) {
        v = __osPfsWriteProbe_func_8010E340(s, 0);
        if (v == 2) v = __osPfsWriteProbe_func_8010E340(s, 0);
        if (v != 0) return v;
    }
    v = __osPfsReadRam_func_8010E340((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = __osPfsReadRam_func_8010E340((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
        if (v != 0) return v;
    }
    v = bcmp_func_8010E340(((char*)((char*)(s)+0xC)), buf, 0x20);
    if (v != 0) return 2;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






s32 __osPfsAccessInodeTable(char *arg0, u16 *arg1, u8 arg2, u8 arg3) {
    s32 i;
    s32 len;
    s32 ret;
    s32 unk48;
    u16 *ptr;
    if (arg2 == 0 && arg3 == D_801343F4 && (*((s32*)((char*)(arg0)+0x8))) == D_801343F0) {
        bcopy_func_8010E414(&D_8020EB00, arg1, 0x100);
        return 0;
    }
    if ((*((u8*)((char*)(arg0)+0x65))) != 0) {
        ret = __osPfsWriteProbe_func_8010E414(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    unk48 = arg3 > 0 ? 1 : (*((s32*)((char*)(arg0)+0x60)));
    if (arg2 == 1) {
        ((u8 *)arg1)[1] = __osPfsSumBytes_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), (-unk48 << 1) + 0x100);
    }
    for (i = 0, ptr = arg1; i < 8; i++) {
        if (arg2 == 1) {
            __osPfsWriteRam_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
            ret = __osPfsWriteRam_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr, 0);
        } else {
            ret = __osPfsReadRam_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr);
        }
        if (ret != 0) {
            return ret;
        }
        ptr += 16;
    }
    if (arg2 == 0) {
        ptr = (u16 *)((u8 *)arg1 + (unk48 << 1));
        len = (-unk48 << 1) + 0x100;
        ret = __osPfsSumBytes_func_8010E414(ptr, len);
        if ((u8)ret != ((u8 *)arg1)[1]) {
            for (i = 0, ptr = arg1; i < 8; i++) {
                __osPfsReadRam_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x58))) + (arg3 << 3) + i), ptr);
                ptr += 16;
            }
            ret = __osPfsSumBytes_func_8010E414((u16 *)((u8 *)arg1 + (unk48 << 1)), len);
            if ((u8)ret != ((u8 *)arg1)[1]) {
                return 3;
            }
            for (i = 0, ptr = arg1; i < 8; i++) {
                __osPfsWriteRam_func_8010E414((*((s32*)((char*)(arg0)+0x4))), (*((s32*)((char*)(arg0)+0x8))), (u16)((*((s32*)((char*)(arg0)+0x54))) + (arg3 << 3) + i), ptr, 0);
                ptr += 16;
            }
        }
    }
    D_801343F4 = arg3;
    bcopy_func_8010E414(arg1, &D_8020EB00, 0x100);
    D_801343F0 = (*((s32*)((char*)(arg0)+0x8)));
    return 0;
}
