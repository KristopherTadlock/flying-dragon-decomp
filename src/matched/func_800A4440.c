typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; f32 unk20; s32 unk24; f32 unk28; } A;
typedef struct { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } B;
typedef struct { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L;
extern u8 D_8013F690[]; extern char D_8013F694[]; extern char D_8013F698[];
extern char D_8013F69C[]; extern char D_8013F6A0[]; extern char D_8013F6A4[]; extern char D_8013F6A8[];
extern char D_8013F6AC[]; extern char D_8013F6B0[]; extern char D_8013F6B4[]; extern char D_8013F6B8[];
extern char D_8013F6BC[]; extern char D_8013F6C0[]; extern char D_8013F6C4[]; extern char D_8013F708[];
extern B *D_8016B46C; extern A *D_8016B470;
void func_8009746C(B *, void *, void *);
u8 func_800A4400(u8, s32);
void func_800A4440(void) {
    A *a;
    B *b;
    u32 i;
    s32 changed;
    B local;
    s32 x; s32 y; s32 z;
    if (D_8016B470->unk0 != 0) {
        D_8016B470->unk0 -= 1;
        D_8016B470->unk10 += D_8016B470->unk4;
        x = D_8016B470->unk10;
        D_8016B470->unk10 -= x;
        D_8016B470->unk14 += D_8016B470->unk8;
        y = D_8016B470->unk14;
        D_8016B470->unk14 -= y;
        D_8016B470->unk18 += D_8016B470->unkC;
        z = D_8016B470->unk18;
        D_8016B470->unk18 -= z;
        D_8013F690[0] = func_800A4400(D_8016B46C->unk8, x); D_8016B46C->unk8 = D_8013F690[0];
        D_8013F690[1] = func_800A4400(D_8016B46C->unk9, y); D_8016B46C->unk9 = D_8013F690[1];
        D_8013F690[2] = func_800A4400(D_8016B46C->unkA, z); D_8016B46C->unkA = D_8013F690[2];
    }
    a = (A *)((char *)D_8016B470 + 0x1C);
    b = D_8016B46C + 1;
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
            case 0: func_8009746C(&local, D_8013F698, D_8013F694); break;
            case 1: func_8009746C(&local, D_8013F6A0, D_8013F69C); break;
            case 2: func_8009746C(&local, D_8013F6A8, D_8013F6A4); break;
            case 3: func_8009746C(&local, D_8013F6B0, D_8013F6AC); break;
            case 4: func_8009746C(&local, D_8013F6B8, D_8013F6B4); break;
            case 5: func_8009746C(&local, D_8013F6C0, D_8013F6BC); break;
            case 6: func_8009746C(&local, D_8013F708, D_8013F6C4); break;
            }
        }
        a++;
        b++;
    }
}
