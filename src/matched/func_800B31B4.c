typedef struct { char pad0[0x18]; float unk18; char pad1C[4]; float unk20; char pad24[0xDC]; float unk100; char pad104[0x1D4]; } S;
typedef struct { char pad0[0xC]; float unkC; float unk10; float unk14; char pad18[0xC]; float unk24; float unk28; float unk2C; } T;
extern S *D_801224C0;
extern T D_80208FC0;
void func_800B31B4(void) {
    S *q = D_801224C0;
    S *p = D_801224C0 + 1;
    q->unk18 += D_80208FC0.unkC;
    q->unk20 += D_80208FC0.unk10;
    q->unk100 += D_80208FC0.unk14;
    p->unk18 += D_80208FC0.unk24;
    p->unk20 += D_80208FC0.unk28;
    p->unk100 += D_80208FC0.unk2C;
}
