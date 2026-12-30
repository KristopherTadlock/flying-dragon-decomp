#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameLzDecompress_func_800C0720(s32, s32, s32);
void gameTilemapLayerInit_func_800C0720(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void* gameMalloc_func_800C0720(s32);
void gameClearSpriteQueue_func_800C07EC();
void gameFree_func_800C07EC(s32);
void* gameMalloc_func_800C08AC(s32);
void func_800C08E4_func_800C0A10(char*,s32,s32,char*);
void func_800C0A10_func_800C0A68(char*,s32,s32,s32,s32);
void* gameMalloc_func_800C0A68(s32);
void func_800C0A10_func_800C0B00(char*,s32,s32,s32,s32);
void func_800C0974_func_800C0B5C(char*,char*);
void func_800C0A10_func_800C10D8(char*,s32,s32,s32,s32);
char* func_800C0A68_func_800C10D8(s32);
s32 gamePlaySound_func_800C10D8();
void func_800C082C_func_800C10D8(s32);
void func_800C1BE4_func_800C10D8(Struct_8020FE80*);
char* func_800C0A68_func_800C131C(s32);
void* func_800C0B00_func_800C131C(char*,s32,s32,s32,s32);
s32 gamePlaySound_func_800C131C();
void func_800C082C_func_800C131C(s32);
void func_800C1BE4_func_800C131C(Struct_8020FE80*);
Struct_D_80122450* gameInitOverlayRect_func_800C1870(s32);
char* func_800C0A68_func_800C1870(s32);
void* func_800C0B00_func_800C1870(char*,s32,s32,s32,s32);
s32 gamePlaySound_func_800C1870();
void func_800C082C_func_800C1870(s32);
void func_800C1BE4_func_800C1870(Struct_8020FE80*);
void* gameMalloc_func_800C1870(s32);
void func_800C08E4_func_800C1A64(char*,s32,s32,char*);
void gameClearSpriteQueue_func_800C1A64();
void gameQueueSpriteDraw_func_800C1A64(char*,s16,s16,s16,s16,s16,s16,s16,s16,s16,s16);
char* func_800C0A68_func_800C1AF0(s32);
void* func_800C0B00_func_800C1AF0(char*,s32,s32,s32,s32);
s32 gamePlaySound_func_800C1AF0();
void func_800C082C_func_800C1AF0(s32);
void func_800C1BE4_func_800C1AF0(Struct_8020FE80*);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

  
void gameLoadIndexedTextureDesc(int arg0) {
    int a1; int buf; int v1; Struct_D_8012CF48 *e; int a0;
    if (arg0 == 4) { D_802092A0 = ((char*)&gameStaticTilemapLayer0); return; }
    buf = gameMalloc_func_800C0720(0x14);
    if (D_8013FA0C == 0) { v1 = arg0; } else { v1 = arg0 + 5; }
    e = &(((Struct_D_8012CF48*)&D_8012CF48)[v1]);
    a0 = e->start;
    a1 = gameLzDecompress_func_800C0720(a0, 0, e->end - a0);
    D_80209290[arg0] = buf;
    gameTilemapLayerInit_func_800C0720(buf, a1, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800C07EC(int a){gameClearSpriteQueue_func_800C07EC();if(a!=4)gameFree_func_800C07EC(D_80209290[a]);}

/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f2B320.c.
 * Best known diff: 2 words, plateau (docs/near-misses.md waves 119-150).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C082C(s32 arg0)   (prototype: include/prototypes.h:390)
 *
 * Frame/timer catch-up: if D_8020FED4 is clear the requested count is
 * doubled. D_8012248C and D_802092A4 are two counters (neither is in
 * include/globals.h yet -- local externs below). When D_802092A4 is
 * (unsigned) behind D_8012248C, the deficit arg0 - D_8012248C +
 * D_802092A4 - 1 is handed to gameWaitFrames (the pad/wait routine) if
 * nonzero, and both counters are re-read afterwards. Finally
 * D_8012248C is cleared and D_802092A4 is set to the (possibly
 * re-read) difference D_8012248C - D_802092A4. The unsigned compare
 * and the re-read-only-after-call are both load-bearing; do not
 * "simplify" them away.
 */

extern s32 D_8012248C; /* header gap */
extern s32 D_802092A4; /* header gap */

#ifdef NON_MATCHING
void func_800C082C(s32 arg0) {
    s32 cur, prev;
    if (D_8020FED4 == 0) {
        arg0 <<= 1;
    }
    cur = D_8012248C;
    prev = D_802092A4;
    if ((u32)prev < (u32)cur) {
        arg0 = arg0 - cur + prev - 1;
        if (arg0 != 0) {
            gameWaitFrames(arg0);
            cur = D_8012248C;
            prev = D_802092A4;
        }
    }
    D_8012248C = 0;
    D_802092A4 = cur - prev;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2B320/func_800C082C.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int *func_800C08AC(void) {
    int *p = gameMalloc_func_800C08AC(0x1C);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    return p;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C08E4(char *arg0, s32 arg1, s32 arg2, char *arg3) {
    (*((s16*)((char*)(arg0)+0x4))) = arg1;
    (*((s16*)((char*)(arg0)+0x6))) = arg2;
    (*((s16*)((char*)(arg0)+0x12))) = -0x100;
    (*((s16*)((char*)(arg0)+0x16))) = 0x400;
    (*((s16*)((char*)(arg0)+0x14))) = (*((s16*)((char*)(arg0)+0x16)));
    if (arg3 == 0) {
        (*((s16*)((char*)(arg0)+0xA))) = 0;
        (*((s16*)((char*)(arg0)+0xE))) = 0;
        (*((s32*)((char*)(arg0)))) = 0;
        (*((s16*)((char*)(arg0)+0x10))) = 0;
        (*((s16*)((char*)(arg0)+0x8))) = (*((s16*)((char*)(arg0)+0xA)));
        (*((s16*)((char*)(arg0)+0xC))) = (*((s16*)((char*)(arg0)+0xE)));
        return;
    }
    (*((s32*)((char*)(arg0)))) = D_80209290[(*((s16*)((char*)(arg3))))];
    (*((s16*)((char*)(arg0)+0x8))) = (*((s16*)((char*)(arg3)+0x2)));
    (*((s16*)((char*)(arg0)+0xA))) = (*((s16*)((char*)(arg3)+0x4)));
    (*((s16*)((char*)(arg0)+0xC))) = (*((s16*)((char*)(arg3)+0x6)));
    (*((s16*)((char*)(arg0)+0xE))) = (*((s16*)((char*)(arg3)+0x8)));
    (*((s16*)((char*)(arg0)+0x10))) = (*((s16*)((char*)(arg3)+0xA)));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800C0974(char *arg0, char *arg1) {
    (*((s32*)((char*)(arg1)))) = (*((s32*)((char*)(arg0))));
    (*((s16*)((char*)(arg1)+0x4))) = (*((s16*)((char*)(arg0)+0x4)));
    (*((s16*)((char*)(arg1)+0x6))) = (*((s16*)((char*)(arg0)+0x6)));
    (*((s16*)((char*)(arg1)+0x14))) = (*((s16*)((char*)(arg0)+0x14)));
    (*((s16*)((char*)(arg1)+0x16))) = (*((s16*)((char*)(arg0)+0x16)));
    (*((s16*)((char*)(arg1)+0x8))) = (*((s16*)((char*)(arg0)+0x8)));
    (*((s16*)((char*)(arg1)+0xA))) = (*((s16*)((char*)(arg0)+0xA)));
    (*((s16*)((char*)(arg1)+0xC))) = (*((s16*)((char*)(arg0)+0xC)));
    (*((s16*)((char*)(arg1)+0xE))) = (*((s16*)((char*)(arg0)+0xE)));
    (*((s16*)((char*)(arg1)+0x10))) = (*((s16*)((char*)(arg0)+0x10)));
    (*((s16*)((char*)(arg1)+0x12))) = (*((s16*)((char*)(arg0)+0x12)));
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

Struct_D_80122450 *gameInitOverlayRect(s32 arg0) {
    gameScreenOverlay.mode = arg0;
    gameScreenOverlay.flags = 0;
    gameScreenOverlay.x = 0;
    gameScreenOverlay.y = 0;
    gameScreenOverlay.width = 0x140;
    gameScreenOverlay.height = 0xF0;
    gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
    gameScreenOverlay.alpha = 0x80;
    return (Struct_D_80122450 *)&gameScreenOverlay;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800C0A10(char *a, s32 b, s32 c1, s32 d, s32 e) {
    func_800C08E4_func_800C0A10((*((s32*)((char*)(a)+0x10))), c1, d, e);
    (*((s32*)((char*)(a)))) = b;
(*((s32*)((char*)(a)+0x4))) = 0;
(*((s32*)((char*)(a)+0x8))) = 0;
(*((s32*)((char*)(a)+0xC))) = 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




char *func_800C0A68(int arg0)
{
    char *head;
    char *prev;
    char *cur;

    prev = 0;
    head = 0;
    if (arg0 != 0) {
        do {
            cur = gameMalloc_func_800C0A68(0x18);
            if (prev == 0) {
                head = cur;
            } else {
                (*((char**)((char*)(prev)+0x14))) = cur;
            }
            (*((char**)((char*)(cur)+0x10))) = gameMalloc_func_800C0A68(0x18);
            (*((char**)((char*)(cur)+0x14))) = 0;
            func_800C0A10_func_800C0A68(cur, 0, 0, 0, 0);
            arg0--;
            prev = cur;
        } while (arg0 != 0);
    }
    return head;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void *func_800C0B00(char *a0, int a1, int a2, int a3, int a4) {
    while (a0 != 0 && (*((s32*)((char*)(a0)))) != 0) {
        a0 = (*((char**)((char*)(a0)+0x14)));
    }
    if (a0 != 0) {
        func_800C0A10_func_800C0B00(a0, a1, a2, a3, a4);
    }
    return a0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800C0B5C(char *a, char *b) {
    char *x = a;
    char *y = b;
    func_800C0974_func_800C0B5C((*((void**)((char*)(x)+0x10))), (*((void**)((char*)(y)+0x10))));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x)))))))));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0x4))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0x4)));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0x8))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0x8)));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0xC))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0xC)));
}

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

 
s32 func_800C10D8(char *arg0) {
    s32 *p;
    char *s;
    s = arg0;
    func_800C082C_func_800C10D8(3);
    if ((*((s32*)((char*)(s)+0x8))) != 0) {
        (*((s32*)((char*)(s)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(s))))) {
        case 0:
            p = func_800C0A68_func_800C10D8(1);
            (*((s32**)((char*)(s)+0x14))) = p;
            if (D_8020C288 == 0xFF) {
                func_800C0A10_func_800C10D8(p, 0xF, 0x58, 0x80, &D_8012CE34);
                if (D_8020FED4 != 0) {
                    (*((s32*)((char*)(s)+0x8))) = 6;
                } else {
                    (*((s32*)((char*)(s)+0x8))) = 0xC;
                }
                gamePlaySound_func_800C10D8(0x27);
                (*((s32*)((char*)(s))))++;
            } else {
                switch (D_8020C274) {
                case 0:
                case 3:
                    if (D_8020C288 == 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    }
                    gamePlaySound_func_800C10D8(0x25);
                    break;
                case 1:
                    if (D_8020C288 != 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        gamePlaySound_func_800C10D8(0x25);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        gamePlaySound_func_800C10D8(0x26);
                    }
                    break;
                case 2:
                    if (D_8020C288 == 0) {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        gamePlaySound_func_800C10D8(0x25);
                    } else {
                        func_800C0A10_func_800C10D8(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        gamePlaySound_func_800C10D8(0x26);
                    }
                    break;
                }
                (*((s32*)((char*)(s))))++;
            }
            break;
        case 1:
            if (*(*((s32**)((char*)(s)+0x14))) == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4_func_800C10D8((*((s32**)((char*)(s)+0x14))));
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_800C131C(char *arg0) {
    func_800C082C_func_800C131C(3);
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            (*((s32*)((char*)(arg0)+0x14))) = func_800C0A68_func_800C131C(2);
            if (D_8013FA0C == 0) {
                func_800C0B00_func_800C131C((*((s32*)((char*)(arg0)+0x14))), 8, 0x30, 0x70, &D_8012CE40);
                func_800C0B00_func_800C131C((*((s32*)((char*)(arg0)+0x14))), 8, 0xA0, 0x70, &D_8012CE58);
            } else {
                func_800C0B00_func_800C131C((*((s32*)((char*)(arg0)+0x14))), 8, 0x30, 0x70, &D_8012CE4C);
                func_800C0B00_func_800C131C((*((s32*)((char*)(arg0)+0x14))), 8, 0x90, 0x70, &D_8012CE58);
            }
            if (D_8020FED4 != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 0x28;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0x50;
            }
            (*((s32*)((char*)(arg0))))++;
            gamePlaySound_func_800C131C(0x22);
            break;
        case 1:
            return 0;
        }
    }
    func_800C1BE4_func_800C131C((*((s32*)((char*)(arg0)+0x14))));
    return 1;
}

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

   
  
s32 func_800C1870(char *arg0, s32 arg1) {
    char *p;
    char *q; s16 *r;
    func_800C082C_func_800C1870(3);
    p = (*((char**)((char*)(arg0)+0x14)));
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            p = gameMalloc_func_800C1870(8);
            gamePlaySound_func_800C1870(0x2A);
            (*((s16**)((char*)(p)))) = gameInitOverlayRect_func_800C1870(0);
            (*((s32*)((char*)(p)+0x4))) = func_800C0A68_func_800C1870(3);
            (*((char**)((char*)(arg0)+0x14))) = p;
            r = (*((s16**)((char*)(p)))); *r = 3;
            q = func_800C0B00_func_800C1870((*((s32*)((char*)(p)+0x4))), 0xE, 0x140, 0x58, &D_8012CF0C);
            if ((D_8020FE80.unk54) != 0) {
                (*((s32*)((char*)(q)+0xC))) = 6;
            } else {
                (*((s32*)((char*)(q)+0xC))) = 6;
            }
            (*((s32*)((char*)(arg0)+0x8))) = (D_8020FE80.unk54) ? 4 : 4;
            (*((s32*)((char*)(arg0))))++;
            break;
        case 1:
            q = func_800C0B00_func_800C1870((*((s32*)((char*)(p)+0x4))), 0xE, 0x140, 0x80, &D_8012CF18);
            (*((s32*)((char*)(q)+0xC))) = (D_8020FE80.unk54) ? 9 : 9;
            q = func_800C0B00_func_800C1870((*((s32*)((char*)(p)+0x4))), 0xE, 0x240, 0x80, &D_8012CF24);
            (*((s32*)((char*)(q)+0xC))) = (D_8020FE80.unk54) ? 9 : 9;
            if ((D_8020FE80.unk54) != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 0x3C;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0x78;
            }
            (*((s32*)((char*)(arg0))))++;
            break;
        case 2:
            r = (*((s16**)((char*)(p)))); *r = 0;
            return 0;
        default:
            break;
        }
    }
    func_800C1BE4_func_800C1870((*((s32*)((char*)(p)+0x4))));
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800C1A64(char *arg0) {
    gameClearSpriteQueue_func_800C1A64(arg0);
    func_800C08E4_func_800C1A64(arg0, 0xD0, 0xD0, D_8012CF30);
    gameQueueSpriteDraw_func_800C1A64((*((s32*)((char*)(arg0)))), (*((s16*)((char*)(arg0)+0x4))), (*((s16*)((char*)(arg0)+0x6))), (*((s16*)((char*)(arg0)+0x8))), (*((s16*)((char*)(arg0)+0xA))), (*((s16*)((char*)(arg0)+0xC))), (*((s16*)((char*)(arg0)+0xE))), (*((s16*)((char*)(arg0)+0x10))), (*((s16*)((char*)(arg0)+0x12))), (*((s16*)((char*)(arg0)+0x14))), (*((s16*)((char*)(arg0)+0x16))));
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_800C1AF0(char *arg0) {
    func_800C082C_func_800C1AF0(3);
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            (*((s32**)((char*)(arg0)+0x14))) = func_800C0A68_func_800C1AF0(1);
            func_800C0B00_func_800C1AF0((*((s32**)((char*)(arg0)+0x14))), 0xF, 0x30, 0x80, &D_8012CF3C);
            if (D_8020FED4 != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 6;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0xC;
            }
            (*((s32*)((char*)(arg0))))++;
            gamePlaySound_func_800C1AF0(0x23);
            break;
        case 1:
            if (*(*((s32**)((char*)(arg0)+0x14))) == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4_func_800C1AF0((*((s32**)((char*)(arg0)+0x14))));
    return 1;
}
