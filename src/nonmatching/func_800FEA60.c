/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f64440.c.
 * func_800FEA60, 1740B. No prototype in prototypes.h;
 * definition void(void *, s32, s32) per its callers.
 * A = arg0. When byte A+0x2B8 or byte A+0x2B9 is nonzero:
 * func_800B03E4(A), gameStageMatchEventSnapshotFighter(A)
 * when D_80208FA0 and D_80122490 are zero, and decrements
 * each nonzero byte; returns. Else when arg1 != s32 A+0,
 * returns. Else clears s32 A+0x104 bits 0xC0000000 and:
 * when arg2 != s32 A+8, runs the move-change sequence
 * func_800AFCA0(A, arg2, 0), snapshot when D_80208FA0 and
 * D_80122490 are zero, gamePreparePlayerModel(A),
 * func_800B06C0(A, arg2, 0), func_800B085C, func_80100EDC,
 * func_800FF3E8, func_800B0E40, func_800B1184,
 * func_800B03E4 (all on A), sets byte A+0x2C3 =
 * (*(u8 **)(A + 0x1CC))[arg2] & 7, func_800FF12C(A, arg2),
 * and when that byte is 1, or 3 with s32 D_8020AD64+0x190
 * == 1, or 5 with it != 3, or 7: zeroes byte A+0x2C3
 * unless it is 7, then func_800B1184, func_800B1004,
 * func_80100EDC, func_800FF3E8, func_800B0E40,
 * func_800B03E4, func_800B035C (all on A) and
 * func_800B2BD0(A) when D_80208FA0 == 0. When
 * arg2 == s32 A+8 and s32 A+0x104 bit 0x20000000 is clear:
 * func_800B035C(A), snapshot when D_80208FA0 and
 * D_80122490 are zero, func_800B1184(A); when byte A+0x2AD
 * is nonzero decrements it and calls func_800B03E4(A);
 * else when byte A+0x2B8/A+0x2B9 is nonzero calls
 * func_800B03E4(A) and returns; else func_800B1004,
 * func_80100EDC, func_800FF3E8 (all on A),
 * func_800FF12C(A, s32 A+8) when s32 A+0x190 == 0 and
 * D_8012A084 == 0, func_800B0E40(A), func_800B03E4(A).
 * Finally, when s32 A+0x104 bit 0x20000000 is clear, it
 * may adjust the f32 angle at A+0x28 (wrapped by
 * subtracting 360.0 when >= 360.0; ROM f64 constants
 * D_80136C60/C68/C78/C80/C88/C90 are 360/180/360/180/
 * 360/360): only when the frame target (s32 A+0x18C, or
 * s32 A+0x18C - 1 for the s32 A+4 / s32 A+0x2D0
 * combinations in the code, split by D_8020FED4) equals
 * s32 A+0x190. Then, with flags =
 * (*(u16 **)(A + 0x1C8))[s32 A+0x2D0]: adds 180.0 when
 * ((s32 A+0x188 & 0x3FFF in 0x49..0x4D and s32 A+0x2D0
 * outside that range) or s32 A+0x2D0 == 0x4F) and flags
 * lacks 0x1000, or when not that case and flags has
 * 0x1000; when flags has 0x2000 adds 90.0/270.0 (s32
 * A+0x2D0 == 0x42/0x41 and D_8013FA0C == 0) or
 * func_8009A498(A); and when s32 A+8 appears in the
 * 8-byte-entry s16 list at *(char **)(D_8020AD68 + 0xD8)
 * (terminated by 0xFFF), adds the f32 at entry + 4.
 * D_80208FA0 is absent from globals.h, local extern.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 D_80208FA0;

#define FEA60_WRAP(v)                                                  \
    ((360.0 <= (f64)(v)) ? (f32)((f64)(v) - 360.0) : (v))

void func_800FEA60(void *arg0, s32 arg1, s32 arg2) {
    char *a = (char *)arg0;
    s32 target;
    u16 flags;
    char *entry;
    f32 angle;

    if (a[0x2B8] != 0 || a[0x2B9] != 0) {
        func_800B03E4((Struct_801224C0 *)arg0);
        if (D_80208FA0 == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        if (a[0x2B8] != 0) {
            a[0x2B8]--;
        }
        if (a[0x2B9] != 0) {
            a[0x2B9]--;
        }
        return;
    }
    if (arg1 != *(s32 *)a) {
        return;
    }
    *(s32 *)(a + 0x104) &= 0x3FFFFFFF;
    if (arg2 != *(s32 *)(a + 8)) {
        func_800AFCA0(arg0, arg2, 0);
        if (D_80208FA0 == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        gamePreparePlayerModel((Struct_D_8020836C *)arg0);
        func_800B06C0(arg0, arg2, 0);
        func_800B085C(a);
        func_80100EDC(a);
        func_800FF3E8(a);
        func_800B0E40(a);
        func_800B1184((Struct_801224C0 *)arg0);
        func_800B03E4((Struct_801224C0 *)arg0);
        a[0x2C3] = (char)((*(u8 **)(a + 0x1CC))[arg2] & 7);
        func_800FF12C(a, arg2);
        if ((u8)a[0x2C3] == 1 ||
            ((u8)a[0x2C3] == 3 &&
             *(s32 *)((char *)D_8020AD64 + 0x190) == 1) ||
            ((u8)a[0x2C3] == 5 &&
             *(s32 *)((char *)D_8020AD64 + 0x190) != 3) ||
            (u8)a[0x2C3] == 7) {
            if ((u8)a[0x2C3] != 7) {
                a[0x2C3] = 0;
            }
            func_800B1184((Struct_801224C0 *)arg0);
            func_800B1004(a);
            func_80100EDC(a);
            func_800FF3E8(a);
            func_800B0E40(a);
            func_800B03E4((Struct_801224C0 *)arg0);
            func_800B035C(a);
            if (D_80208FA0 == 0) {
                func_800B2BD0((Struct_801224C0 *)arg0);
            }
        }
    } else if (!(*(s32 *)(a + 0x104) & 0x20000000)) {
        func_800B035C(a);
        if (D_80208FA0 == 0 && D_80122490 == 0) {
            gameStageMatchEventSnapshotFighter((Struct_801224C0 *)arg0);
        }
        func_800B1184((Struct_801224C0 *)arg0);
        if (a[0x2AD] != 0) {
            a[0x2AD]--;
        } else if (a[0x2B8] != 0 || a[0x2B9] != 0) {
            func_800B03E4((Struct_801224C0 *)arg0);
            return;
        } else {
            func_800B1004(a);
            func_80100EDC(a);
            func_800FF3E8(a);
            if (*(s32 *)(a + 0x190) == 0 && D_8012A084 == 0) {
                func_800FF12C(a, *(s32 *)(a + 8));
            }
            func_800B0E40(a);
        }
        func_800B03E4((Struct_801224C0 *)arg0);
    }
    if (*(s32 *)(a + 0x104) & 0x20000000) {
        return;
    }
    if (D_8020FED4 == 0) {
        if ((*(s32 *)(a + 4) == 3 && *(s32 *)(a + 0x2D0) == 0xB3) ||
            (*(s32 *)(a + 4) == 4 && *(s32 *)(a + 0x2D0) == 0x8A) ||
            (*(s32 *)(a + 4) == 0x14 && *(s32 *)(a + 0x2D0) == 0x6B)) {
            target = *(s32 *)(a + 0x18C);
        } else {
            target = *(s32 *)(a + 0x18C) - 1;
        }
    } else if (*(s32 *)(a + 0x2D0) == 0x131 ||
               *(s32 *)(a + 0x2D0) == 0x133 ||
               *(s32 *)(a + 0x2D0) == 0x13B ||
               *(s32 *)(a + 0x2D0) == 0x13D ||
               *(s32 *)(a + 0x2D0) == 0x15C ||
               *(s32 *)(a + 0x2D0) == 0x15E ||
               (D_8013FA0C != 0 && *(s32 *)(a + 0x2D0) == 0xF5) ||
               (*(s32 *)(a + 4) == 0xA &&
                (*(s32 *)(a + 0x2D0) == 0x76 ||
                 *(s32 *)(a + 0x2D0) == 0x81)) ||
               (*(s32 *)(a + 4) == 0xB &&
                (*(s32 *)(a + 0x2D0) == 0x7E ||
                 *(s32 *)(a + 0x2D0) == 0x71 ||
                 *(s32 *)(a + 0x2D0) == 0x78)) ||
               (*(s32 *)(a + 4) == 0xD &&
                (*(s32 *)(a + 0x2D0) == 0x82 ||
                 *(s32 *)(a + 0x2D0) == 0x83 ||
                 *(s32 *)(a + 0x2D0) == 0x84 ||
                 *(s32 *)(a + 0x2D0) == 0x87 ||
                 *(s32 *)(a + 0x2D0) == 0x94)) ||
               (*(s32 *)(a + 4) == 0xC && *(s32 *)(a + 0x2D0) == 0x98) ||
               (*(s32 *)(a + 4) == 0xE && *(s32 *)(a + 0x2D0) == 0x81)) {
        target = *(s32 *)(a + 0x18C);
    } else {
        target = *(s32 *)(a + 0x18C) - 1;
    }
    if (target != *(s32 *)(a + 0x190)) {
        return;
    }
    flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
    if (((*(s32 *)(a + 0x188) & 0x3FFF) >= 0x49 &&
         (*(s32 *)(a + 0x188) & 0x3FFF) < 0x4E &&
         (*(s32 *)(a + 0x2D0) < 0x49 || *(s32 *)(a + 0x2D0) >= 0x4E)) ||
        *(s32 *)(a + 0x2D0) == 0x4F) {
        if (!(flags & 0x1000)) {
            angle = (f32)((f64) * (f32 *)(a + 0x28) + 180.0);
            *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
            flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
        }
    } else if (flags & 0x1000) {
        angle = (f32)((f64) * (f32 *)(a + 0x28) + 180.0);
        *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
        flags = (*(u16 **)(a + 0x1C8))[*(s32 *)(a + 0x2D0)];
    }
    if (flags & 0x2000) {
        if (D_8013FA0C == 0 &&
            (*(s32 *)(a + 0x2D0) == 0x42 || *(s32 *)(a + 0x2D0) == 0x41)) {
            angle = *(f32 *)(a + 0x28) +
                    (*(s32 *)(a + 0x2D0) == 0x42 ? 90.0f : 270.0f);
        } else {
            angle = func_8009A498(a) + *(f32 *)(a + 0x28);
        }
        *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
    }
    entry = *(char **)((char *)D_8020AD68 + 0xD8);
    while (*(s16 *)entry != 0xFFF) {
        if (*(s32 *)(a + 8) == *(s16 *)entry) {
            angle = *(f32 *)(entry + 4) + *(f32 *)(a + 0x28);
            *(f32 *)(a + 0x28) = FEA60_WRAP(angle);
            return;
        }
        entry += 8;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FEA60.s")
#endif
