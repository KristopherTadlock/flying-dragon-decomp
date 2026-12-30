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
