/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f355E0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h (gameUpdateStateChecksum unspecified
 * there). D_8020FE80 header struct cast to char*;
 * D_8012E528 header u16[]; D_8012E65C/E660/E664/E668
 * absent from globals.h, local externs.
 * Initializes tables inside D_8020FE80, then calls
 * gameUpdateStateChecksum(state): two blocks of 100 records (stride
 * 0x12, block stride 0x708) get s16s at +0x424E =
 * [i, 0, D_8012E528[0..5], 0]; two blocks of 85 records
 * (stride 0xE, block stride 0x578) get s16s at +0x505E =
 * [i + 100, D_8012E528[0..5]]; 14 words at +0x5C98 are
 * set to -1; 22 groups of the 4 pattern bytes (low bytes
 * of D_8012E65C/E660/E664/E668) are written at +0x5B3F +
 * 15 * n (n = 1..22); and two blocks of 11 rows (row
 * stride 0xC8, block stride 0x898) get 100 s16s of 0x226
 * at row + 0x2E5E.
 */

#ifdef NON_MATCHING
extern s32 D_8012E65C;
extern s32 D_8012E660;
extern s32 D_8012E664;
extern s32 D_8012E668;

void func_800CBE50(void) {
    char *state = (char *)&D_8020FE80;
    char *block;
    s32 i;
    s32 j;
    s32 k;

    for (block = state; block < state + 0xE10; block += 0x708) {
        for (i = 0; i < 100; i++) {
            s16 *rec = (s16 *)(block + i * 0x12 + 0x424E);

            rec[0] = i;
            rec[1] = 0;
            for (j = 0; j < 6; j++) {
                rec[2 + j] = D_8012E528[j];
            }
            rec[8] = 0;
        }
    }
    for (block = state; block < state + 0xAF0; block += 0x578) {
        for (i = 0; i < 85; i++) {
            s16 *rec = (s16 *)(block + i * 0xE + 0x505E);

            rec[0] = i + 100;
            for (j = 0; j < 6; j++) {
                rec[1 + j] = D_8012E528[j];
            }
        }
    }
    for (i = 0; i < 14; i++) {
        *(s32 *)(state + 0x5C98 + i * 4) = -1;
    }
    for (i = 1; i <= 22; i++) {
        char *dst = state + 0x5B3F + 15 * i;

        dst[0] = D_8012E65C;
        dst[1] = D_8012E660;
        dst[2] = D_8012E664;
        dst[3] = D_8012E668;
    }
    for (block = state; block < state + 0x1130; block += 0x898) {
        for (i = 0; i < 11; i++) {
            s16 *row = (s16 *)(block + i * 0xC8 + 0x2E5E);

            for (k = 0; k < 100; k++) {
                row[k] = 0x226;
            }
        }
    }
    gameUpdateStateChecksum(state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBE50.s")
#endif
