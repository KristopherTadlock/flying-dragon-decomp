/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f57220.c.
 * No prototype in prototypes.h; D_8020AD6C/AD74/AD78
 * header struct pointers cast to char*. obj =
 * D_8020AD6C: when word obj+0x138 is nonzero and word
 * obj+0x13C is 0, 1, 2, 4 or 7, returns; also returns
 * when u16 obj+0x124 is neither below 2 nor 5. For
 * u16 obj+0x124 of 0 or 5, arg0 0/1/2 selects the
 * pointer at word D_8020AD78+0x60/+0x64/+0x68, stores it
 * at word obj+0x138 and word D_8020AD74+0x5C, and writes
 * a byte through it: 9/8, 4/3 or 0xE/0xF by bit 0x80 of
 * byte D_8020AD74+0x26. For u16 obj+0x124 of 1, arg0 0
 * zeroes word obj+0x138, copies it to word
 * D_8020AD74+0x5C and returns; arg0 1 and 2 behave as
 * the 0 and 2 cases above. Other arg0 values change no
 * pointer. Finally word D_8020AD74+0x54 = 0x80, word
 * obj+0x13C = 3, byte D_8020AD74+0x58 = 3 (both
 * D_8020FED4 branches in the asm store the same), and
 * word obj+0x104 clears bit 0x20000.
 */

#ifdef NON_MATCHING
void func_800EE2BC(s32 arg0) {
    char *obj = (char *)D_8020AD6C;
    char *ptr = NULL;
    s32 byte = 0;
    u16 kind;

    if (*(s32 *)(obj + 0x138) != 0) {
        s32 mode = *(s32 *)(obj + 0x13C);

        if (mode == 0 || mode == 1 || mode == 2 || mode == 4 ||
            mode == 7) {
            return;
        }
    }
    kind = *(u16 *)(obj + 0x124);
    if (kind >= 2 && kind != 5) {
        return;
    }
    if (kind == 1 && arg0 == 0) {
        *(s32 *)(obj + 0x138) = 0;
        *(s32 *)((char *)D_8020AD74 + 0x5C) =
            *(s32 *)(obj + 0x138);
        return;
    }
    if (kind == 1) {
        if (arg0 == 1) {
            ptr = *(char **)((char *)D_8020AD78 + 0x60);
            byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 9 : 8;
        } else if (arg0 == 2) {
            ptr = *(char **)((char *)D_8020AD78 + 0x68);
            byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 0xE : 0xF;
        }
    } else if (arg0 == 0) {
        ptr = *(char **)((char *)D_8020AD78 + 0x60);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 9 : 8;
    } else if (arg0 == 1) {
        ptr = *(char **)((char *)D_8020AD78 + 0x64);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 4 : 3;
    } else if (arg0 == 2) {
        ptr = *(char **)((char *)D_8020AD78 + 0x68);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 0xE : 0xF;
    }
    if (ptr != NULL) {
        *(char **)(obj + 0x138) = ptr;
        *(char **)((char *)D_8020AD74 + 0x5C) = ptr;
        *ptr = byte;
    }
    *(s32 *)((char *)D_8020AD74 + 0x54) = 0x80;
    *(s32 *)(obj + 0x13C) = 3;
    ((char *)D_8020AD74)[0x58] = 3;
    *(s32 *)(obj + 0x104) &= ~0x20000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EE2BC.s")
#endif
