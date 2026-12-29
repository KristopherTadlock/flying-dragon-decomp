/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: 87 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D1FC8(void)  (no prototype in include/prototypes.h;
 * callees func_800D2064/func_800D20A0 are void(void) there but
 * the asm passes them four arguments, so they are cast at the
 * call. The D_8020AD5C/64/68 globals are struct pointers in
 * include/globals.h, cast to the asm's byte view.)
 *
 * idx = D_8020AD64 byte 0x28 & 3 selects a pair in the s16 table
 * at *(D_8020AD68+0xC); value = word at D_8020AD5C+0x16C. When
 * value < table[2*idx+1] it calls func_800D2064(table, value,
 * idx, idx+1); then when table[2*idx] < value it calls
 * func_800D20A0 with the same arguments.
 */

void func_800D2064(void);
void func_800D20A0(void);

#ifdef NON_MATCHING
void func_800D1FC8(void) {
    s32 idx = ((u8 *)D_8020AD64)[0x28] & 3;
    s16 *table = *(s16 **)((u8 *)D_8020AD68 + 0xC);
    s32 value = *(s32 *)((u8 *)D_8020AD5C + 0x16C);
    if (value < table[2 * idx + 1]) {
        ((void (*)(s16 *, s32, s32, s32))func_800D2064)(table, value, idx, idx + 1);
    }
    if (table[2 * idx] < value) {
        ((void (*)(s16 *, s32, s32, s32))func_800D20A0)(table, value, idx, idx + 1);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1FC8.s")
#endif
