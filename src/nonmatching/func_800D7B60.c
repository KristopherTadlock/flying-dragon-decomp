/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f4186C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D7B60(s32 arg)
 * (definition matches include/prototypes.h. D_8020AD68,
 * D_8020AD64, D_8020AD60 and D_8020AD5C are header struct
 * pointers, cast to char* at the use site. Jump-table case
 * order read from ROM jtbl_8013618C: kind 0 is the
 * unconditional call, kinds 1..4 as below; kind >= 5 is
 * skipped. A limit local is stored back to its stack slot at
 * the end of the asm -- dead store, omitted.)
 *
 * Walks 4-byte entries at *(D_8020AD68+0x12C) until an entry
 * whose s16 id at +0 is 0xFFF. Entries whose id differs from
 * the s16 at D_8020AD64+4 are skipped. For a matching entry,
 * func_800CD198(D_8020AE9C, byte at entry+2) is called when
 * the kind byte at entry+3 is: 0, always; 1, if arg is 1; 2,
 * if arg is 2; 3, if the top two bits of the byte at
 * D_8020AD60+0x60 are both set and the byte at
 * D_8020AD60+0x66 is at least a limit chosen by the word at
 * D_8020AD5C+4 (1->4, 2->8, 5->6, anything else->5, the asm's
 * 6->5 case folding into the default); 4, if the top two
 * bits of the byte at D_8020AD60+0x4C are both set and the
 * byte at D_8020AD60+0x52 is at least 4.
 */

#ifdef NON_MATCHING
void func_800D7B60(s32 arg) {
    char *entry = *(char **)((char *)D_8020AD68 + 0x12C);

    while (*(s16 *)entry != 0xFFF) {
        if (*(s16 *)entry == *(s16 *)((char *)D_8020AD64 + 4)) {
            s32 fire = 0;
            switch ((u8)entry[3]) {
            case 0:
                fire = 1;
                break;
            case 1:
                fire = arg == 1;
                break;
            case 2:
                fire = arg == 2;
                break;
            case 3:
                if ((((u8 *)D_8020AD60)[0x60] & 0xC0) == 0xC0) {
                    s32 mode = *(s32 *)((char *)D_8020AD5C + 4);
                    s32 limit = mode == 1 ? 4
                              : mode == 2 ? 8
                              : mode == 5 ? 6 : 5;
                    fire = ((u8 *)D_8020AD60)[0x66] >= limit;
                }
                break;
            case 4:
                fire = (((u8 *)D_8020AD60)[0x4C] & 0xC0) == 0xC0
                    && ((u8 *)D_8020AD60)[0x52] >= 4;
                break;
            default:
                break;
            }
            if (fire) {
                func_800CD198(D_8020AE9C, (u8)entry[2]);
            }
        }
        entry += 4;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D7B60.s")
#endif
