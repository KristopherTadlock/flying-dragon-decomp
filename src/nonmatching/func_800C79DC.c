/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * u16 *gameAllocEffectObject(s32, s32, s32, Struct_801224C0 *, char *,
 *                    f32, s32, s32, s32, s32, s32, s32)
 * (definition matches include/prototypes.h; the s32 second
 * argument is used as a pointer, as the prototype has it.
 * D_8020A7DC is a header struct pointer, cast to char*.)
 *
 * Allocates one of 0x22 records (stride 0x78) at D_8020A7DC:
 * the first whose u16 flags at +0 lack bit 0x8000; returns 0
 * if all are in use. Initialises the record: three f32 and a
 * word copied from arg1 to +0x34..+0x40 (zeros if arg1 is 0),
 * *(*(s32 **)(rec+0x14)) = 1 (that pointer field is
 * pre-existing, not set here), flags = (arg0|0x8002)&0xFFFF
 * incremented if bit 0x20 is set, arg2 at +0x6C, arg3 at
 * +0x70, arg4 at +0x74, arg5 (f32) at +0x20, arg6 (u16) at
 * +4, arg7 at +0x18, arg9 at +8, arg10 at +0xC, arg11 at
 * +0x10, zeros at +2/+6 (u16), +0x1C, +0x24..+0x30 (f32) and
 * ten u16 at +0x44..+0x57, 1.0f at +0x60/+0x64/+0x68, u16 1
 * at +0x50, bytes 0xFF at +0x58..+0x5B and 0 at
 * +0x5C..+0x5F. Calls func_8011DE2C(*(rec+0x14), arg8) and
 * returns the record.
 */

#ifdef NON_MATCHING
u16 *gameAllocEffectObject(s32 flags, s32 vec, s32 a2, Struct_801224C0 *a3,
                   char *a4, f32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11) {
    char *rec = (char *)D_8020A7DC;
    s32 i;
    s32 flagword;

    for (i = 0; i < 0x22; i++) {
        if ((*(u16 *)rec & 0x8000) == 0) {
            break;
        }
        rec += 0x78;
    }
    if (i == 0x22) {
        return 0;
    }
    if (vec != 0) {
        *(f32 *)(rec + 0x34) = *(f32 *)vec;
        *(f32 *)(rec + 0x38) = *(f32 *)(vec + 4);
        *(f32 *)(rec + 0x3C) = *(f32 *)(vec + 8);
        *(s32 *)(rec + 0x40) = *(s32 *)(vec + 0xC);
    } else {
        *(f32 *)(rec + 0x34) = 0.0f;
        *(f32 *)(rec + 0x38) = 0.0f;
        *(f32 *)(rec + 0x3C) = 0.0f;
        *(s32 *)(rec + 0x40) = 0;
    }
    **(s32 **)(rec + 0x14) = 1;
    flagword = (flags | 0x8002) & 0xFFFF;
    if ((flagword & 0x20) != 0) {
        flagword++;
    }
    *(u16 *)rec = flagword;
    *(s32 *)(rec + 0x6C) = a2;
    *(s32 *)(rec + 0x18) = a7;
    *(u16 *)(rec + 2) = 0;
    *(u16 *)(rec + 6) = 0;
    *(s32 *)(rec + 0x70) = (s32)a3;
    *(u16 *)(rec + 4) = a6;
    *(s32 *)(rec + 0x74) = (s32)a4;
    *(s32 *)(rec + 0x10) = a11;
    *(s32 *)(rec + 8) = a9;
    *(s32 *)(rec + 0xC) = a10;
    *(s32 *)(rec + 0x1C) = 0;
    *(f32 *)(rec + 0x24) = 0.0f;
    *(f32 *)(rec + 0x28) = 0.0f;
    *(f32 *)(rec + 0x2C) = 0.0f;
    *(f32 *)(rec + 0x30) = 0.0f;
    *(f32 *)(rec + 0x60) = 1.0f;
    *(f32 *)(rec + 0x64) = 1.0f;
    *(f32 *)(rec + 0x68) = 1.0f;
    *(f32 *)(rec + 0x20) = a5;
    for (i = 0; i < 10; i++) {
        *(u16 *)(rec + 0x44 + 2 * i) = 0;
    }
    *(u16 *)(rec + 0x50) = 1;
    rec[0x58] = 0xFF;
    rec[0x59] = 0xFF;
    rec[0x5A] = 0xFF;
    rec[0x5B] = 0xFF;
    rec[0x5C] = 0;
    rec[0x5D] = 0;
    rec[0x5E] = 0;
    rec[0x5F] = 0;
    func_8011DE2C(*(void **)(rec + 0x14), a8);
    return (u16 *)rec;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameAllocEffectObject.s")
#endif
