/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: 114 words (near-misses).
 * No prototype in prototypes.h; definition void(char*).
 * Renames checked: gameRand is the renamed callee; no
 * renamed global used. Header struct-pointer D_8020AD64
 * cast to char*, not redeclared. Prototype conflicts
 * flagged: the asm passes &D_8020AD64 as a2 third
 * argument to func_800F286C/func_800F2990 (unspecified
 * headers, passed below) and func_800F2C78 (header
 * (s32,s32), called with header arity); gameRand header
 * is (void), a0 leftover in the asm.
 * If AD64+0x459 and gameRand()&1, skips dispatch.
 * Else dispatches on arg u16+2 top bits like DA7B4
 * with channel 0; return 1 stops, 0xC0 falls through.
 * Then scans five 0x10-byte entries at AD64+0x20C for
 * byte+1 == (arg u16+0 & 0x7F) with byte+5 nonzero; on
 * match i stores entry+0/+1/+3 to AD64+0x2DC/0x2DD/
 * 0x2DF and +0x2E4=1+i.
 */

#ifdef NON_MATCHING
void func_800DA53C(char *arg) {
    char *base;
    s32 n;
    s32 i;

    if (!((u8)base[0x459] != 0 && (gameRand() & 1))) {
        n = *(u16 *)(arg + 2) & 0x3F;
        switch (*(u16 *)(arg + 2) & 0xC0) {
        case 0:
            if (func_800F286C(n, n, (s32)&D_8020AD64) == 1) {
                return;
            }
            break;
        case 0x40:
            if (func_800F2C78(0, 0x3C) == 1) {
                return;
            }
            break;
        case 0x80:
            if (func_800F2990(0, n, (s32)&D_8020AD64) == 1) {
                return;
            }
            break;
        default:
            break;
        }
    }
    base = (char *)D_8020AD64;
    for (i = 0; i < 5; i++) {
        char *entry = base + 0x20C + i * 0x10;

        if (*(u8 *)(entry + 1) == (*(u16 *)arg & 0x7F) &&
            entry[5] != 0) {
            base[0x2DC] = entry[0];
            base[0x2DD] = entry[1];
            base[0x2DF] = entry[3];
            *(s32 *)(base + 0x2E4) = 1 + i;
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA53C.s")
#endif
