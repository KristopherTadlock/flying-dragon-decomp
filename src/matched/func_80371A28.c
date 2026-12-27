typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

extern s32 D_8020C038;
struct Entry { char pad[0xA0]; u16 unkA0; s16 unkA2; s16 unkA4; s16 unkA6; s16 unkA8; char pad2[2]; s16 unkAC; s16 unkAE; char pad3[4]; s16 unkB4; s16 unkB6; s16 unkB8; };
struct Local { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; };
extern u8 D_8020FE80[];
extern u8 D_80215BC0[];
extern void func_80371C6C(struct Local *, s32, s32);

void func_80371A28(s32 a0) {
    struct Entry *p;
    struct Entry *q;
    struct Entry *dst;
    struct Local local;
    if (a0 >= 0x14) a0 = 8;
    p = (struct Entry *)(D_8020FE80 + D_8020C038 * 0xDC8 + a0 * 0xC4 + 0x11F0);
    q = (struct Entry *)(D_8020FE80 + D_8020C038 * 0xDC8 + a0 * 0xC4 + 0x18D4);
    if (p->unkA0 != 0 && q->unkA0 != 0) {

        local.unk8 = (p->unkA4 + q->unkA4) / 2;
        local.unkC = (p->unkA6 + q->unkA6) / 2;
        local.unk10 = (p->unkA8 + q->unkA8) / 2;
        local.unk14 = (p->unkAC + q->unkAC) / 2;
        local.unk18 = (p->unkAE + q->unkAE) / 2;
        local.unk1C = (p->unkB4 + q->unkB4) / 2;
        local.unk20 = (p->unkB6 + q->unkB6) / 2;
        local.unk24 = (p->unkB8 + q->unkB8) / 2;

        func_80371C6C(&local, a0, D_8020C038);
        if (local.unk0 >= 0x15) local.unk0 = 0x17;
    } else {
        local.unk0 = 0;
        local.unk4 = 0;
        { s32 i; for (i = 2; i < 10; i++) ((s32 *)&local)[i] = 0; }
    }

    dst = (struct Entry *)(D_80215BC0 + D_8020C038 * 0x100);
    dst->unkA0 = local.unk0; dst->unkA2 = local.unk4; dst->unkA4 = local.unk8; dst->unkA6 = local.unkC;
    dst->unkA8 = local.unk10; dst->unkAC = local.unk14; dst->unkAE = local.unk18;
    dst->unkB4 = local.unk1C; dst->unkB6 = local.unk20; dst->unkB8 = local.unk24;
}
