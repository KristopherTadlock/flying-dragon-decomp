#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* gameMalloc_func_800B2960(s32);
void func_800B2EA8_func_800B29E0(char*,char,char);
char* func_800B2F00_func_800B29E0();
void func_800B2EA8_func_800B2A68(char*,char,char);
char* func_800B2F00_func_800B2A68();
void func_800B2EA8_func_800B2BD0(char*,char,char);
char* func_800B2F00_func_800B2BD0();
void func_800B2A68_func_800B2C3C(void);
void func_800B2EA8_func_800B2C3C(char*,char,char);
char* func_800B2F00_func_800B2C3C();
s32 gameWaitFrames_func_800B2C98();
void gameWaitFrameCounterChange_func_800B2C98();
void func_80097A98_func_800B2C98();
s32 gameRand_func_800B2C98(void);
s32 gameSetScreenFadeState_func_800B2C98(s32);
void gameResetScreenFadeAndRumble_func_800B2C98();
void func_800B37E4_func_800B2C98(void);
void func_800B3844_func_800B2C98(s32);
void gameLoadIndexedTextureDesc_func_800B2C98(s32);
void func_800C07EC_func_800B2C98(s32);
char* func_800C0A68_func_800B2C98(s32);
void func_800C1A64_func_800B2C98(char*);
void func_800C7D1C_func_800B2C98(void);
void func_800FFA98_func_800B2C98(void);
void osSetThreadPri_func_800B2C98(Struct_D_80134320*, int);

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800B2960(void) {
    D_80208FA0 = D_80209004 = 0;
    D_80208FA4 = gameMalloc_func_800B2960(0x3E84);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800B2998(void) {
    D_80208FA0 = D_80209004 = 0;
    D_80208FA8 = D_80208FB0 = D_80208FA4;
    D_80208FAC = D_80208FA8 + 0x3E80;
    *(int *)D_80208FA8 = 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B29E0(Struct_801224C0 *arg0, s32 arg1, s32 arg2) {
    char *p;
    if (D_80209004 == 0) {
        p = func_800B2F00_func_800B29E0(0x14, arg1, arg2, arg0);
        func_800B2EA8_func_800B29E0(p, 1, 0x14);
        (*((u8*)((char*)(p)+0x8))) = ((u32)arg0 - (u32)D_801224C0) / 0x2D8;
        (*((s16*)((char*)(p)+0xA))) = (arg0->unk8);
        (*((f32*)((char*)(p)+0x10))) = D_8013FCEC;
        (*((s16*)((char*)(p)+0xC))) = (arg0->unk174);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void func_800B2A68(void) {
    char *o;
    Struct_801224C0 *p;
    Struct_801224C0 *q;
    if (D_80209004 == 0) {
        o = func_800B2F00_func_800B2A68(0x44);
        func_800B2EA8_func_800B2A68(o, 3, 0x44);
        p = D_801224C0; q = D_801224C0 + 1; (*((s16*)((char*)(o)+0x18))) = 0;
        if ((p->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x18))) |= 1;
        }
        (*((f32*)((char*)(o)+0x8))) = (D_80209008.unk0);
        (*((f32*)((char*)(o)+0xC))) = (D_80209008.unk4);
        (*((f32*)((char*)(o)+0x10))) = (D_80209008.unk8);
        (*((f32*)((char*)(o)+0x14))) = (D_80209008.unkC);
        (*((s16*)((char*)(o)+0x1A))) = (D_80209008.unk10);
        (*((u8*)((char*)(o)+0x1C))) = (p->unk2B9);
        (*((s16*)((char*)(o)+0x30))) = 0;
        if ((q->unk27C) != 0) {
            (*((s16*)((char*)(o)+0x30))) |= 1;
        }
        (*((f32*)((char*)(o)+0x20))) = (D_80209008.unk14);
        (*((f32*)((char*)(o)+0x24))) = (D_80209008.unk18);
        (*((f32*)((char*)(o)+0x28))) = (D_80209008.unk1C);
        (*((f32*)((char*)(o)+0x2C))) = (D_80209008.unk20);
        (*((s16*)((char*)(o)+0x32))) = (D_80209008.unk24);
        (*((u8*)((char*)(o)+0x34))) = (q->unk2B9);
        (*((f32*)((char*)(o)+0x38))) = D_8020C2B4;
        (*((f32*)((char*)(o)+0x3C))) = D_8020C2AC;
        (*((f32*)((char*)(o)+0x40))) = D_8020C2B0;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B2B80(Struct_801224C0*a0){
char*dst;
dst=(a0==D_801224C0)?((char*)&D_80209008):((char*)&D_8020901C);
(*((f32*)((char*)(dst))))=(a0->unk28);(*((f32*)((char*)(dst)+0x4)))=(a0->unk18);(*((f32*)((char*)(dst)+0x8)))=(a0->unk20);(*((f32*)((char*)(dst)+0xC)))=(a0->unk100);(*((s16*)((char*)(dst)+0x10)))=(a0->unk10);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800B2BD0(Struct_801224C0 *arg0) {
    Struct_801224C0 *p;
    if (D_80209004 == 0) {
        p = func_800B2F00_func_800B2BD0(0xC);
        func_800B2EA8_func_800B2BD0(p, 4, 0xC);
        (*((u8*)&(p->unk8))) = ((unsigned int)arg0 - (unsigned int)D_801224C0) / 0x2D8;
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800B2C3C(void) {
    if (D_80209004 == 0) {
        D_80209004 = 1;
        func_800B2A68_func_800B2C3C();
        func_800B2EA8_func_800B2C3C(func_800B2F00_func_800B2C3C(8), 0x63, 8);
        D_80208FBC = gameFrameCount;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


















void func_800B2C98(void) {
    char *p;
    s32 hi;
    Struct_D_8012A650 *q;
    if (D_8020FEF0 < 2) {
        gameLoadIndexedTextureDesc_func_800B2C98(1);
        p = func_800C0A68_func_800B2C98(1);
        gameResetScreenFadeAndRumble_func_800B2C98();
        func_800C1A64_func_800B2C98((*((s32*)((char*)(p)+0x10))));
        hi = gameRand_func_800B2C98() % 5;
        (D_8013FCE8.unkC) = 0;
        (*((f32*)((char*)(&D_8013FCD8)))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x4))) = 0.0f;
        (*((f32*)((char*)(&D_8013FCD8)+0x8))) = 0.0f;
        D_8013FD04 = 0;
        q = &(((Struct_D_8012A650*)&D_8012A650)[hi]);
        (*((f32*)((char*)(&D_8013FCC8)))) = (D_8013FCE8.unk0) = -(q->unk0);
        (*((f32*)((char*)(&D_8013FCC8)+0x4))) = (D_8013FCE8.unk4) = (q->unk4);
        (*((f32*)((char*)(&D_8013FCB8)))) = (*((f32*)((char*)(&D_8013FCD8))));
        (*((f32*)((char*)(&D_8013FCB8)+0x4))) = (*((f32*)((char*)(&D_8013FCD8)+0x4)));
        (*((f32*)((char*)(&D_8013FCB8)+0x8))) = (*((f32*)((char*)(&D_8013FCD8)+0x8)));
        D_80209050 = hi;
        D_80209030 = 0;
        if (func_800B35FC(0, &D_8013FCE8, hi, q) == 0) {
            D_8013F96C = 1;
            D_801224A4 = 0;
            gameSetScreenFadeState_func_800B2C98(0);
            while (1) {
                D_801224A4 &= ~0xFF;
                gameWaitFrameCounterChange_func_800B2C98(1);
                D_8020904C += 1;
                if (func_800B3578() != 0) {
                    break;
                }
                osSetThreadPri_func_800B2C98(0, 0xF);
                func_800B3844_func_800B2C98(1);
                func_800C7D1C_func_800B2C98();
                func_800FFA98_func_800B2C98();
                func_80097A98_func_800B2C98();
                osSetThreadPri_func_800B2C98(0, 5);
                if ((*((s32*)&gamePadHeld)) & 0x10001000) {
                    break;
                }
            }
        }
        D_8012A094 = 0;
        D_8013F96C = 0;
        func_800B37E4_func_800B2C98();
        D_801224A4 |= 0x80000000;
        gameResetScreenFadeAndRumble_func_800B2C98();
        gameWaitFrames_func_800B2C98(0);
        func_800C07EC_func_800B2C98(1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B2EA8(char *arg0, char arg1, char arg2) {
    (*((char*)((char*)(arg0)))) = arg1;
    (*((char*)((char*)(arg0)+0x1))) = arg2;
    (*((s16*)((char*)(arg0)+0x2))) = D_8020C050;
    (*((s32*)((char*)(arg0)+0x4))) = gameFrameCount;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800B2ED4(char *a0, u8 *a1, u8 *a2) {
    *a1 = (*((u8*)((char*)(a0))));
    *a2 = (*((u8*)((char*)(a0)+0x1)));
    D_8020C050 = (*((u16*)((char*)(a0)+0x2)));
    D_8020904C = (*((s32*)((char*)(a0)+0x4)));
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

char *func_800B2F00(int a) {
    char *p;
    char *q;
    *(int *)(*((char**)&D_80208FB0)) = 0;
    p = (*((char**)&D_80208FB0));
    q = p + a;
    if (q >= (*((char**)&D_80208FAC))) {
        if ((*((char**)&D_80208FA8)) >= p) {
            (*((char**)&D_80208FA8)) = (*((char**)&D_80208FA4));
        }
        p = (*((char**)&D_80208FA4));
        q = p + a;
    }
    while ((*((char**)&D_80208FA8)) >= p && q >= (*((char**)&D_80208FA8))) {
        if ((*((char**)&D_80208FA8))[1] != 0) {
            (*((char**)&D_80208FA8)) += (unsigned char)(*((char**)&D_80208FA8))[1];
        } else {
            (*((char**)&D_80208FA8)) = (*((char**)&D_80208FA4));
            break;
        }
    }
    (*((char**)&D_80208FB0)) = q;
    return p;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

u8 func_800B2FC8(Struct_D_80208FA4 *arg0, s32 len) {
    s32 masked;
    u8 type;
    for (len = arg0->unk1; ; len = arg0->unk1) {
        type = arg0->unk0;
        masked = (u8) len;
        if (type == 0x63) return 0x63;
        if (type == 3) break;
        arg0 = (Struct_D_80208FA4 *) ((u8 *) arg0 + masked);
        len = arg0->unk1;
        if (len == 0) {
            arg0 = D_80208FA4;
        }
    }
    D_80208FC8 = (arg0->unk8 - D_80208FC0.unk8) / (D_80208FA0 ? 2 : 1);
    D_80208FCC = (arg0->unkC - D_80208FC0.unkC) / (D_80208FA0 ? 2 : 1);
    D_80208FD0 = (arg0->unk10 - D_80208FC0.unk10) / (D_80208FA0 ? 2 : 1);
    D_80208FD4 = (arg0->unk14 - D_80208FC0.unk14) / (D_80208FA0 ? 2 : 1);
    D_80208FE0 = (arg0->unk20 - D_80208FC0.unk20) / (D_80208FA0 ? 2 : 1);
    D_80208FE4 = (arg0->unk24 - D_80208FC0.unk24) / (D_80208FA0 ? 2 : 1);
    D_80208FE8 = (arg0->unk28 - D_80208FC0.unk28) / (D_80208FA0 ? 2 : 1);
    D_80208FEC = (arg0->unk2C - D_80208FC0.unk2C) / (D_80208FA0 ? 2 : 1);
    return 3;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800B31B4(void) {
    Struct_801224C0 *q = D_801224C0;
    Struct_801224C0 *p = D_801224C0 + 1;
    q->unk18 += D_80208FC0.unkC;
    q->unk20 += D_80208FC0.unk10;
    q->unk100 += D_80208FC0.unk14;
    p->unk18 += D_80208FC0.unk24;
    p->unk20 += D_80208FC0.unk28;
    p->unk100 += D_80208FC0.unk2C;
}
