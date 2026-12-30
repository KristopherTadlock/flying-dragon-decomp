/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f2B320.c.
 * func_800C0BB8, 1312B. No prototype in prototypes.h;
 * definition s32(void *). Tables D_8012CCF0/D_8012CCFC/
 * D_8012CD08/D_8012CD8C/D_8012CE10 absent from globals.h,
 * local externs. State machine on s32 arg0+0 (timer s32
 * +8, counter s32 +0xC, work ptr +0x14 holding overlay
 * rect at +0 and node list at +4; nodes have s32 +0,
 * s32 +0xC, ptr +0x10, next +0x14). Always calls
 * func_800C082C(3) first. A nonzero timer is decremented
 * and only func_800C1BE4(list) runs, returning 1; the
 * same tail ends states 0-4 and any state >= 6. State 0
 * allocates the work block, rect gameInitOverlayRect(0)
 * and list func_800C0A68(0xC), adds two entries via
 * func_800C0B00 (ids 1/2, x 0x20 / 0xE4 or 0xD0 when
 * D_8020C280 clamped to 10, y 0x60, table base chosen by
 * D_8013FA0C, second entry table offset by count*12),
 * sets timer 0xD (D_8020FED4 nonzero) or 0x1A, state++.
 * State 1 zeroes every node +0, state++. State 2 sets
 * counter 0xA (both D_8020FED4 branches load 0xA in the
 * asm), state++, D_80123134 = 1. State 3 decrements the
 * counter, sets timer 1 when D_8020FED4 == 0; below 4 it
 * sets rect s16 +0 = 3 and either adds 0x40 to rect
 * bytes +0xC..+0xF (byte +0xC < 0xC0, then the list walk
 * below) or sets them 0xFF, zeroes the list, adds entry
 * id 3 from D_8012CE10, state++, gamePlaySound(0x20).
 * At counter >= 5 it first finds the first node with
 * +0 == 0 or no next, spawns func_800C0B00(node, 3,
 * 0x20, 0x60, D_8012CE10) and, on a nonnull result with
 * a nonnull node, func_800C0B5C(node, result) and sets
 * s16 result+0x10->+0x14/+0x16 = 0x680 - (counter<<7).
 * The walk then visits nodes while node, node->next and
 * node->next +0 are all nonzero: node +0xC == 5 shifts
 * data forward with func_800C0B5C(next, cur) along the
 * chain and zeroes the final node's +0, otherwise
 * node +0xC++. State 4 sets timer 1 when D_8020FED4 ==
 * 0, subtracts 0x30 from rect bytes +0xC..+0xF while
 * byte +0xC >= 0x31, else zeroes rect s16 +0, stores an
 * uninitialized stack word (0x30($sp) in the asm) to
 * D_80123134 and state++. State 5 zeroes the list,
 * clears arg0+0x14 and returns 0.
 */

#ifdef NON_MATCHING
extern char D_8012CCF0;
extern char D_8012CCFC;
extern char D_8012CD08;
extern char D_8012CD8C;
extern char D_8012CE10;

s32 func_800C0BB8(void *arg0) {
    char *a = (char *)arg0;
    char *work = *(char **)(a + 0x14);
    char *node;
    s32 stack30;

    func_800C082C(3);
    if (*(s32 *)(a + 8) != 0) {
        *(s32 *)(a + 8) -= 1;
        goto done;
    }
    switch (*(s32 *)a) {
    case 0: {
        s32 count = D_8020C280;
        s32 x = 0xE4;

        work = (char *)gameMalloc(8);
        *(void **)work = gameInitOverlayRect(0);
        *(char **)(work + 4) = func_800C0A68(0xC);
        *(char **)(a + 0x14) = work;
        if (count >= 0xA) {
            count = 0xA;
            x = 0xD0;
        }
        if (D_8013FA0C == 0) {
            func_800C0B00(*(char **)(work + 4), 1, 0x20, 0x60,
                          (s32)&D_8012CCF0);
            func_800C0B00(*(char **)(work + 4), 2, x, 0x60,
                          (s32)(&D_8012CD08 + count * 0xC));
        } else {
            func_800C0B00(*(char **)(work + 4), 1, 0x20, 0x60,
                          (s32)&D_8012CCFC);
            func_800C0B00(*(char **)(work + 4), 2, x, 0x60,
                          (s32)(&D_8012CD8C + count * 0xC));
        }
        *(s32 *)(a + 8) = D_8020FED4 != 0 ? 0xD : 0x1A;
        *(s32 *)a += 1;
        break;
    }
    case 1:
        for (node = *(char **)(work + 4); node != NULL;
             node = *(char **)(node + 0x14)) {
            *(s32 *)node = 0;
        }
        *(s32 *)a += 1;
        break;
    case 2:
        *(s32 *)(a + 0xC) = 0xA;
        *(s32 *)a += 1;
        D_80123134 = 1;
        break;
    case 3: {
        char *rect;

        *(s32 *)(a + 0xC) -= 1;
        if (D_8020FED4 == 0) {
            *(s32 *)(a + 8) = 1;
        }
        if (*(s32 *)(a + 0xC) < 4) {
            rect = *(char **)work;
            *(s16 *)rect = 3;
            if ((u8)rect[0xC] < 0xC0) {
                rect[0xF] += 0x40;
                rect[0xC] += 0x40;
                rect[0xD] += 0x40;
                rect[0xE] += 0x40;
                goto walk;
            }
            rect[0xE] = 0xFF;
            rect[0xD] = 0xFF;
            rect[0xC] = 0xFF;
            rect[0xF] = 0xFF;
            for (node = *(char **)(work + 4); node != NULL;
                 node = *(char **)(node + 0x14)) {
                *(s32 *)node = 0;
            }
            func_800C0B00(*(char **)(work + 4), 3, 0x20, 0x60,
                          (s32)&D_8012CE10);
            *(s32 *)a += 1;
            gamePlaySound(0x20);
            break;
        }
        if (*(s32 *)(a + 0xC) >= 5) {
            char *spawned;

            node = *(char **)(work + 4);
            while (node != NULL && *(char **)(node + 0x14) != NULL &&
                   *(s32 *)node != 0) {
                node = *(char **)(node + 0x14);
            }
            spawned = func_800C0B00(node, 3, 0x20, 0x60,
                                    (s32)&D_8012CE10);
            if (spawned != NULL && node != NULL) {
                char *sub = *(char **)(spawned + 0x10);
                s16 scale = (s16)(0x680 - (*(s32 *)(a + 0xC) << 7));

                func_800C0B5C(node, spawned);
                *(s16 *)(sub + 0x14) = scale;
                *(s16 *)(sub + 0x16) = scale;
            }
        }
    walk:
        for (node = *(char **)(work + 4);
             node != NULL && *(char **)(node + 0x14) != NULL &&
             *(s32 *)*(char **)(node + 0x14) != 0;
             node = *(char **)(node + 0x14)) {
            if (*(s32 *)(node + 0xC) == 5) {
                char *cur = node;

                do {
                    func_800C0B5C(*(char **)(cur + 0x14), cur);
                    cur = *(char **)(cur + 0x14);
                } while (*(char **)(cur + 0x14) != NULL &&
                         *(s32 *)*(char **)(cur + 0x14) != 0);
                *(s32 *)cur = 0;
            } else {
                *(s32 *)(node + 0xC) += 1;
            }
        }
        break;
    }
    case 4: {
        char *rect = *(char **)work;

        if (D_8020FED4 == 0) {
            *(s32 *)(a + 8) = 1;
        }
        if ((u8)rect[0xC] >= 0x31) {
            rect[0xC] -= 0x30;
            rect[0xD] -= 0x30;
            rect[0xE] -= 0x30;
            rect[0xF] -= 0x30;
        } else {
            *(s16 *)rect = 0;
            D_80123134 = stack30;
            *(s32 *)a += 1;
        }
        break;
    }
    case 5:
        for (node = *(char **)(work + 4); node != NULL;
             node = *(char **)(node + 0x14)) {
            *(s32 *)node = 0;
        }
        *(char **)(a + 0x14) = NULL;
        return 0;
    default:
        break;
    }
done:
    func_800C1BE4((Struct_8020FE80 *)*(char **)(work + 4));
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C0BB8.s")
#endif
