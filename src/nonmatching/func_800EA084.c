/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f54AD0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800EA084(void)
 * (matches include/prototypes.h. D_8020AD64/D_8020AD5C/
 * D_8020AD60 are struct pointers in include/globals.h, cast
 * to char* at the use site; D_8020FED4/D_8020FED8/
 * D_8020C104 are s32. Callees are in include/prototypes.h;
 * func_800ED978/func_800F286C take an s32 per the asm.)
 *
 * Calls func_800E0E28(). If bit 0x10 of the byte at
 * D_8020AD64+0x78 is set: returns if the u16 at
 * D_8020AD5C+0x130 is 0 or the word at D_8020AD5C+0x190 + 1
 * is below it; else calls func_800D5ED0() when D_8020FED4 ==
 * 0 (re-reading the byte after), clears bit 0x10, calls
 * func_800ED978(0xA3), returns.
 * Else, unless (D_8020FED8 == 1 && D_8020C104 == 0 && the
 * u16 at +0x130 is nonzero && word at +0x190 + 1 is not below
 * it), requires the s16 at D_8020AD60+0xC to be 0x190 and the
 * same u16/word test to pass, else returns. Then: if bit
 * 0x40 of the byte at D_8020AD60+0xA3 is set, sets bit 0x10
 * of the byte at D_8020AD64+0x78 -- except when
 * D_8020FED8 == 1 && D_8020C104 == 0 && the byte at
 * D_8020AD60+0x28 is 0x22, which returns untouched. If bit
 * 0x40 is clear: returns unless bit 0x100 of the s16 at
 * D_8020AD60+0x42 is set; if func_800F286C(0x34) != 1, sets
 * bit 0x10 of the byte at D_8020AD64+0x78 (re-read).
 */

#ifdef NON_MATCHING
void func_800EA084(void) {
    u8 flags;
    func_800E0E28();
    flags = *(u8 *)((char *)D_8020AD64 + 0x78);
    if ((flags & 0x10) != 0) {
        char *p5c = (char *)D_8020AD5C;
        if (*(u16 *)(p5c + 0x130) == 0 ||
            *(s32 *)(p5c + 0x190) + 1 < *(u16 *)(p5c + 0x130)) {
            return;
        }
        if (D_8020FED4 == 0) {
            func_800D5ED0();
            flags = *(u8 *)((char *)D_8020AD64 + 0x78);
        }
        *(u8 *)((char *)D_8020AD64 + 0x78) = flags & ~0x10;
        func_800ED978(0xA3);
        return;
    }
    {
        char *p5c = (char *)D_8020AD5C;
        char *p60 = (char *)D_8020AD60;
        s32 ready = *(u16 *)(p5c + 0x130) != 0 &&
                    !(*(s32 *)(p5c + 0x190) + 1 <
                      *(u16 *)(p5c + 0x130));
        if (!(D_8020FED8 == 1 && D_8020C104 == 0 && ready)) {
            if (*(s16 *)(p60 + 0xC) != 0x190 || !ready) {
                return;
            }
        }
        if ((*(u8 *)(p60 + 0xA3) & 0x40) != 0) {
            if (D_8020FED8 == 1 && D_8020C104 == 0 &&
                *(u8 *)(p60 + 0x28) == 0x22) {
                return;
            }
            *(u8 *)((char *)D_8020AD64 + 0x78) = flags | 0x10;
            return;
        }
        if ((*(s16 *)(p60 + 0x42) & 0x100) == 0) {
            return;
        }
        if (func_800F286C(0x34) != 1) {
            *(u8 *)((char *)D_8020AD64 + 0x78) =
                *(u8 *)((char *)D_8020AD64 + 0x78) | 0x10;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA084.s")
#endif
