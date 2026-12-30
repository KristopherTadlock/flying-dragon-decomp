/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/fE0E4.c.
 * func_800A3540, 1252B. No prototype in prototypes.h;
 * D_8013F59C absent from globals.h, local extern.
 * Light-record reader: D_8016B438 is the header word,
 * D_8016B434 a u16 cursor advanced past each value
 * read, D_8013F690 a byte record and D_8016B46C a
 * record base (fields by offset; light records are
 * 12 bytes at base+12*i, f32 at +0xC/+0x10, s8 at
 * +0x14/+0x15/+0x16). Each light also builds a stack
 * record {f32, f32, s8, s8, s8} passed to
 * gameComputeLightDirection(record, dir, color) with
 * per-index dir/color pairs (&D_8013F698,&D_8013F694),
 * (&D_8013F6A0,&D_8013F69C), (&D_8013F6A8,&D_8013F6A4),
 * (D_8013F6B0,D_8013F6AC), (D_8013F6B8,D_8013F6B4),
 * (D_8013F6C0,D_8013F6BC), (D_8013F708,D_8013F6C4);
 * indices >= 7 compute nothing. Without header bit
 * 0x800: count = D_8013F59C = (header>>8)&7, header
 * low byte to D_8013F690[0] and base+8, next cursor
 * u16's high/low bytes to D_8013F690[1]/[2] and
 * base+9/+0xA, cursor advances; then count lights,
 * each reading s16, s16 (stored as f32 at record
 * +0xC/+0x10 and the stack record), then a u16 whose
 * high byte, low byte and the following u16's low
 * byte go to record/stack s8 fields, cursor advancing
 * per value, and computing the direction for its
 * index. With bit 0x800 and index (header>>8)&7 == 0:
 * the same header/byte stores as above, cursor
 * advances once, done. With bit 0x800 and index != 0:
 * one light at that index, but the s8 fields come
 * first (header low byte, then cursor u16 high/low,
 * cursor advances) and the two s16 f32 fields after
 * (cursor advancing per value); direction computed
 * for index-1.
 */

#ifdef NON_MATCHING
extern s32 D_8013F59C;

typedef struct {
    f32 unk0;
    f32 unk4;
    s8 unk8;
    s8 unk9;
    s8 unkA;
} LightViewA3540;

#define COMPUTE_LIGHT(index)                                           \
    switch (index) {                                                   \
    case 0:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F698,   \
                                  (u8 *)&D_8013F694);                  \
        break;                                                         \
    case 1:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F6A0,   \
                                  (u8 *)&D_8013F69C);                  \
        break;                                                         \
    case 2:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)&D_8013F6A8,   \
                                  (u8 *)&D_8013F6A4);                  \
        break;                                                         \
    case 3:                                                            \
        gameComputeLightDirection((char *)&light, D_8013F6B0,          \
                                  D_8013F6AC);                         \
        break;                                                         \
    case 4:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F6B8,    \
                                  (u8 *)D_8013F6B4);                   \
        break;                                                         \
    case 5:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F6C0,    \
                                  (u8 *)D_8013F6BC);                   \
        break;                                                         \
    case 6:                                                            \
        gameComputeLightDirection((char *)&light, (s8 *)D_8013F708,    \
                                  (u8 *)D_8013F6C4);                   \
        break;                                                         \
    }

void func_800A3540(void) {
    s32 header = D_8016B438;
    char *base = (char *)D_8016B46C;
    LightViewA3540 light;

    if (!(header & 0x800)) {
        s32 i;

        D_8013F59C = (header >> 8) & 7;
        D_8013F690[0] = header;
        base[8] = header;
        D_8013F690[1] = *D_8016B434 >> 8;
        base[9] = *D_8016B434 >> 8;
        D_8013F690[2] = *D_8016B434;
        base[0xA] = *D_8016B434;
        D_8016B434++;
        for (i = 0; i < D_8013F59C; i++) {
            char *record = base + i * 12;

            light.unk0 = (f32)(s16)*D_8016B434;
            *(f32 *)(record + 0xC) = light.unk0;
            D_8016B434++;
            light.unk4 = (f32)(s16)*D_8016B434;
            *(f32 *)(record + 0x10) = light.unk4;
            D_8016B434++;
            light.unk8 = *D_8016B434 >> 8;
            record[0x14] = light.unk8;
            light.unk9 = *D_8016B434;
            record[0x15] = light.unk9;
            D_8016B434++;
            light.unkA = *D_8016B434;
            record[0x16] = light.unkA;
            D_8016B434++;
            COMPUTE_LIGHT(i);
        }
        return;
    }
    if (((header >> 8) & 7) == 0) {
        D_8013F690[0] = header;
        base[8] = header;
        D_8013F690[1] = *D_8016B434 >> 8;
        base[9] = *D_8016B434 >> 8;
        D_8013F690[2] = *D_8016B434;
        base[0xA] = *D_8016B434;
        D_8016B434++;
        return;
    }
    {
        s32 index = (header >> 8) & 7;
        char *record = base + index * 12;

        light.unk8 = header;
        record[0x14] = light.unk8;
        light.unk9 = *D_8016B434 >> 8;
        record[0x15] = light.unk9;
        light.unkA = *D_8016B434;
        record[0x16] = light.unkA;
        D_8016B434++;
        light.unk0 = (f32)(s16)*D_8016B434;
        *(f32 *)(record + 0xC) = light.unk0;
        D_8016B434++;
        light.unk4 = (f32)(s16)*D_8016B434;
        *(f32 *)(record + 0x10) = light.unk4;
        D_8016B434++;
        COMPUTE_LIGHT(index - 1);
    }
}
#undef COMPUTE_LIGHT
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3540.s")
#endif
