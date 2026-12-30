#include "common.h"

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f351F8.c.
 * No prototype in prototypes.h and the piece includes only
 * common.h, so all globals/callees are local externs with
 * header types (D_8020AD5C/D_801224C0 are struct pointers
 * in globals.h; D_8012E4BC is absent there). Returns when
 * gameMatchPlaybackState is nonzero, word obj+0x138 is zero (obj =
 * D_8020AD5C) or D_8020AD40 is nonzero. Clears bit
 * 0x20000 of word obj+0x104, then by mode = word obj+0x13C
 * (jump table jtbl_80135CD0, modes >= 8 do nothing):
 * modes 0/1 set bit 0x20000 when D_8020AD48[other] is
 * nonzero (other = D_801224C0 != obj), word obj+0x190 >=
 * u16 obj+0x134 + 1 and u16 obj+0x136 + 1 >= word
 * obj+0x190; mode 2 sets D_801224A4 bit 2 and the bit;
 * mode 4 sets D_801224A4 bit 4 and the bit; modes 3/5/6
 * set the bit when D_8020AD48[other] is nonzero; mode 7
 * sets D_801224A4 bit 2 and the bit. Returns unless bit
 * 0x20000 was newly set. Modes 0/1 (jtbl_80135CF0) use a
 * zero vec and id = byte *word obj+0x138; modes 2..7 use
 * vec = s16s at word obj+0x144 + (id0 - 1)*6 divided by
 * 100.0f and id = byte at word obj+0x140 + id0 - 1, where
 * id0 = byte *word obj+0x138; mode >= 8 returns. Calls
 * gameSpawnEffect(0x500, u16 D_8012E4BC[mode*2 + flag], 1,
 * vec, func_800CA4A0, obj, id, float obj+0x28, id,
 * func_8011CA88(word obj+0xC, id)), flag being 0 when
 * word obj+4 is below 9 or 0x14, else 1.
 */

#ifdef NON_MATCHING
extern s32 gameMatchPlaybackState;
extern char *D_8020AD5C;
extern char *D_801224C0;
extern s32 D_8020AD40;
extern s32 D_8020AD48[];
extern s32 D_801224A4;
extern u16 D_8012E4BC[];
extern s32 func_8011CA88(s32, s16);
extern s32 func_800CA4A0(void *);
extern s32 gameSpawnEffect(s32, s32, u16, void *, s32, s32, void *,
                         f32, s32, s32);

void func_800CA5F8(void) {
    char *obj = D_8020AD5C;
    s32 other;
    s32 old;
    s32 mode;
    f32 vec[3];
    s32 id;
    s32 flag;

    if (gameMatchPlaybackState != 0 || *(s32 *)(obj + 0x138) == 0) {
        return;
    }
    other = D_801224C0 != obj ? 1 : 0;
    if (D_8020AD40 != 0) {
        return;
    }
    old = *(s32 *)(obj + 0x104);
    *(s32 *)(obj + 0x104) = old & ~0x20000;
    mode = *(s32 *)(obj + 0x13C);
    switch (mode) {
    case 0:
    case 1:
        if (D_8020AD48[other] != 0 &&
            *(s32 *)(obj + 0x190) >= *(u16 *)(obj + 0x134) + 1 &&
            *(u16 *)(obj + 0x136) + 1 >= *(s32 *)(obj + 0x190)) {
            *(s32 *)(obj + 0x104) |= 0x20000;
        }
        break;
    case 2:
    case 7:
        D_801224A4 |= 2;
        *(s32 *)(obj + 0x104) |= 0x20000;
        break;
    case 4:
        D_801224A4 |= 4;
        *(s32 *)(obj + 0x104) |= 0x20000;
        break;
    case 3:
    case 5:
    case 6:
        if (D_8020AD48[other] != 0) {
            *(s32 *)(obj + 0x104) |= 0x20000;
        }
        break;
    default:
        break;
    }
    if ((~old & *(s32 *)(obj + 0x104) & 0x20000) == 0) {
        return;
    }
    mode = *(s32 *)(obj + 0x13C);
    if (mode == 0 || mode == 1) {
        vec[0] = 0.0f;
        vec[1] = 0.0f;
        vec[2] = 0.0f;
        id = *(u8 *)*(char **)(obj + 0x138);
    } else if ((u32)mode < 8) {
        s32 id0 = *(u8 *)*(char **)(obj + 0x138);
        s16 *entry = (s16 *)(*(char **)(obj + 0x144) +
                             (id0 - 1) * 6);

        vec[0] = entry[0] / 100.0f;
        vec[1] = entry[1] / 100.0f;
        vec[2] = entry[2] / 100.0f;
        id = ((u8 *)*(char **)(obj + 0x140))[id0 - 1];
    } else {
        return;
    }
    flag = *(s32 *)(obj + 4) < 9 || *(s32 *)(obj + 4) == 0x14
               ? 0
               : 1;
    gameSpawnEffect(0x500, D_8012E4BC[mode * 2 + flag], 1, vec,
                  (s32)func_800CA4A0, (s32)obj, (void *)id,
                  *(f32 *)(obj + 0x28), id,
                  func_8011CA88(*(s32 *)(obj + 0xC), id));
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f351F8/func_800CA5F8.s")
#endif
