/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f3019C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C65D0(void) -- matches prototypes.h.
 * D_8012DB78 is absent from include/globals.h, local
 * extern below; D_80208290 is gameTextLayer0 (s32) in the
 * header, address cast at use site; D_8020FE80 is a
 * header struct cast to char*, D_8020FFE8/D_8020C038/
 * D_8020C294/D_8020C298/gameTextSubstIndexA header s32s used
 * as-is. No global is redeclared. The final
 * func_800C1F70 argument is 0 in the asm where the header
 * prototype says s32*, cast below.
 *
 * Mode D_8020C038 selects a field pair in D_8020FE80:
 * mode 0 uses +0x168/+0x170, mode 1 +0x15C/+0x164, other
 * modes never proceed. Proceeds when the second field is
 * nonzero and the first is not 0x11, or when the second
 * is zero, the first is 0x11, D_8020C294 is nonzero and
 * D_8020C298 is 2. Looks up want = D_8012DB78[key], key
 * being *(s32 *)(state+0x15C) in mode 1 else D_8020FFE8,
 * and scans 14-byte records at state + 1400*mode +
 * 0x505E (100 records) for a u16 equal to want. On a
 * match stores want to gameTextSubstIndexA, calls
 * func_800C1F70(D_80208290, 4, 0x14, 0xC186, 0, 10, 0),
 * overwrites the matched u16 with 0xFF, and calls
 * gameUpdateStateChecksum(state).
 */

extern s32 D_8012DB78[];

#ifdef NON_MATCHING
void func_800C65D0(void) {
    char *state = (char *)&D_8020FE80;
    s32 mode = D_8020C038;
    s32 proceed = 0;
    s32 key;
    s32 want;
    s32 off;

    if (mode == 0 || mode == 1) {
        s32 first = *(s32 *)(state + (mode == 0 ? 0x168 : 0x15C));
        s32 second = *(s32 *)(state + (mode == 0 ? 0x170 : 0x164));
        if (second != 0) {
            proceed = first != 0x11;
        } else if (first == 0x11 && D_8020C294 != 0 && D_8020C298 == 2) {
            proceed = 1;
        }
    }
    if (!proceed) {
        return;
    }
    key = mode != 0 ? *(s32 *)(state + 0x15C) : D_8020FFE8;
    want = D_8012DB78[key];
    for (off = 0; off < 0x578; off += 14) {
        if (*(u16 *)(state + 1400 * mode + off + 0x505E) == want) {
            break;
        }
    }
    if (off >= 0x578) {
        return;
    }
    gameTextSubstIndexA = want;
    func_800C1F70((s32)&D_80208290, 4, 0x14, 0xC186, 0, 10, (s32 *)0);
    *(u16 *)(state + 1400 * D_8020C038 + off + 0x505E) = 0xFF;
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C65D0.s")
#endif
