/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E339C, 2368B. Prototype void(void) in prototypes.h.
 * func_800ED978 takes only the action id (its other argument
 * registers here are leftovers); func_800F53E0 takes two pointers.
 * D_8020AD68 unk50 absent from structs.h, offset cast.
 *
 * CPU-action timer for D_8020AD64. When D_8020FE80.unk58 == 1 and
 * D_8020C104 == 0, bytes 0x46 and 0x7C of D_8020AD64 are zeroed.
 * unk29 &= 0x77, D_8020AD5C->unk104 &= ~0x40200, then
 * func_800F53E0(D_8020AD5C, D_8020AD64). unk30 == 0 stores
 * unk4 | 0x8000 into D_8020AD5C->unk188 and returns. Otherwise,
 * when unk47 != 0 and D_8020C050 == 0, unk188 is stored the same
 * way and, when D_8020AD5C->unk2B8 == 0, unk8A = unk4,
 * unk94 = (s32)D_8020AD5C->unk28 and the unk47 countdown is
 * decremented: by 1, by another 1 when D_8020AD60->unkA3 & 0x40
 * and gameChancePercent(0x5A) == 1, and by 4 (floored at 0) for
 * each set bit of D_8020AD60->unk42 in 0x200/0x100/0x80/0x40/
 * 0x20/0x10 and of its byte 0x43 in 0x10/0x20/0x40/0x80;
 * unk4A then gains 0x80 (unk42 & 0x100), 0x40 (byte 0x43 & 2)
 * or 0x20. Unless unk47 reached 0 (or was 0 / D_8020C050 != 0
 * on entry) the function returns.
 * Decision: unk4A &= 0x1F; base action is 0x44 when unk4 ==
 * 0x43, else 0x4A. The base action fires at once when
 * unk58 == 1, D_8020C104 == 0, D_8020C080 < 2 and
 * D_8020AD60->unkA3 & 0x40. With unkA3 & 0x40 alone: byte 0x51
 * is zeroed and base fires when D_8020FE80.unk54 != 0; when
 * D_8020AD74->unk4 == 0x78 the byte 0x51 counter cycles against
 * **(u8 **)((char *)D_8020AD68 + 0x50) (increment and fire base+3/base+2, or zero
 * and fire base). Otherwise D_8020AD60->unk44 direction bits
 * pick the action: no bits (mask 0xC0 with unk54, 0xF0 without)
 * fires base; unk26 & 0x80 with unk44 & 0x40, or without it
 * unk44 & 0x80, fires base+1; the opposite combinations fire
 * base+2 (0x44 family, unk54 == 0), else base. With no direction
 * bit, byte 0x51 >= **(u8 **)((char *)D_8020AD68 + 0x50) zeroes it and fires base;
 * unk54 != 0 returns without firing; else byte 0x51 increments
 * and base+3/base+2 or base+4/base+3 fires by unk44 & 0x20 and
 * unk26 & 0x80. Firing sets unk47 = 5, calls
 * func_800ED978(action) and sets unk148 = 0x14.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800E339C(void) {
    s32 action;
    s32 base;
    s32 mode;
    s32 i;
    static const s16 decMasks42[6] = {0x200, 0x100, 0x80,
                                      0x40,  0x20,  0x10};
    static const u8 decMasks43[4] = {0x10, 0x20, 0x40, 0x80};

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        ((u8 *)D_8020AD64)[0x46] = 0;
        ((u8 *)D_8020AD64)[0x7C] = ((u8 *)D_8020AD64)[0x46];
    }
    D_8020AD64->unk29 &= 0x77;
    D_8020AD5C->unk104 &= 0xFFFBFDFF;
    func_800F53E0(D_8020AD5C, D_8020AD64);
    if (D_8020AD64->unk30 == 0) {
        D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
        return;
    }
    if (D_8020AD64->unk47 != 0 && D_8020C050 == 0) {
        D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
        if (D_8020AD5C->unk2B8 != 0) {
            return;
        }
        D_8020AD64->unk8A = D_8020AD64->unk4;
        D_8020AD64->unk94 = (s32)D_8020AD5C->unk28;
        D_8020AD64->unk47 -= 1;
        if ((D_8020AD60->unkA3 & 0x40) &&
            gameChancePercent(0x5A) == 1 &&
            D_8020AD64->unk47 != 0) {
            D_8020AD64->unk47 -= 1;
        }
        for (i = 0; i < 6; i++) {
            if (D_8020AD60->unk42 & decMasks42[i]) {
                D_8020AD64->unk47 =
                    D_8020AD64->unk47 < 4 ? 0 : D_8020AD64->unk47 - 4;
            }
        }
        for (i = 0; i < 4; i++) {
            if (((u8 *)D_8020AD60)[0x43] & decMasks43[i]) {
                D_8020AD64->unk47 =
                    D_8020AD64->unk47 < 4 ? 0 : D_8020AD64->unk47 - 4;
            }
        }
        if (D_8020AD60->unk42 & 0x100) {
            D_8020AD64->unk4A |= 0x80;
        } else if (((u8 *)D_8020AD60)[0x43] & 2) {
            D_8020AD64->unk4A |= 0x40;
        } else {
            D_8020AD64->unk4A |= 0x20;
        }
        if (D_8020AD64->unk47 != 0) {
            return;
        }
    }
    D_8020AD64->unk4A &= 0x1F;
    base = D_8020AD64->unk4 == 0x43 ? 0x44 : 0x4A;
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 &&
        D_8020C080 < 2 && (D_8020AD60->unkA3 & 0x40)) {
        action = base;
        goto fire;
    }
    if (D_8020AD60->unkA3 & 0x40) {
        action = base;
        if (D_8020FE80.unk54 != 0) {
            ((u8 *)D_8020AD64)[0x51] = 0;
            goto fire;
        }
        if (D_8020AD74->unk4 == 0x78) {
            if (((u8 *)D_8020AD64)[0x51] >= **(u8 **)((char *)D_8020AD68 + 0x50)) {
                ((u8 *)D_8020AD64)[0x51] = 0;
                action = base;
            } else {
                ((u8 *)D_8020AD64)[0x51] += 1;
                action = base + (base == 0x44 ? 3 : 2);
            }
            goto fire;
        }
    }
    mode = D_8020FE80.unk54;
    if (!(D_8020AD60->unk44 & (mode != 0 ? 0xC0 : 0xF0))) {
        action = base;
        goto fire;
    }
    if (D_8020AD64->unk26 & 0x80) {
        if (D_8020AD60->unk44 & 0x40) {
            action = base + 1;
            goto fire;
        }
        if (D_8020AD60->unk44 & 0x80) {
            action = base == 0x44 && mode == 0 ? base + 2 : base;
            goto fire;
        }
    } else {
        if (D_8020AD60->unk44 & 0x40) {
            action = base == 0x44 && mode == 0 ? base + 2 : base;
            goto fire;
        }
        if (D_8020AD60->unk44 & 0x80) {
            action = base + 1;
            goto fire;
        }
    }
    if (((u8 *)D_8020AD64)[0x51] >= **(u8 **)((char *)D_8020AD68 + 0x50)) {
        ((u8 *)D_8020AD64)[0x51] = 0;
        action = base;
        goto fire;
    }
    if (mode != 0) {
        return;
    }
    ((u8 *)D_8020AD64)[0x51] += 1;
    if (D_8020AD60->unk44 & 0x20) {
        action = (D_8020AD64->unk26 & 0x80)
                     ? base + (base == 0x44 ? 3 : 2)
                     : base + (base == 0x44 ? 4 : 3);
    } else {
        action = (D_8020AD64->unk26 & 0x80)
                     ? base + (base == 0x44 ? 4 : 3)
                     : base + (base == 0x44 ? 3 : 2);
    }
fire:
    D_8020AD64->unk47 = 5;
    func_800ED978(action);
    D_8020AD64->unk148 = 0x14;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E339C.s")
#endif
