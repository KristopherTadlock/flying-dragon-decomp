/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f1E8D0.c.
 * Prototype void func_800B3CD0(s32, s32, s32, s32, s32) in
 * prototypes.h; D_8016B510/D_8012A760/D_8012A6C8/D_8012A6DC/
 * D_8012A738 absent from globals.h, local externs. Returns
 * unless D_8016B510 is nonzero and arg4 is below 5 unsigned.
 * value = D_8012A760[arg4 * 2 + D_8013FA0C]. Modes 0, 1, 2 and
 * 4 (jump table jtbl_801356D0) call gameDrawTilemapNumber(&gameStaticTilemapLayer0,
 * arg1, arg0, arg2, 0x80, arg3, value). Mode 3 writes two
 * glyphs into the u16 tilemap at *D_8016B510, cell
 * arg0 * stride + arg1 (stride = byte D_8016B510+0x14): for a
 * negative arg3, 0x1A/0x1B over 0x2A/0x2B when value is zero,
 * else 0x3E/0x3F; otherwise the tens/ones digits of arg3
 * through D_8012A6C8 over D_8012A6DC when value is zero, else
 * through D_8012A738 alone.
 */

#ifdef NON_MATCHING
extern void *D_8016B510;
extern s32 D_8012A760[];
extern u16 D_8012A6C8[];
extern u16 D_8012A6DC[];
extern u16 D_8012A738[];

void func_800B3CD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 value;
    u16 *cell;
    s32 stride;

    if (D_8016B510 == NULL || (u32)arg4 >= 5) {
        return;
    }
    value = D_8012A760[arg4 * 2 + D_8013FA0C];
    if (arg4 != 3) {
        gameDrawTilemapNumber((char *)&gameStaticTilemapLayer0, arg1, arg0, arg2, 0x80,
                      arg3, (u16 *)value);
        return;
    }
    stride = (u8)((char *)D_8016B510)[0x14];
    cell = (u16 *)*(char **)D_8016B510 + arg0 * stride + arg1;
    if (value == 0) {
        if (arg3 < 0) {
            cell[0] = 0x1A;
            cell[1] = 0x1B;
            cell[stride] = 0x2A;
            cell[stride + 1] = 0x2B;
        } else {
            cell[0] = D_8012A6C8[(u8)(arg3 / 10)];
            cell[1] = D_8012A6C8[(u8)(arg3 % 10)];
            cell[stride] = D_8012A6DC[(u8)(arg3 / 10)];
            cell[stride + 1] = D_8012A6DC[(u8)(arg3 % 10)];
        }
    } else if (arg3 < 0) {
        cell[0] = 0x3E;
        cell[1] = 0x3F;
    } else {
        cell[0] = D_8012A738[(u8)(arg3 / 10)];
        cell[1] = D_8012A738[(u8)(arg3 % 10)];
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3CD0.s")
#endif
