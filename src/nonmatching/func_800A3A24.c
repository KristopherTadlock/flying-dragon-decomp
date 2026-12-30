/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/fE0E4.c.
 * func_800A3A24, 1056B. No prototype in prototypes.h;
 * D_8013FB88 absent from globals.h, local extern;
 * D_8013F86C is s32 in globals.h, cast to f32*;
 * D_8016B470 struct pointer cast to char*. No calls.
 * Command-stream parser over the u16 cursor D_8016B434,
 * command word D_8016B438. Bit 0x800 clear: type =
 * (cmd >> 8) & 7, sub = (cmd >> 5) & 7; reads a u16 id
 * and an s16 scaled by 1/64, plus two more scaled s16
 * when sub == 0. Type 0 stores id and the three floats
 * at D_8016B470 +0/+4/+8/+0xC (floats 2-3 are stack
 * garbage when sub != 0, as in the asm). Other types use
 * record D_8016B470 + (type - 1) * 44: sub 0 stores id /
 * floats at +0x1C/+0x20/+0x24/+0x28 and zeroes floats
 * +0x2C/+0x30/+0x34, sub 1 at +0x38/+0x3C, sub 2 at
 * +0x40/+0x44. Bit 0x800 set, by type: 0 sets
 * D_8013FB88 = 1, D_8013FB70/D_8013FB74 from two u16,
 * D_8013FB78/D_8013FB7C and D_8013FB80/D_8013FB84 from
 * the high/low bytes of the next two u16, and clears
 * D_8013FB88 when the first two are equal; 1 sets
 * D_8013FB88 = 2 and reads D_8013FB70/D_8013FB74; 2
 * reads three u16 as floats into D_8013F86C/D_8013F870/
 * D_8013F874, substituting 33.0f/20.0f/2000.0f when a
 * value is zero.
 */

#ifdef NON_MATCHING
extern s32 D_8013FB88;

void func_800A3A24(void) {
    s32 cmd = D_8016B438;
    s32 type = (cmd >> 8) & 7;
    s32 sub;
    s32 id;
    f32 x;
    f32 y;
    f32 z;
    char *rec;
    u16 w;
    f32 v;

    if ((cmd & 0x800) == 0) {
        sub = (cmd >> 5) & 7;
        id = *D_8016B434++;
        x = (f32)(s16)*D_8016B434++ * 0.015625f;
        if (sub == 0) {
            y = (f32)(s16)*D_8016B434++ * 0.015625f;
            z = (f32)(s16)*D_8016B434++ * 0.015625f;
        }
        if (type == 0) {
            *(s32 *)D_8016B470 = id;
            *(f32 *)((char *)D_8016B470 + 4) = x;
            *(f32 *)((char *)D_8016B470 + 8) = y;
            *(f32 *)((char *)D_8016B470 + 0xC) = z;
            return;
        }
        rec = (char *)D_8016B470 + (type - 1) * 44;
        if (sub == 0) {
            *(s32 *)(rec + 0x1C) = id;
            *(f32 *)(rec + 0x20) = x;
            *(f32 *)(rec + 0x24) = y;
            *(f32 *)(rec + 0x28) = z;
            *(f32 *)(rec + 0x34) = 0.0f;
            *(f32 *)(rec + 0x30) = *(f32 *)(rec + 0x34);
            *(f32 *)(rec + 0x2C) = *(f32 *)(rec + 0x34);
        } else if (sub == 1) {
            *(s32 *)(rec + 0x38) = id;
            *(f32 *)(rec + 0x3C) = x;
        } else if (sub == 2) {
            *(s32 *)(rec + 0x40) = id;
            *(f32 *)(rec + 0x44) = x;
        }
        return;
    }
    if (type == 0) {
        D_8013FB88 = 1;
        D_8013FB70 = *D_8016B434++;
        D_8013FB74 = *D_8016B434++;
        w = *D_8016B434;
        D_8013FB78 = w >> 8;
        D_8013FB7C = w & 0xFF;
        D_8016B434++;
        w = *D_8016B434;
        D_8013FB80 = w >> 8;
        D_8013FB84 = w & 0xFF;
        D_8016B434++;
        if (D_8013FB74 == D_8013FB70) {
            D_8013FB88 = 0;
        }
    } else if (type == 1) {
        D_8013FB88 = 2;
        D_8013FB70 = *D_8016B434++;
        D_8013FB74 = *D_8016B434++;
    } else if (type == 2) {
        v = (f32)*D_8016B434++;
        *(f32 *)&D_8013F86C = v > 0.0f ? v : 33.0f;
        v = (f32)*D_8016B434++;
        D_8013F870 = v > 0.0f ? v : 20.0f;
        v = (f32)*D_8016B434++;
        D_8013F874 = v > 0.0f ? v : 2000.0f;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3A24.s")
#endif
