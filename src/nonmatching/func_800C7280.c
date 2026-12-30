/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f313E0.c.
 * gameSpawnEffect, 1096B. Effect spawner setup (see
 * include/effect_chunks.h). Returns 0 when arg1 & 0xFFFF
 * is 0, when no slot in the 26-entry 0x18-stride table at
 * D_8020A7D0 has s32 +8 == 0, or when no registry entry
 * matches: search starts at D_8020A7D4 + (arg1 < 0x2A ?
 * arg1 * 0x10 : 0x2A0), ends at D_8020A7D8, stride 0x10,
 * u16 +0 == arg1 and either u16 +2 has no 0x6000 bits or
 * it has bit 0x4000 (byte arg5+0x284 nonzero) / 0x2000
 * (zero); also 0 when the entry s32s at +4/+0xC are 0.
 * Slot: +8 = entry +8, +0x14 = entry +0xC, f32 +4 =
 * arg7, +0xC = entry +4 advanced past the 3-u16 spawner
 * command (cmd, frame_off, motion_off); frame/motion
 * stream pointers are entry+8 + 2*off. Output flags start
 * as the high u16 of arg0, plus 0x80 if !(cmd & 0x1000),
 * 0x20 if the high u16 of arg2 is nonzero, 0x440 if
 * D_801224A4 has bit 0x40000000, 8 if entry u16 +2 has
 * 0x1000, 0x10 if cmd & 0x8000. By mode cmd & 0xE000
 * (arg8/arg9 and arg3 are locals, buf is a stack buffer,
 * extra = 0):
 *   0: arg8 == -1 sets arg8 = 0, arg9 = D_8013FB3C.
 *      Else arg8 = 0 and, if arg9 != 0: arg9 ==
 *      D_8013FB3C runs gameComputeEffectPositionFromFighter(arg5, arg3, arg7)
 *      [arg7 in the a3 slot], else func_8011D3B8(arg9,
 *      buf) and, if arg3 != 0, gameAddYRotatedVectorOffset(arg3, buf,
 *      arg7), then arg9 = 0; both set arg3 = buf and the
 *      s32 at arg3+0xC is kept in a local the asm stores
 *      but never reads. arg9 == 0 leaves arg3 alone.
 *   0x2000, and 0x6000 with flags |= 0x4000 first: arg9
 *      == D_8013FB3C runs gameComputeEffectPositionFromFighter(arg5, arg3, buf,
 *      slot f32 +4) and arg3 = buf; else arg7 = 0.0f and
 *      arg9 = 0 if arg8 != 0.
 *   0x8000, and 0xC000 with flags |= 0x4000 first: flags
 *      |= 0x10; arg9 != D_8013FB3C moves arg9 to extra
 *      and zeroes arg9.
 *   Other modes: nothing.
 * Slot s16 +0 = cmd & 0xFFF. Spawns with
 * gameAllocEffectObject(flags, arg3, arg4, arg5, arg6, arg7,
 * arg8, extra, arg9, frame, motion, slot +0x14), stores
 * the result at slot +0x10; 0 clears slot +8 and returns
 * 0, else result +0x1C = slot, gameUpdateEffectCameraYaw,
 * gameUpdateEffectObject(result), returns result.
 */

#ifdef NON_MATCHING
s32 gameSpawnEffect(s32 arg0, s32 arg1, u16 arg2, void *arg3, s32 arg4,
                  s32 arg5, void *arg6, f32 arg7, s32 arg8, s32 arg9) {
    char *slot = 0;
    char *entry;
    char *end = (char *)D_8020A7D8;
    char buf[0x2C];
    u16 cmd;
    u16 flags;
    s32 extra = 0;
    s32 unused = 0;
    char *frame;
    char *motion;
    s32 i;
    void *result;

    arg1 &= 0xFFFF;
    if (arg1 == 0) {
        return 0;
    }
    for (i = 0; i < 0x1A; i++) {
        char *candidate = (char *)D_8020A7D0 + i * 0x18;

        if (*(s32 *)(candidate + 8) == 0) {
            slot = candidate;
            break;
        }
    }
    if (slot == 0) {
        return 0;
    }
    entry = (char *)D_8020A7D4 + (arg1 < 0x2A ? arg1 * 0x10 : 0x2A0);
    for (; entry != end; entry += 0x10) {
        if (*(u16 *)entry == arg1) {
            u16 entryFlags = *(u16 *)(entry + 2);

            if ((entryFlags & 0x6000) == 0 ||
                (entryFlags &
                 (*(u8 *)((char *)arg5 + 0x284) != 0 ? 0x4000 : 0x2000)) !=
                    0) {
                break;
            }
        }
    }
    if (entry == end || *(s32 *)(entry + 4) == 0 ||
        *(s32 *)(entry + 0xC) == 0) {
        return 0;
    }
    *(s32 *)(slot + 8) = *(s32 *)(entry + 8);
    *(s32 *)(slot + 0x14) = *(s32 *)(entry + 0xC);
    *(f32 *)(slot + 4) = arg7;
    {
        u16 *spawner = *(u16 **)(entry + 4);

        cmd = spawner[0];
        frame = *(char **)(entry + 8) + spawner[1] * 2;
        motion = *(char **)(entry + 8) + spawner[2] * 2;
        *(u16 **)(slot + 0xC) = spawner + 3;
    }
    flags = (u16)(arg0 >> 16);
    if ((cmd & 0x1000) == 0) {
        flags |= 0x80;
    }
    if ((u16)(arg2 >> 16) != 0) {
        flags |= 0x20;
    }
    if ((D_801224A4 & 0x40000000) != 0) {
        flags |= 0x440;
    }
    if ((*(u16 *)(entry + 2) & 0x1000) != 0) {
        flags |= 8;
    }
    if ((cmd & 0x8000) != 0) {
        flags |= 0x10;
    }
    switch (cmd & 0xE000) {
    case 0:
        if (arg8 == -1) {
            arg8 = 0;
            arg9 = D_8013FB3C;
        } else {
            arg8 = 0;
            if (arg9 != 0) {
                if (arg9 == D_8013FB3C) {
                    gameComputeEffectPositionFromFighter((char *)arg5, (s32)arg3,
                                  (Struct_D_8012C3C4 *)*(s32 *)&arg7, arg7);
                    unused = *(s32 *)((char *)arg3 + 0xC);
                } else {
                    func_8011D3B8(arg9, (f32 *)buf);
                    if (arg3 != 0) {
                        gameAddYRotatedVectorOffset((char *)arg3, buf, arg7);
                        unused = *(s32 *)((char *)arg3 + 0xC);
                    }
                    arg9 = 0;
                }
                arg3 = buf;
            }
        }
        break;
    case 0x6000:
        flags |= 0x4000;
        /* fallthrough */
    case 0x2000:
        if (arg9 == D_8013FB3C) {
            gameComputeEffectPositionFromFighter((char *)arg5, (s32)arg3,
                          (Struct_D_8012C3C4 *)buf, *(f32 *)(slot + 4));
            arg3 = buf;
        } else {
            arg7 = 0.0f;
            if (arg8 != 0) {
                arg9 = 0;
            }
        }
        break;
    case 0xC000:
        flags |= 0x4000;
        /* fallthrough */
    case 0x8000:
        flags |= 0x10;
        if (arg9 != D_8013FB3C) {
            extra = arg9;
            arg9 = 0;
        }
        break;
    }
    (void)unused;
    *(s16 *)slot = cmd & 0xFFF;
    result = gameAllocEffectObject(flags, (s32)arg3, arg4,
                           (Struct_801224C0 *)arg5, (char *)arg6, arg7,
                           arg8, extra, arg9, (s32)frame, (s32)motion,
                           *(s32 *)(slot + 0x14));
    *(void **)(slot + 0x10) = result;
    if (result == 0) {
        *(s32 *)(slot + 8) = 0;
        return 0;
    }
    *(char **)((char *)result + 0x1C) = slot;
    gameUpdateEffectCameraYaw();
    gameUpdateEffectObject((char *)result);
    return (s32)*(void **)(slot + 0x10);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameSpawnEffect.s")
#endif
