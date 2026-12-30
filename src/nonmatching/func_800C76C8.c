/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f313E0.c.
 * Unspecified s32 prototype in prototypes.h; asm return
 * value is leftover state, clean C returns 0. Ticks a
 * stream at arg: obj = word arg+0x10; a null obj or zero
 * u16 obj+0 clears word arg+8 and returns, as does a
 * 0xFFFF stream code. Unless u16 obj+0 has bit 0x40, a
 * negative (D_801224A4 << 1) returns at once. s16 arg+0
 * decrements when nonzero and the tick only proceeds at
 * zero. Each iteration reads a u16 code from word arg+0xC
 * (advancing it), sets s16 arg+0 = code & 0x7FF, then two
 * u16 offsets scaled by 2 plus word arg+8. flags =
 * u16 obj+0 & 0x856C, with bit 0x80 set unless code has
 * bit 0x1000. By code & 0xE000: 0 resolves word obj+0x14
 * via func_8011DE64; on a D_8013FB3C match with word
 * obj+0x18 and s16 obj+4 both zero it uses obj+0x34 as the
 * data pointer (calling gameComputeEffectPositionFromFighter(word obj+0x70,
 * obj+0x34, buffer, float arg+4) and setting the resolved
 * value to D_8013FB3C when u16 obj+0 has bit 0x10, else
 * pointing at the stack buffer), otherwise
 * func_8011D3B8(word obj+0x14, buffer) fills the buffer
 * and its word +0xC takes word obj+0x40. 0x2000/0x6000
 * (the latter sets bit 0x4000 of u16 obj+0) take
 * s16 obj+4, resolving word obj+0x14 when it is zero, and
 * zero the float; 0x4000 takes word obj+0x14 and zeroes
 * the float; 0x8000/0xC000 (latter sets bit 0x4000) set
 * flag bit 0x10, take word obj+0x18, resolve word obj+0x14
 * and take s16 obj+4; 0xA000 sets flag bit 0x10 and takes
 * word obj+0x14; 0xE000 takes none. Calls
 * gameAllocEffectObject(flags, data, 0, word obj+0x70, word
 * obj+0x74, float, s16 obj+4 value, taken word, resolved
 * value, the two scaled offsets, word arg+0x14); a
 * nonzero result receives obj bytes +0x58..+0x5A at
 * +0x57..+0x59. Loops while s16 arg+0 is zero.
 */

#ifdef NON_MATCHING
s32 gameTickEffectSpawner(char *arg) {
    char *obj = *(char **)(arg + 0x10);
    char buffer[0x20];

    if (obj == NULL || *(u16 *)obj == 0) {
        *(s32 *)(arg + 8) = 0;
        return 0;
    }
    if ((*(u16 *)obj & 0x40) == 0 && (D_801224A4 << 1) < 0) {
        return 0;
    }
    if (*(s16 *)arg != 0) {
        *(s16 *)arg -= 1;
    }
    if (*(s16 *)arg != 0) {
        return 0;
    }
    for (;;) {
        u16 *stream = *(u16 **)(arg + 0xC);
        u16 code = *stream;
        s32 offset1;
        s32 offset2;
        s32 flags;
        char *data = NULL;
        s32 value = 0;
        s32 taken = 0;
        s32 resolved = 0;
        f32 amount = *(f32 *)(arg + 4);
        u16 *result;
        s32 i;

        if (code == 0xFFFF) {
            *(s32 *)(arg + 8) = 0;
            return 0;
        }
        *(u16 **)(arg + 0xC) = stream + 1;
        *(s16 *)arg = code & 0x7FF;
        offset1 = *(s32 *)(arg + 8) + stream[1] * 2;
        offset2 = *(s32 *)(arg + 8) + stream[2] * 2;
        *(u16 **)(arg + 0xC) = stream + 3;
        flags = *(u16 *)obj & 0x856C;
        if ((code & 0x1000) == 0) {
            flags = (flags | 0x80) & 0xFFFF;
        }
        switch (code & 0xE000) {
        case 0:
            if (func_8011DE64(*(s32 *)(obj + 0x14)) != D_8013FB3C) {
                func_8011D3B8(*(s32 *)(obj + 0x14), (f32 *)buffer);
                data = buffer;
                *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
            } else if (*(s32 *)(obj + 0x18) == 0 &&
                       *(s16 *)(obj + 4) == 0) {
                data = obj + 0x34;
                if (*(u16 *)obj & 0x10) {
                    gameComputeEffectPositionFromFighter(*(char **)(obj + 0x70),
                                  (s32)(obj + 0x34), (void *)buffer,
                                  amount);
                    resolved = D_8013FB3C;
                    data = buffer;
                    *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
                } else {
                    resolved = D_8013FB3C;
                }
            } else {
                func_8011D3B8(*(s32 *)(obj + 0x14), (f32 *)buffer);
                data = buffer;
                *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
            }
            break;
        case 0x6000:
            *(u16 *)obj |= 0x4000;
            /* fall through */
        case 0x2000:
            value = *(s16 *)(obj + 4);
            if (value == 0) {
                resolved = func_8011DE64(*(s32 *)(obj + 0x14));
            }
            amount = 0.0f;
            break;
        case 0x4000:
            resolved = *(s32 *)(obj + 0x14);
            amount = 0.0f;
            break;
        case 0xC000:
            *(u16 *)obj |= 0x4000;
            /* fall through */
        case 0x8000:
            flags = (flags | 0x10) & 0xFFFF;
            taken = *(s32 *)(obj + 0x18);
            resolved = func_8011DE64(*(s32 *)(obj + 0x14));
            value = *(s16 *)(obj + 4);
            break;
        case 0xA000:
            flags = (flags | 0x10) & 0xFFFF;
            taken = *(s32 *)(obj + 0x14);
            break;
        default:
            break;
        }
        result = gameAllocEffectObject(flags, (s32)data, 0,
                                *(void **)(obj + 0x70),
                                *(char **)(obj + 0x74), amount, value,
                                taken, resolved, offset1, offset2,
                                *(s32 *)(arg + 0x14));
        if (result != NULL) {
            for (i = 0; i < 3; i++) {
                ((u8 *)result)[0x57 + i] = ((u8 *)obj)[0x58 + i];
            }
        }
        if (*(s16 *)arg != 0) {
            return 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameTickEffectSpawner.s")
#endif
