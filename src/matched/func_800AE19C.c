typedef signed short s16;
typedef struct { int unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; } S;
extern S *D_80129F40; extern int D_80129F48;
int func_800ADEA8();
int func_800AE19C(int arg0, int arg1, int arg2) {
    S *p; int i; int u;
    p = D_80129F40;
    for (i = 0; i < (arg2 = D_80129F48); i++, p++) {
        u = (p->unk12 >> 2) & 0x3F;
        if (u == arg1) arg0 = func_800ADEA8(arg0, p->unk0, p->unk4, p->unk6, p->unk8, p->unkA, p->unkC, p->unkE, p->unk10, p->unk12, p->unk14, p->unk16);
    }
    return arg0;
}
