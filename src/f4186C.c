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

#pragma GLOBAL_ASM("asm/nonmatchings/f4186C/func_800D6C6C.s")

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
