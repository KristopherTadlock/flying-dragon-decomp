#include "common.h"

       
typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; f32 unk20; s32 unk24; f32 unk28; } A_func_800A4440;
typedef struct { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } B_func_800A4440;
typedef struct { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L_func_800A4440;
extern u8 D_8013F690_func_800A4440[]; extern char D_8013F694_func_800A4440[]; extern char D_8013F698_func_800A4440[];
extern char D_8013F69C_func_800A4440[]; extern char D_8013F6A0_func_800A4440[]; extern char D_8013F6A4_func_800A4440[]; extern char D_8013F6A8_func_800A4440[];
extern char D_8013F6AC_func_800A4440[]; extern char D_8013F6B0_func_800A4440[]; extern char D_8013F6B4_func_800A4440[]; extern char D_8013F6B8_func_800A4440[];
extern char D_8013F6BC_func_800A4440[]; extern char D_8013F6C0_func_800A4440[]; extern char D_8013F6C4_func_800A4440[]; extern char D_8013F708_func_800A4440[];
extern B_func_800A4440 *D_8016B46C_func_800A4440; extern A_func_800A4440 *D_8016B470_func_800A4440;
void func_8009746C(B_func_800A4440 *, void *, void *);
u8 func_800A4400(u8, s32);
void func_800A4440(void) {
    A_func_800A4440 *a;
    B_func_800A4440 *b;
    u32 i;
    s32 changed;
    B_func_800A4440 local;
    s32 x; s32 y; s32 z;
    if (D_8016B470_func_800A4440->unk0 != 0) {
        D_8016B470_func_800A4440->unk0 -= 1;
        D_8016B470_func_800A4440->unk10 += D_8016B470_func_800A4440->unk4;
        x = D_8016B470_func_800A4440->unk10;
        D_8016B470_func_800A4440->unk10 -= x;
        D_8016B470_func_800A4440->unk14 += D_8016B470_func_800A4440->unk8;
        y = D_8016B470_func_800A4440->unk14;
        D_8016B470_func_800A4440->unk14 -= y;
        D_8016B470_func_800A4440->unk18 += D_8016B470_func_800A4440->unkC;
        z = D_8016B470_func_800A4440->unk18;
        D_8016B470_func_800A4440->unk18 -= z;
        D_8013F690_func_800A4440[0] = func_800A4400(D_8016B46C_func_800A4440->unk8, x); D_8016B46C_func_800A4440->unk8 = D_8013F690_func_800A4440[0];
        D_8013F690_func_800A4440[1] = func_800A4400(D_8016B46C_func_800A4440->unk9, y); D_8016B46C_func_800A4440->unk9 = D_8013F690_func_800A4440[1];
        D_8013F690_func_800A4440[2] = func_800A4400(D_8016B46C_func_800A4440->unkA, z); D_8016B46C_func_800A4440->unkA = D_8013F690_func_800A4440[2];
    }
    a = (A_func_800A4440 *)((char *)D_8016B470_func_800A4440 + 0x1C);
    b = D_8016B46C_func_800A4440 + 1;
    for (i = 0; i < 7; i++) {
        changed = 0;
        local = *b;
        if (a->unk0 != 0) {
            a->unk0 -= 1;
            a->unk10 += a->unk4;
            x = a->unk10;
            a->unk10 -= x;
            a->unk14 += a->unk8;
            y = a->unk14;
            a->unk14 -= y;
            a->unk18 += a->unkC;
            z = a->unk18;
            a->unk18 -= z;
            local.unk8 = func_800A4400(b->unk8, x); b->unk8 = local.unk8;
            local.unk9 = func_800A4400(b->unk9, y); b->unk9 = local.unk9;
            local.unkA = func_800A4400(b->unkA, z); b->unkA = local.unkA;
            changed = 1;
        }
        if (a->unk1C != 0) {
            a->unk1C -= 1;
            changed += 1;
            b->unk0 += a->unk20;
            if (b->unk0 > 360.0f) b->unk0 -= 360.0f;
            if (b->unk0 < 0.0f) b->unk0 += 360.0f;
            local.unk0 = b->unk0;
        }
        if (a->unk24 != 0) {
            a->unk24 -= 1;
            changed += 1;
            b->unk4 += a->unk28;
            if (b->unk4 > 360.0f) b->unk4 -= 360.0f;
            if (b->unk4 < 0.0f) b->unk4 += 360.0f;
            local.unk4 = b->unk4;
        }
        if (changed != 0) {
            switch (i) {
            case 0: func_8009746C(&local, D_8013F698_func_800A4440, D_8013F694_func_800A4440); break;
            case 1: func_8009746C(&local, D_8013F6A0_func_800A4440, D_8013F69C_func_800A4440); break;
            case 2: func_8009746C(&local, D_8013F6A8_func_800A4440, D_8013F6A4_func_800A4440); break;
            case 3: func_8009746C(&local, D_8013F6B0_func_800A4440, D_8013F6AC_func_800A4440); break;
            case 4: func_8009746C(&local, D_8013F6B8_func_800A4440, D_8013F6B4_func_800A4440); break;
            case 5: func_8009746C(&local, D_8013F6C0_func_800A4440, D_8013F6BC_func_800A4440); break;
            case 6: func_8009746C(&local, D_8013F708_func_800A4440, D_8013F6C4_func_800A4440); break;
            }
        }
        a++;
        b++;
    }
}
