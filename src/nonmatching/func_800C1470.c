/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f2B320.c.
 * func_800C1470, 1024B. Unspecified s32 prototype.
 * D_8012CE88/D_8012CE94/D_8012CE64/D_8012CE70/D_8012CE7C
 * absent from globals.h, local externs; func_800C1BE4's
 * header prototype takes Struct_8020FE80*, cast here.
 * Case bodies keep asm order (jtbl_80135928) so the jal
 * sequence is unchanged.
 * State machine on arg0 (state word +0, timer +8, count
 * +0xC, pair pointer +0x14; arg1 is a flag). Always calls
 * func_800C082C(3) first. Timer nonzero decrements and
 * exits via func_800C1BE4(pair[1]) returning 1.
 * State 0: pair = gameMalloc(8), pair[0] =
 * gameInitOverlayRect(0), pair[1] = func_800C0A68(3),
 * *(s16 *)pair[0] = 3, node = func_800C0B00(pair[1], 0xA,
 * 0x20, 0x70, D_8012CE88). Flag set: gamePlaySound(0x28),
 * timer = D_8020FED4 ? 0x1E : 0x3C, state++. Flag clear:
 * *node = 0, state = 2.
 * State 1: list = pair[1]. Word arg0+4 nonzero sets
 * list[0] = 0xB, list[1] = 0, state = 3. Count +0xC == 0
 * zeroes word 0 of every list node (via +0x14) whose word
 * 0 is 9, sets list[0] = 0xC, list[1] = 0, state++.
 * Count nonzero decrements it, gameStopAllSounds, timer =
 * D_8020FED4 ? 0x14 : 0x28; finds the first node from
 * list's +0x14 chain with word 0 == 9, and if it is the
 * head calls func_800C0B5C(node, node->next), zeroes its
 * word 0 and advances; then node = func_800C0B00(list, 9,
 * count == 1 ? 0x98 : 0x90, 0x98, D_8012CE94 + count * 12),
 * zeroes the found node's word 0 if any, node[1] = 4.
 * State 2: *pair[1] nonzero exits at once. Else
 * gamePlaySound(0x29); D_8013FA0C == 0 adds func_800C0B00
 * entries (0xD, 0x18, 0x70, D_8012CE64) and (0xD, 0xA8,
 * 0x70, D_8012CE7C), else (0xD, 0x30, 0x70, D_8012CE70)
 * and (0xD, 0x90, 0x70, D_8012CE7C); timer =
 * D_8020FED4 ? 0xA : 0x14, state = 4.
 * State 4: s16 at *(list+0x10)+0x10 and at the next
 * node's *(+0x10)+0x10 set to 6; timer = D_8020FED4 ?
 * 0x46 : 0x8C, state = 0x64.
 * State 3 and above: *(s16 *)pair[0] = 0, return 0.
 * Other exits call func_800C1BE4(pair[1]) and return 1.
 */

#ifdef NON_MATCHING
extern char D_8012CE88[];
extern char D_8012CE94[];
extern char D_8012CE64[];
extern char D_8012CE70[];
extern char D_8012CE7C[];

s32 func_800C1470(char *arg0, s32 arg1) {
    char *pair = *(char **)(arg0 + 0x14);
    char *list;
    char *node;
    char *found;
    s32 count;

    func_800C082C(3);
    pair = *(char **)(arg0 + 0x14);
    if (*(s32 *)(arg0 + 8) != 0) {
        (*(s32 *)(arg0 + 8))--;
        goto tail;
    }
    switch (*(s32 *)arg0) {
    case 0:
        pair = gameMalloc(8);
        *(s32 *)pair = (s32)gameInitOverlayRect(0);
        *(s32 *)(pair + 4) = (s32)func_800C0A68(3);
        *(char **)(arg0 + 0x14) = pair;
        *(s16 *)*(char **)pair = 3;
        node = func_800C0B00(*(char **)(pair + 4), 0xA, 0x20, 0x70,
                             (s32)D_8012CE88);
        if (arg1 != 0) {
            gamePlaySound(0x28);
            *(s32 *)(arg0 + 8) = D_8020FED4 != 0 ? 0x1E : 0x3C;
            (*(s32 *)arg0)++;
        } else {
            *(s32 *)node = 0;
            *(s32 *)arg0 = 2;
        }
        goto tail;
    case 1:
        list = *(char **)(pair + 4);
        if (*(s32 *)(arg0 + 4) != 0) {
            *(s32 *)list = 0xB;
            *(s32 *)(list + 4) = 0;
            *(s32 *)arg0 = 3;
            goto tail;
        }
        if (*(s32 *)(arg0 + 0xC) == 0) {
            for (node = list; node != NULL;
                 node = *(char **)(node + 0x14)) {
                if (*(s32 *)node == 9) {
                    *(s32 *)node = 0;
                }
            }
            *(s32 *)list = 0xC;
            *(s32 *)(list + 4) = 0;
            (*(s32 *)arg0)++;
            goto tail;
        }
        (*(s32 *)(arg0 + 0xC))--;
        gameStopAllSounds();
        *(s32 *)(arg0 + 8) = D_8020FED4 != 0 ? 0x14 : 0x28;
        found = *(char **)(list + 0x14);
        while (found != NULL && *(s32 *)found != 9) {
            found = *(char **)(found + 0x14);
        }
        if (found != NULL && found == *(char **)(list + 0x14)) {
            func_800C0B5C(found, *(char **)(found + 0x14));
            *(s32 *)found = 0;
            found = *(char **)(found + 0x14);
        }
        count = *(s32 *)(arg0 + 0xC);
        if (count == 1) {
            node = func_800C0B00(list, 9, 0x98, 0x98,
                                 (s32)(D_8012CE94 + count * 12));
        } else {
            node = func_800C0B00(list, 9, 0x90, 0x98,
                                 (s32)(D_8012CE94 + count * 12));
        }
        if (found != NULL) {
            *(s32 *)found = 0;
        }
        *(s32 *)(node + 4) = 4;
        goto tail;
    case 2:
        list = *(char **)(pair + 4);
        if (*(s32 *)list != 0) {
            goto tail;
        }
        gamePlaySound(0x29);
        if (D_8013FA0C == 0) {
            func_800C0B00(list, 0xD, 0x18, 0x70, (s32)D_8012CE64);
            func_800C0B00(list, 0xD, 0xA8, 0x70, (s32)D_8012CE7C);
        } else {
            func_800C0B00(list, 0xD, 0x30, 0x70, (s32)D_8012CE70);
            func_800C0B00(list, 0xD, 0x90, 0x70, (s32)D_8012CE7C);
        }
        *(s32 *)(arg0 + 8) = D_8020FED4 != 0 ? 0xA : 0x14;
        *(s32 *)arg0 = 4;
        goto tail;
    case 4:
        list = *(char **)(pair + 4);
        *(s16 *)(*(char **)(list + 0x10) + 0x10) = 6;
        list = *(char **)(list + 0x14);
        *(s16 *)(*(char **)(list + 0x10) + 0x10) = 6;
        *(s32 *)(arg0 + 8) = D_8020FED4 != 0 ? 0x46 : 0x8C;
        *(s32 *)arg0 = 0x64;
        goto tail;
    default:
        *(s16 *)*(char **)pair = 0;
        return 0;
    }
tail:
    func_800C1BE4((Struct_8020FE80 *)*(char **)(pair + 4));
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C1470.s")
#endif
