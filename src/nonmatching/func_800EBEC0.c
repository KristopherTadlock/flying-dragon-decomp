/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f5598C.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020FE80 header struct and
 * D_8020AD60/AD64/AD68 header struct pointers cast to
 * char*.
 * Trigger check against AD64 s16+4. With flag = state+0x54
 * sampled once: when flag is set and AD64+0x2F0 bit 30 is
 * set, triggers at once. Else, when flag is set and
 * (AD64+0x2F0 & 0x30000 or AD64 byte+0x445), scans the
 * -1-terminated s16 list at *(AD68+0x100). When flag is
 * clear and state+0x74 is set without AD60 byte+0xA3 bit
 * 0x40, scans the lists at *(AD68+0x160) and *(AD68+0x164).
 * Then, when state+0x74 is set without that bit, or flag is
 * set with (AD64+0x2F0 & 0x30000 or AD64 byte+0x445), scans
 * the list at *(AD68+0x104). A scan hit sets AD64 byte+0x15C
 * bit 1, calls func_800EE5F4, clears the bit and returns.
 * No hit zeroes AD64 byte+0x15C and AD64 s16+0x15E.
 */

#ifdef NON_MATCHING
void func_800EBEC0(void) {
    char *state = (char *)&D_8020FE80;
    char *obj64 = (char *)D_8020AD64;
    s32 flag = *(s32 *)(state + 0x54);
    s16 *list;
    s16 target;

    if (flag != 0 && (*(s32 *)(obj64 + 0x2F0) << 1) < 0) {
        goto trigger;
    }
    if (flag != 0 &&
        ((*(s32 *)(obj64 + 0x2F0) & 0x30000) != 0 ||
         *(u8 *)(obj64 + 0x445) != 0)) {
        list = *(s16 **)((char *)D_8020AD68 + 0x100);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    if (flag == 0 && *(s32 *)(state + 0x74) != 0 &&
        (*(u8 *)((char *)D_8020AD60 + 0xA3) & 0x40) == 0) {
        list = *(s16 **)((char *)D_8020AD68 + 0x160);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
        list = *(s16 **)((char *)D_8020AD68 + 0x164);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    if ((*(s32 *)(state + 0x74) != 0 &&
         (*(u8 *)((char *)D_8020AD60 + 0xA3) & 0x40) == 0) ||
        (flag != 0 &&
         ((*(s32 *)(obj64 + 0x2F0) & 0x30000) != 0 ||
          *(u8 *)(obj64 + 0x445) != 0))) {
        list = *(s16 **)((char *)D_8020AD68 + 0x104);
        target = *(s16 *)(obj64 + 4);
        for (; *list != -1; list++) {
            if (*list == target) {
                goto trigger;
            }
        }
    }
    *(u8 *)(obj64 + 0x15C) = 0;
    *(s16 *)((char *)D_8020AD64 + 0x15E) = 0;
    return;

trigger:
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x15C) |= 2;
    func_800EE5F4();
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x15C) &= ~2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EBEC0.s")
#endif
