#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800F33E0_func_800D7998(void);
void func_800D8C18_func_800D7D20(s32, s32);
void func_800D999C_func_800D7D20(s32);
void func_800DA21C_func_800D7E44(s32);
void func_800DA290_func_800D7E44(s32);
void func_800D80A8_func_800D7EBC();
void func_800D7EBC_func_800D7FD8(char*);
s32 gameLoadOverlay_func_800D7FD8();
void func_800D8C18_func_800D7FD8(s32, s32);

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4186C.c.
 * func_800D6C6C, 1176B. No prototype in prototypes.h;
 * func_800B7EE4/func_800B81E0/func_800B8C20 also absent,
 * local externs (the first func_800B7EE4 call's third
 * argument is the leftover 1 in the asm, written out).
 * Player index D_8020C038 selects records at strides
 * 728 (D_801224C0 pointer), 764 (D_8020AEA8), 1116
 * (D_8020B780) and 368 (D_8020B4A0); fields by offset.
 * Up to 16 rounds (s3), each first scans the
 * 0xFF-terminated byte list at *(D_8020AD68+0x44) for
 * D_8020C0C0: finding it ends in the finish below.
 * Otherwise token = func_800B845C(byte at
 * *(b4a0+0x40)+D_8020C0C0, score s1); token 0 also
 * finishes. Tokens map to a wanted byte s0: 0xD7..0xDB
 * and 0xE4/0xE5 give 1..5/2/3 (0xD9 = 4, 0xDA = 5),
 * 0xCF gives 0xFF, 0xD1 gives 0xFD, 0xDB..0xE2 give
 * 0x40/0x60/0x20/0xA0/0x80/0x50/0x10/0x90 subject to
 * the direction transform below, 0x104 gives 0xFE only
 * when the next four tokens at s1+1..s1+4 are
 * 0x10D/0x110/0x114/0x106, everything else gives 0.
 * Direction tokens: when byte b780+0x26 lacks 0x80,
 * s0 = (s0&0x3F)|((s0&0x80)>>1)|((s0&0x40)<<1); if s0
 * then equals byte aea8+0x44 & 0xF0, score++ (finishing
 * at 31) and s3 is decremented before the round-end
 * increment, i.e. the round repeats. Scoring: s0 ==
 * 0xFF with byte aea8+s3+0x2C6 & 0xF0, s0 == 0xFD, or
 * s0 == that byte each score++ (finishing at 31);
 * s0 == 0xFE with (u32)s32 at player224+0x16C < 0xC8
 * scores += 5 (finishing at >= 31) and repeats the
 * round as above. Round end: s3++; at 16, score 0
 * calls func_800B8C20(byte at *(b4a0+0x3C)+D_8020C0C0,
 * 6, 1) and func_800B7EE4(byte at *(b4a0+0x40)+
 * D_8020C0C0, 1, 1) and returns, while a nonzero score
 * goes to the tail. Finish: when s16 b780+4 equals
 * s16 at *(b4a0+0x38)+D_8020C0C0*2, D_8020C0F0 = 0x3C
 * and gamePlaySound(0xC5) plays (both D_8020FED4
 * branches do this in the asm). Tail:
 * func_800B7EE4(byte at *(b4a0+0x40)+D_8020C0C0, 1,
 * D_8020C0C0), func_800B81E0(same byte, score).
 */

#ifdef NON_MATCHING
extern void func_800B7EE4(u8, s32, s32);
extern void func_800B81E0(u8, s32);
extern void func_800B8C20(u8, s32, s32);

void func_800D6C6C(void) {
    s32 player = D_8020C038;
    char *p224 = (char *)D_801224C0 + player * 728;
    char *aea8 = (char *)D_8020AEA8 + player * 764;
    char *b780 = (char *)D_8020B780 + player * 1116;
    char *b4a0 = (char *)D_8020B4A0 + player * 368;
    s32 score = 0;
    s32 round = 0;

    for (;;) {
        u8 *list = *(u8 **)((char *)D_8020AD68 + 0x44);
        s32 token;
        s32 want = 0;
        s32 direction = 0;

        while (*list != 0xFF && *list != D_8020C0C0) {
            list++;
        }
        if (*list == D_8020C0C0) {
            break;
        }
        token = func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], score);
        if (token == 0) {
            break;
        }
        switch (token) {
        case 0xCF:
            want = 0xFF;
            break;
        case 0xD1:
            want = 0xFD;
            break;
        case 0xD7:
            want = 1;
            break;
        case 0xD9:
            want = 4;
            break;
        case 0xDA:
            want = 5;
            break;
        case 0xDB:
            want = 0x40;
            direction = 1;
            break;
        case 0xDC:
            want = 0x60;
            direction = 1;
            break;
        case 0xDD:
            want = 0x20;
            direction = 1;
            break;
        case 0xDE:
            want = 0xA0;
            direction = 1;
            break;
        case 0xDF:
            want = 0x80;
            direction = 1;
            break;
        case 0xE0:
            want = 0x50;
            direction = 1;
            break;
        case 0xE1:
            want = 0x10;
            direction = 1;
            break;
        case 0xE2:
            want = 0x90;
            direction = 1;
            break;
        case 0xE4:
            want = 2;
            break;
        case 0xE5:
            want = 3;
            break;
        case 0x104:
            if (func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 1) == 0x10D &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 2) == 0x110 &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 3) == 0x114 &&
                func_800B845C((*(u8 **)(b4a0 + 0x40))[D_8020C0C0],
                              score + 4) == 0x106) {
                want = 0xFE;
            }
            break;
        }
        if (direction) {
            if (!(b780[0x26] & 0x80)) {
                want = (want & 0x3F) | ((want & 0x80) >> 1) |
                       ((want & 0x40) << 1);
            }
            if (want == (aea8[0x44] & 0xF0)) {
                score++;
                if (score >= 0x1F) {
                    break;
                }
                round--;
                goto round_end;
            }
        }
        if (want == 0xFF && (aea8[round + 0x2C6] & 0xF0)) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        } else if (want == 0xFE &&
                   (u32)*(s32 *)(p224 + 0x16C) < 0xC8) {
            score += 5;
            if (score >= 0x1F) {
                break;
            }
            round--;
        } else if (want == 0xFD) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        } else if (want == (u8)aea8[round + 0x2C6]) {
            score++;
            if (score >= 0x1F) {
                break;
            }
        }
round_end:
        round++;
        if (round >= 0x10) {
            if (score == 0) {
                func_800B8C20((*(u8 **)(b4a0 + 0x3C))[D_8020C0C0], 6, 1);
                func_800B7EE4((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], 1, 1);
                return;
            }
            goto tail;
        }
    }
    if (*(s16 *)(b780 + 4) ==
        *(s16 *)(*(char **)(b4a0 + 0x38) + D_8020C0C0 * 2)) {
        D_8020C0F0 = 0x3C;
        if (D_8020FED4 != 0) {
            gamePlaySound(0xC5);
        } else {
            gamePlaySound(0xC5);
        }
    }
tail:
    func_800B7EE4((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], 1, D_8020C0C0);
    func_800B81E0((*(u8 **)(b4a0 + 0x40))[D_8020C0C0], score);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D6C6C.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D7104(void) {
    int i;
    if ((D_8020AD60->unk67) >= 15) {
        (D_8020AD60->unk67)--;
        for (i = 1; i < 32; i++) {
            ((u8*)((char*)(D_8020AD60)+0x2C5))[i] = ((u8*)((char*)(D_8020AD60)+0x2C5))[i + 1];
        }
    }
    if ((D_8020AD60->unk6D) >= 9) {
        (D_8020AD60->unk6D)--;
        for (i = 1; i < 10; i++) {
            ((u8*)((char*)(D_8020AD60)+0x2E5))[i] = ((u8*)((char*)(D_8020AD60)+0x2E5))[i + 1];
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D7224.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800D7998(void) {
    if (D_8020AD74->unk14 == 0xA || D_8020AD74->unk14 == 0xB) {
        if (D_8020AD64->unk18C != 0) {
            if (D_8020AD64->unk40B != 0) {
                if (D_8020AD64->unk408 < 0x10) {
                    D_8020AD64->unk408++;
                }
                D_8020AD64->unk40B = 0;
            } else {
                D_8020AD64->unk404 = D_8020AD64->unk4;
                D_8020AD64->unk408 = 1;
            }
        }
        if (!(D_8020AD64->unk79 & 8)) {
            D_8020AD74->unk1A8 += D_8020AD70->unk84;
            if (D_8020AD74->unk1AC < 0x64) {
                D_8020AD74->unk1AC++;
            }
            if (D_8020AD74->unk1AC >= 0xA) {
                func_800F33E0_func_800D7998();
            }
        }
    } else {
        D_8020AD74->unk1A8 = D_8020AD70->unk84;
        D_8020AD74->unk1AC = 1;
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800D7AC0(void)
{
    if (D_8020AD74->unk4 == D_8020AD74->unk406) {
        if (D_8020AD74->unk40C != 0) {
            if (D_8020AD74->unk409 < 0x10) {
                D_8020AD74->unk409++;
            }
            D_8020AD74->unk40C = 0;
            return;
        }
        D_8020AD74->unk406 = D_8020AD64->unk4;
        D_8020AD74->unk409 = 1;
        return;
    }
    if (D_8020AD74->unk40C != 0) {
        if (D_8020AD74->unk409 < 0x10) {
            D_8020AD74->unk409++;
        }
        D_8020AD74->unk40C = 0;
    }
}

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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800D7D20(void) {
    if ((*((s32*)((char*)(&D_8020FE80)+0x54))) != 0) {
        if ((D_8020AF4B & 0x40) && (D_8020AF4B & 0xC0) != 0xC0) {
            if ((*((s32*)((char*)(&D_8020FE80)+0x58))) == 1 && D_8020C104 == 0) {
                func_800D8C18_func_800D7D20(0, 1);
            } else {
                func_800D999C_func_800D7D20(0);
            }
        } else {
            func_800D8C18_func_800D7D20(0, 0);
        }
        if ((D_8020B247 & 0x40) && (D_8020B247 & 0xC0) != 0xC0) {
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                func_800D8C18_func_800D7D20(1, 0);
            } else {
                func_800D999C_func_800D7D20(1);
            }
        } else {
            func_800D8C18_func_800D7D20(1, 1);
        }
    } else {
        (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 0xFF;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800D7E44(void) {
    if (D_8020FED4 != 0) {
        if ((D_8020AF4B & 0x40) && ((D_8020AF4B & 0xC0) != 0xC0)) {
            func_800DA290_func_800D7E44(1);
        } else {
            func_800DA21C_func_800D7E44(1);
        }
    } else { (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 7; }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800D7EBC(char *arg0) {
    (*((s16*)((char*)(arg0)+0x1E4))) = 255;
    (*((s16*)((char*)(arg0)+0x1EE))) = 255;
    (*((u8*)((char*)(arg0)+0x1FB))) = 0;
    (*((u8*)((char*)(arg0)+0x205))) = 0;
    (*((s8*)((char*)(arg0)+0x1FC))) = -1;
    (*((s8*)((char*)(arg0)+0x206))) = -1;
    (*((s16*)((char*)(arg0)+0x1F8))) = 255;
    (*((s16*)((char*)(arg0)+0x202))) = 255;
    func_800D80A8_func_800D7EBC();
    (*((u8*)((char*)(arg0)+0x20C))) = 255;
    (*((u8*)((char*)(arg0)+0x211))) = 0;
    (*((u8*)((char*)(arg0)+0x21C))) = 255;
    (*((u8*)((char*)(arg0)+0x221))) = 0;
    (*((u8*)((char*)(arg0)+0x22C))) = 255;
    (*((u8*)((char*)(arg0)+0x231))) = 0;
    (*((u8*)((char*)(arg0)+0x23C))) = 255;
    (*((u8*)((char*)(arg0)+0x241))) = 0;
    (*((u8*)((char*)(arg0)+0x24C))) = 255;
    (*((u8*)((char*)(arg0)+0x251))) = 0;
    (*((u8*)((char*)(arg0)+0x25C))) = 255;
    (*((u8*)((char*)(arg0)+0x261))) = 0;
    (*((u8*)((char*)(arg0)+0x268))) = 0;
    (*((s32*)((char*)(arg0)+0x264))) = 0;
    (*((u8*)((char*)(arg0)+0x26C))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x271))) = 0;
    (*((u8*)((char*)(arg0)+0x278))) = 0;
    (*((s32*)((char*)(arg0)+0x274))) = 0;
    (*((u8*)((char*)(arg0)+0x27C))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x281))) = 0;
    (*((u8*)((char*)(arg0)+0x288))) = 0;
    (*((s32*)((char*)(arg0)+0x284))) = 0;
    (*((u8*)((char*)(arg0)+0x28C))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x291))) = 0;
    (*((u8*)((char*)(arg0)+0x298))) = 0;
    (*((s32*)((char*)(arg0)+0x294))) = 0;
    (*((u8*)((char*)(arg0)+0x29C))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x2A1))) = 0;
    (*((u8*)((char*)(arg0)+0x2A8))) = 0;
    (*((s32*)((char*)(arg0)+0x2A4))) = 0;
    (*((u8*)((char*)(arg0)+0x2AC))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x2B1))) = 0;
    (*((u8*)((char*)(arg0)+0x2B8))) = 0;
    (*((s32*)((char*)(arg0)+0x2B4))) = 0;
    (*((u8*)((char*)(arg0)+0x2BC))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x2C1))) = 0;
    (*((u8*)((char*)(arg0)+0x2C8))) = 0;
    (*((s32*)((char*)(arg0)+0x2C4))) = 0;
    (*((u8*)((char*)(arg0)+0x2CC))) = 0xFF;
    (*((u8*)((char*)(arg0)+0x2D1))) = 0;
    (*((u8*)((char*)(arg0)+0x2D8))) = 0;
    (*((s32*)((char*)(arg0)+0x2D4))) = 0;
    (*((s8*)((char*)(arg0)+0x1EA))) = -1;
    (*((s8*)((char*)(arg0)+0x1F4))) = -1;
    (*((u8*)((char*)(arg0)+0x1E6))) = 0;
    (*((u8*)((char*)(arg0)+0x1E7))) = 0;
    (*((u8*)((char*)(arg0)+0x1E9))) = 0;
    (*((u8*)((char*)(arg0)+0x1F0))) = 0;
    (*((u8*)((char*)(arg0)+0x1F1))) = 0;
    (*((u8*)((char*)(arg0)+0x1F3))) = 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_800D7FD8(s32 arg0, s32 arg1, s32 arg2) {
    gameLoadOverlay_func_800D7FD8((*((u8*)((char*)(&D_8020B780)+0x3C))) * 2 + 6, ((char*)&D_8020B4A0));
    gameLoadOverlay_func_800D7FD8((*((u8*)((char*)(&D_8020B780)+0x498))) * 2 + 7, ((char*)&D_8020B610));
    if (D_8020FED4 != 0) {
        if (arg2 == 0) {
            func_800D8C18_func_800D7FD8(arg0, arg1);
            return;
        }
        func_800D7EBC_func_800D7FD8(&((Struct_8020B780 *)((Struct_8020B780*)&D_8020B780))[arg0]);
        return;
    }
    (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 0xFF;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800D80A8(char *s, int x) {
    (*((s8*)((char*)(s)+0x1F5))) = 0;
    x = (*((s8*)((char*)(s)+0x1F5)));
    (*((s8*)((char*)(s)+0x1EA))) = (*((s8*)((char*)(s)+0x1F4))) = -1;
    (*((s8*)((char*)(s)+0x1F2))) = x;
    (*((s8*)((char*)(s)+0x1F3))) = x;
    (*((s8*)((char*)(s)+0x1F1))) = x;
    (*((s8*)((char*)(s)+0x1F0))) = x;
    (*((s8*)((char*)(s)+0x1EB))) = x;
    (*((s8*)((char*)(s)+0x1E8))) = x;
    (*((s8*)((char*)(s)+0x1E9))) = x;
    (*((s8*)((char*)(s)+0x1E7))) = x;
    (*((s8*)((char*)(s)+0x1E6))) = x;
}
