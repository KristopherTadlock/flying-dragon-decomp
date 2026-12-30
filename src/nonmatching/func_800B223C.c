/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f1A710.c.
 * func_800B223C, 896B. Prototype
 * void func_800B223C(Struct_801224C0 *) in
 * prototypes.h; argument cast to char*. 0.3f constant
 * D_801356A0 written as a literal. Scale is
 * 1.0f - D_80122464 * 0.3f / 192.0f when D_80122464
 * is nonzero, else 1.0f. The record pointer at
 * arg+0x278 null returns at once. Otherwise s16
 * record+0x12 increments (record fields below are
 * from record+4), and unless that counter is still
 * below s16 record+0xC with word arg+0x104 bit 0x4000
 * clear, the effect ends: word arg+0x104 loses bit
 * 0x8000, arg+0x278 clears, and D_8013F6B0[0..2] and
 * D_8013F6AC[0..2] zero (through the asm's byte-copy
 * chain). While running, a stack block takes floats
 * (s16 record+6, s16 record+4) and bytes
 * (u8)(s16 record+0xA * scale), (u8)(s16 record+8 *
 * scale), (u8)(s16 record+0xE * scale) -- the asm's
 * FCSR sequences are IDO's float-to-u8 conversions.
 * Record id u16 record & 0xFFF of 0xC03 calls
 * gameComputeLightDirection(block, D_8013F6B0,
 * D_8013F6AC) and sets word arg+0x104 bit 0x8000;
 * id 0xC04 does the same only on odd counter values
 * and clears the bit on even ones; other ids leave
 * the flag untouched.
 */

#ifdef NON_MATCHING
void func_800B223C(Struct_801224C0 *arg0) {
    char *arg = (char *)arg0;
    f32 scale;
    char *record;
    char *fields;
    s32 id;
    struct {
        f32 x;
        f32 y;
        u8 r;
        u8 g;
        u8 b;
    } light;

    if (D_80122464 != 0) {
        scale = 1.0f - (f32)D_80122464 * 0.3f / 192.0f;
    } else {
        scale = 1.0f;
    }
    record = *(char **)(arg + 0x278);
    if (record == NULL) {
        return;
    }
    fields = record + 4;
    *(s16 *)(fields + 0xE) += 1;
    id = *(u16 *)record & 0xFFF;
    if (*(s16 *)(fields + 0xE) >= *(s16 *)(fields + 8) ||
        (*(s32 *)(arg + 0x104) & 0x4000) != 0) {
        *(s32 *)(arg + 0x104) &= ~0x8000;
        *(s32 *)(arg + 0x278) = 0;
        D_8013F6B0[2] = 0;
        D_8013F6B0[1] = D_8013F6B0[2];
        D_8013F6AC[2] = 0;
        D_8013F6AC[1] = 0;
        D_8013F6AC[0] = 0;
        D_8013F6B0[0] = D_8013F6B0[1];
        return;
    }
    light.x = (f32)*(s16 *)(fields + 2);
    light.y = (f32)*(s16 *)fields;
    light.r = (u8)((f32)*(s16 *)(fields + 6) * scale);
    light.g = (u8)((f32)*(s16 *)(fields + 4) * scale);
    light.b = (u8)((f32)*(s16 *)(fields + 0xA) * scale);
    if (id == 0xC03) {
        gameComputeLightDirection((char *)&light, D_8013F6B0,
                                  D_8013F6AC);
        *(s32 *)(arg + 0x104) |= 0x8000;
    } else if (id == 0xC04) {
        if ((*(s16 *)(fields + 0xE) & 1) != 0) {
            gameComputeLightDirection((char *)&light, D_8013F6B0,
                                      D_8013F6AC);
            *(s32 *)(arg + 0x104) |= 0x8000;
        } else {
            *(s32 *)(arg + 0x104) &= ~0x8000;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B223C.s")
#endif
