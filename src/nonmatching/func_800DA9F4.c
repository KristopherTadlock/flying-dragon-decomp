/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: 105 words (near-misses).
 * No prototype in prototypes.h; definition void(char*).
 * Renames checked: no renamed global used. Header
 * struct-pointer D_8020AD64 cast to char*, not
 * redeclared. Prototype conflicts flagged: the asm
 * passes arg as a2 third argument to func_800F286C
 * (unspecified header, passed below), func_800F2C78
 * (header (s32,s32), called with header arity) and
 * func_800F2990 (unspecified, passed below), and as
 * leftover a2 to func_800DA798 (header (s32,s32),
 * called with header arity).
 * Dispatches on arg u16+2 top bits: 0 -> F286C(n,n,arg),
 * 0x40 -> F2C78(2,0x3C), 0x80 -> F2990(2,n,arg),
 * n = low 6 bits; a return of 1 stops (0xC0 falls
 * through). Otherwise scans four 0x10-byte entries at
 * AD64+0x29C for byte+0 == arg u16+0 and byte+1 == arg
 * u16+4; on match i stores entry bytes to AD64+0x2DC/
 * 0x2DD, arg u16+6 nibbles to +0x2DF/+0x2DE,
 * +0x2E4=10+i, and calls DA798(arg u16+8, u16+0xA).
 */

#ifdef NON_MATCHING
void func_800DA9F4(char *arg) {
    char *base;
    s32 n = *(u16 *)(arg + 2) & 0x3F;
    s32 i;

    switch (*(u16 *)(arg + 2) & 0xC0) {
    case 0:
        if (func_800F286C(n, n, (s32)arg) == 1) {
            return;
        }
        break;
    case 0x40:
        if (func_800F2C78(2, 0x3C) == 1) {
            return;
        }
        break;
    case 0x80:
        if (func_800F2990(2, n, (s32)arg) == 1) {
            return;
        }
        break;
    default:
        break;
    }
    base = (char *)D_8020AD64;
    for (i = 0; i < 4; i++) {
        char *entry = base + 0x29C + i * 0x10;

        if (*(u8 *)entry == *(u16 *)arg &&
            *(u8 *)(entry + 1) == *(u16 *)(arg + 4)) {
            base[0x2DC] = entry[0];
            base[0x2DD] = entry[1];
            base[0x2DF] = *(u16 *)(arg + 6) & 0xF;
            base[0x2DE] = (*(u16 *)(arg + 6) & 0xF0) >> 4;
            *(s32 *)(base + 0x2E4) = 10 + i;
            func_800DA798(*(u16 *)(arg + 8), *(u16 *)(arg + 0xA));
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA9F4.s")
#endif
