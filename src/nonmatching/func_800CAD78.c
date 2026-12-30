/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f355E0.c.
 * func_800CAD78, 1120B. No prototype in prototypes.h (piece-local
 * s32 func_800CAD78(); so definition returns s32 0);
 * D_8020A88C/D_8020A940 absent from globals.h, local
 * externs. Returns at once when the s32 at D_8020FE80+
 * 0x54 is 0. Else D_8020C268 = D_8020C269 = 0 and the
 * pair x = D_8020A818[arg0], y = D_8020A818[arg0 + 1] is
 * processed in turn. For an index, kind = s32 at
 * D_8020A88C + index * 24 and kind2 = s32 at +8 there;
 * desc = D_80215BA8 (s32s at +0/+4/+0x10).
 * First x: kind 1 sets desc = {2, D_8020A940 + x * 44,
 * +0x10 = 0} and loaded = gameLoadOverlay(0, 0x18);
 * other non-0xFF kinds set loaded = 0. Then loaded
 * nonzero stores 5 (kind2 == 6) or 7 (kind2 == 7) to the
 * s32 at D_8020FE80+0x164 and kind2 to D_8020C268;
 * loaded 0 sets desc = {5, D_8020FE80, +0x10 = 0} and
 * gameLoadOverlay(5, desc). Kind 0xFF instead runs
 * func_800D7FD8(0, 0, 1).
 * Then y the same, except desc +0x10 = D_8020A878 == 0,
 * the FE80 field is +0x170 with values 6/8, the byte is
 * D_8020C269, desc +0x10 = 1 in the loaded-0 case, and
 * kind 0xFF runs func_800D7FD8(1, 0, 1).
 * Finally by the two kinds: neither 0xFF:
 * gameLoadOverlay(1, 0x34), func_800D7FD8(0, 0, 0),
 * func_800D7FD8(1, 1, 0); only y 0xFF:
 * gameLoadOverlay(1, 0x32), func_800D7FD8(0, 0, 0); only
 * x 0xFF: D_8020A878 nonzero gives gameLoadOverlay(1,
 * 0x38), func_800D7FD8(1, 0, 0), else
 * gameLoadOverlay(1, 0x33), func_800D7FD8(1, 1, 0); both
 * 0xFF: nothing.
 */

#ifdef NON_MATCHING
extern char D_8020A88C[];
extern char D_8020A940[];

#define KIND(index) (*(s32 *)(D_8020A88C + (index) * 24))
#define KIND2(index) (*(s32 *)(D_8020A88C + (index) * 24 + 8))

s32 func_800CAD78(s32 arg0) {
    s32 *desc = (s32 *)D_80215BA8;
    s32 x;
    s32 y;
    s32 loaded;

    if (*(s32 *)((char *)&D_8020FE80 + 0x54) == 0) {
        return 0;
    }
    D_8020C269 = 0;
    D_8020C268 = 0;
    x = D_8020A818[arg0];
    y = D_8020A818[arg0 + 1];
    if (KIND(x) == 1) {
        desc[0] = 2;
        desc[1] = (s32)(D_8020A940 + x * 44);
        desc[4] = 0;
        loaded = gameLoadOverlay(0, 0x18);
    } else if (KIND(x) != 0xFF) {
        loaded = 0;
    } else {
        goto first_ff;
    }
    if (loaded != 0) {
        if (KIND2(x) == 6) {
            *(s32 *)((char *)&D_8020FE80 + 0x164) = 5;
        }
        if (KIND2(x) == 7) {
            *(s32 *)((char *)&D_8020FE80 + 0x164) = 7;
        }
        D_8020C268 = KIND2(x);
    } else {
        desc[0] = 5;
        desc[1] = (s32)&D_8020FE80;
        desc[4] = 0;
        gameLoadOverlay(5, desc);
    }
    goto second;
first_ff:
    func_800D7FD8(0, 0, 1);
second:
    if (KIND(y) == 1) {
        if (D_8020A878 != 0) {
            desc[0] = 2;
            desc[1] = (s32)(D_8020A940 + y * 44);
            desc[4] = 0;
            loaded = gameLoadOverlay(0, 0x18);
        } else {
            desc[1] = (s32)(D_8020A940 + y * 44);
            desc[0] = 2;
            desc[4] = 1;
            loaded = gameLoadOverlay(0, 0x18);
        }
    } else if (KIND(y) != 0xFF) {
        loaded = 0;
    } else {
        goto second_ff;
    }
    if (loaded != 0) {
        if (KIND2(y) == 6) {
            *(s32 *)((char *)&D_8020FE80 + 0x170) = 6;
        }
        if (KIND2(y) == 7) {
            *(s32 *)((char *)&D_8020FE80 + 0x170) = 8;
        }
        D_8020C269 = KIND2(y);
    } else {
        desc[4] = 1;
        desc[0] = 5;
        desc[1] = (s32)&D_8020FE80;
        gameLoadOverlay(5, desc);
    }
    goto finish;
second_ff:
    func_800D7FD8(1, 0, 1);
finish:
    if (KIND(x) != 0xFF && KIND(y) != 0xFF) {
        gameLoadOverlay(1, 0x34);
        func_800D7FD8(0, 0, 0);
        func_800D7FD8(1, 1, 0);
    } else if (KIND(x) != 0xFF) {
        gameLoadOverlay(1, 0x32);
        func_800D7FD8(0, 0, 0);
    } else if (KIND(y) != 0xFF) {
        if (D_8020A878 != 0) {
            gameLoadOverlay(1, 0x38);
            func_800D7FD8(1, 0, 0);
        } else {
            gameLoadOverlay(1, 0x33);
            func_800D7FD8(1, 1, 0);
        }
    }
    return 0;
}
#undef KIND
#undef KIND2
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CAD78.s")
#endif
