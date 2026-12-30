/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_B2DC8.c.
 * func_803228EC, 212B, overlay1. Prototype void(s32,s32) in
 * prototypes.h. Tables and callee absent from shared
 * headers under these names, local externs.
 *
 * Announces a selection: first func_8031F6C0(arg0, 0x81,
 * arg1, 0) ($a0 is arg0, unchanged at the jal). The entry
 * at D_8020ABC8 + arg0 * 0x78 + (arg1 - 1) * 0xC holds two
 * s32s, a and b; b is stored to
 * D_8035E7D8[arg0 * 0xB + a] (word index), then
 * func_8031F6C0(arg0 + 4, 0xC0, arg1 - 1,
 * D_8035E8CC[arg0 * 0x3C + a * 5 + b]) is called. The
 * store is in the jal delay slot, so it lands before the
 * second call executes. Fields by offset. */
extern s32 D_8020ABC8[];
extern s32 D_8035E7D8[];
extern s32 D_8035E8CC[];
extern void func_8031F6C0(s32, s32, s32, s32);
#ifdef NON_MATCHING
void func_803228EC(s32 arg0, s32 arg1) {
    s32 *entry;
    s32 a;
    s32 b;
    func_8031F6C0(arg0, 0x81, arg1, 0);
    entry = (s32 *)((char *)D_8020ABC8 + arg0 * 0x78 +
                    (arg1 - 1) * 0xC);
    a = entry[0];
    b = entry[1];
    D_8035E7D8[arg0 * 0xB + a] = b;
    func_8031F6C0(arg0 + 4, 0xC0, arg1 - 1,
                   D_8035E8CC[arg0 * 0x3C + a * 5 + b]);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_B2DC8/func_803228EC.s")
#endif
