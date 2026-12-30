#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameUpdateStateChecksum_func_800D673C();

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f40E10.c.
 * func_800D6210, 1324B. Prototype void(s16 *, s8, s8,
 * s32) in prototypes.h matches; f64 D_801360F8 (0.1)
 * and f32 D_80136100 (0.1f) absent from globals.h, local
 * externs. Damage scaling: byte D_8020AD64+0x2EC = 0xFF,
 * x = arg1, y = arg2, z = s8 D_8020AD74+0x1F2, flags =
 * byte D_8020AD64+0x1E6. When (flags & 0x10 and arg3)
 * or ((s32 D_8020AD64+0x2F0 & 0x800 or flags & 1) and
 * !arg3), x = arg1 + gameRandBelow(6) + gameRandBelow(6)
 * - 3 and flags is reloaded. When (flags & 2 and !arg3)
 * or (flags & 0x20 and arg3), x += max(10 -
 * D_8020C05C/300, -10). When byte D_8020AD74+0x1F0 has
 * bit 4 (!arg3) or bit 0x40 (arg3), y = (gameRand() &
 * 0xF) >= 8 ? -0x14 : 0. Switch on byte D_8020AD64+0x1EA:
 * 0 stores (u8)u16 +0x1E4 to byte +0x2EC; 1 zeroes x
 * when (s32 +0x170)/2 < s16 +0x30, else stores as 0;
 * 2/3/4 zero x on gameChancePercent(0x3C/0x46/0x28),
 * else store as 0; default zeroes x. Switch on byte
 * D_8020AD74+0x1F4: 0 nothing; 1 zeroes y when (s32
 * +0x170)/2 < s16 +0x30; 2/3/4 zero y on the same
 * chances; default zeroes z and y. Then x += 2 when
 * byte D_8020AD64+0x444 (!arg3) or +0x44A (arg3) is
 * nonzero, z++ for each nonzero byte D_8020AD74+0x445
 * and +0x448, x++ for byte D_8020AD64+0x449, z += 2 for
 * byte D_8020AD74+0x44C; nonzero x += s8 D_8020AD64+0x1EB
 * and nonzero z += s8 D_8020AD74+0x1F5. Scale = (f32)
 * ((f64)(x + y - z) * 0.1 + 1.0), floored to 0.1f when
 * (f64)scale < 0.1; *arg0 = (s16)((s32)((f32)*arg0 *
 * scale)), raised to 1 when that product is <= 0.
 */

#ifdef NON_MATCHING
extern f64 D_801360F8;
extern f32 D_80136100;

void func_800D6210(s16 *arg0, s8 arg1, s8 arg2, s32 arg3) {
    char *ad64 = (char *)D_8020AD64;
    char *ad74 = (char *)D_8020AD74;
    s32 x = arg1;
    s32 y = arg2;
    s32 z = ad74[0x1F2];
    u8 flags;
    f32 scale;
    s32 result;

    ad64[0x2EC] = 0xFF;
    flags = (u8)ad64[0x1E6];
    if (((flags & 0x10) && arg3 != 0) ||
        (((*(s32 *)(ad64 + 0x2F0) & 0x800) || (flags & 1)) &&
         arg3 == 0)) {
        x = arg1 + gameRandBelow(6) + gameRandBelow(6) - 3;
        flags = (u8)ad64[0x1E6];
    }
    if (((flags & 2) && arg3 == 0) || ((flags & 0x20) && arg3 != 0)) {
        s32 adj = 0xA - D_8020C05C / 300;

        if (adj < -0xA) {
            adj = -0xA;
        }
        x += adj;
    }
    if ((((u8)ad74[0x1F0] & 4) && arg3 == 0) ||
        (((u8)ad74[0x1F0] & 0x40) && arg3 != 0)) {
        y = (gameRand() & 0xF) >= 8 ? -0x14 : 0;
    }
    switch ((u8)ad64[0x1EA]) {
    case 0:
        ad64[0x2EC] = (char)*(u16 *)(ad64 + 0x1E4);
        break;
    case 1:
        if (*(s32 *)(ad64 + 0x170) / 2 < *(s16 *)(ad64 + 0x30)) {
            x = 0;
        } else {
            ad64[0x2EC] = (char)*(u16 *)(ad64 + 0x1E4);
        }
        break;
    case 2:
        if (gameChancePercent(0x3C) != 0) {
            x = 0;
        } else {
            ad64[0x2EC] = (char)*(u16 *)(ad64 + 0x1E4);
        }
        break;
    case 3:
        if (gameChancePercent(0x46) != 0) {
            x = 0;
        } else {
            ad64[0x2EC] = (char)*(u16 *)(ad64 + 0x1E4);
        }
        break;
    case 4:
        if (gameChancePercent(0x28) != 0) {
            x = 0;
        } else {
            ad64[0x2EC] = (char)*(u16 *)(ad64 + 0x1E4);
        }
        break;
    default:
        x = 0;
        break;
    }
    switch ((u8)ad74[0x1F4]) {
    case 0:
        break;
    case 1:
        if (*(s32 *)(ad74 + 0x170) / 2 < *(s16 *)(ad74 + 0x30)) {
            y = 0;
        }
        break;
    case 2:
        if (gameChancePercent(0x3C) != 0) {
            y = 0;
        }
        break;
    case 3:
        if (gameChancePercent(0x46) != 0) {
            y = 0;
        }
        break;
    case 4:
        if (gameChancePercent(0x28) != 0) {
            y = 0;
        }
        break;
    default:
        z = 0;
        y = 0;
        break;
    }
    if (arg3 == 0 ? ad64[0x444] != 0 : ad64[0x44A] != 0) {
        x += 2;
    }
    if (ad74[0x445] != 0) {
        z += 1;
    }
    if (ad74[0x448] != 0) {
        z += 1;
    }
    if (ad64[0x449] != 0) {
        x += 1;
    }
    if (ad74[0x44C] != 0) {
        z += 2;
    }
    if (x != 0) {
        x += ad64[0x1EB];
    }
    if (z != 0) {
        z += ad74[0x1F5];
    }
    scale = (f32)((f64)(x + y - z) * D_801360F8 + 1.0);
    if ((f64)scale < D_801360F8) {
        scale = D_80136100;
    }
    result = (s32)((f32)*arg0 * scale);
    *arg0 = (s16)result;
    if (result <= 0) {
        *arg0 = 1;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D6210.s")
#endif

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
void func_800D673C(Struct_800D673CA *arg0, Struct_800D673CB *arg1) {
    s32 v;
    Struct_800D673CC *c;
    if (((Struct_800D673CE*)&D_8020FE80)[0].f54 == 0) {
        return;
    }
    if (D_8020C050 != 0) {
        return;
    }
    v = arg0 == &(*((Struct_800D673CA*)&D_8020B780)) ? 0 : 1;
    if (arg0->f25C != 0xFF) {
        c = &((Struct_800D673CC*)((Struct_800D673CC*)&D_8020AEA8))[v];
        if (func_800D69C0(arg0, arg0->f1FC, arg0->f1FF, (u8 *)arg0 + 0x1F8,
                (u8 *)&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[v] + arg1->f4 * 8 + 0x40A6, D_8020C150, &arg0->f25C,
                D_8020C170, c) == 0) {
            if ((c->fA3 & 0xC0) != 0x40) {
                if (v == 0) {
                    if (D_8020C262 < 0x64) {
                        D_8020C262++;
                    }
                } else if (D_8020C264 < 0x64) {
                    D_8020C264++;
                }
            }
            gameUpdateStateChecksum_func_800D673C(&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[0]);
            return;
        }
    }
    if (arg0->f29C == 0xFF) {
        return;
    }
    c = &((Struct_800D673CC*)((Struct_800D673CC*)&D_8020AEA8))[v];
    if (func_800D69C0(arg0, arg0->f206, arg0->f209, (u8 *)arg0 + 0x202,
            (u8 *)&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[v] + arg1->f4 * 8 + 0x4156, D_8020C158, &arg0->f29C,
            D_8020C178, c) == 0) {
        if ((c->fA3 & 0xC0) != 0x40) {
            if (v == 0) {
                if (D_8020C263 < 0x64) {
                    D_8020C263++;
                }
            } else if (D_8020C265 < 0x64) {
                D_8020C265++;
            }
        }
        gameUpdateStateChecksum_func_800D673C(&((Struct_800D673CE*)((Struct_800D673CE*)&D_8020FE80))[0]);
    }
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f40E10.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800D69C0(char *a0, s32 unused, s32 x, char *a3,
 *                   char *a4, char *a5, char *a6, char *a7,
 *                   char *a8)
 * (unspecified prototype s32 func_800D69C0() in
 * include/prototypes.h; a1 is saved by the asm but never read,
 * x is truncated to s8, a4..a8 are the stack args.
 * D_8020FED8/D_8020C104 are s32 in include/globals.h.)
 *
 * If the s8 at a3+3 is 0, returns 1 untouched. Else a value is
 * computed by switch on that byte minus 1 (jump table
 * jtbl_80136104 read from ROM, cases in order): 2x+0x14,
 * 3x+0x32, 4x+0x50, 5x+0x6E, 6x+0x8C, x*x+1, or the word at
 * a0+0x1E0. Out-of-range bytes read an uninitialized stack
 * slot in the asm (caller presumably guarantees 1..8); clean C
 * uses 0 there. The value is clamped below at 1 and above at
 * the word at a0+0x170, stored as s16 at a0+0x32, with s16 1
 * at a0+0x30. If D_8020FED8 == 1 and D_8020C104 == 0, returns
 * 0 there; else stores s16 0xFF at a3+0, zeroes a3[9]/a3[3]
 * and a6[1]/a6[5], stores 0xFF at a6[0]. Then, if
 * (a8[0xA3] & 0xC0) == 0x40: word at a5+4 = 0, a5[0] = 0xFF,
 * a7[1] = 0, a7[0] = 0xFF. Else a4[1] = 0, a4[0] = 0xFF (the
 * asm's extra word store at a5+4 on this path is unreachable
 * dead code, omitted). Returns 0.
 */

#ifdef NON_MATCHING
s32 func_800D69C0(char *a0, s32 unused, s32 x, char *a3,
                  char *a4, char *a5, char *a6, char *a7,
                  char *a8) {
    s32 kind = *(s8 *)(a3 + 3);
    s32 value;
    if (kind == 0) {
        return 1;
    }
    x = (s8)x;
    switch (kind - 1) {
    case 0: value = 2 * x + 0x14; break;
    case 1: value = 3 * x + 0x32; break;
    case 2: value = 4 * x + 0x50; break;
    case 3: value = 5 * x + 0x6E; break;
    case 4: value = 6 * x + 0x8C; break;
    case 5: value = x * x + 1; break;
    case 6: value = *(s32 *)(a0 + 0x1E0); break;
    default: value = 0; break;
    }
    if (value <= 0) {
        value = 1;
    }
    if (*(s32 *)(a0 + 0x170) < value) {
        value = *(s32 *)(a0 + 0x170);
    }
    *(s16 *)(a0 + 0x30) = 1;
    *(s16 *)(a0 + 0x32) = (s16)value;
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        return 0;
    }
    *(s16 *)a3 = 0xFF;
    a3[9] = 0;
    a3[3] = 0;
    a6[1] = 0;
    a6[5] = 0;
    a6[0] = (char)0xFF;
    if ((*(u8 *)(a8 + 0xA3) & 0xC0) == 0x40) {
        *(s32 *)(a5 + 4) = 0;
        a5[0] = (char)0xFF;
        a7[1] = 0;
        a7[0] = (char)0xFF;
    } else {
        a4[1] = 0;
        a4[0] = (char)0xFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f40E10/func_800D69C0.s")
#endif
