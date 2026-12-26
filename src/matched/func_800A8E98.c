struct A { char pad[0x104]; int unk104; char pad2[0x30]; int unk138; int unk13C; char pad3[0x138]; int unk278; int unk27C; char pad4[0x58]; };
extern int D_801224AC;
extern int D_801224B0;
extern struct S { int unk0; int unk4; } D_801224B8;
extern struct A *D_801224C0;
extern int D_8020C050;
extern int D_8020C09C;
extern int D_8020C0AC;
extern int D_8020C0B0;
extern int D_8020C0B4;
extern int D_8020C0B8;
extern int D_8020C184;
extern int D_8020C238;
extern int D_8020C250;
extern int D_8020C254;
extern int D_8020C2C0;
extern int D_8020C2CC;
extern int D_8020C2D0;
extern int D_8020C2D4;
extern void func_8009ACB8(void);
extern void func_800B2120(struct A *);
extern void func_800B223C(struct A *);
void func_800A8E98(void) {
    int i;
    D_8020C09C = 0;
    D_8020C0AC = 0;
    D_8020C0B0 = 0;
    D_8020C0B4 = 0;
    D_8020C0B8 = 0;
    D_8020C184 = 0;
    D_8020C238 = 0;
    D_8020C250 = 0;
    D_8020C254 = 0;
    D_8020C2C0 = 0;
    D_801224AC = 0;
    D_801224B0 = 0;
    D_801224B8.unk0 = 0;
    D_801224B8.unk4 = 0;
    D_8020C2CC = 0;
    D_8020C2D0 = 0;
    D_8020C2D4 = 0;
    D_8020C050 = 0;
    func_8009ACB8();
    for (i = 0; i < 2; i++) {
        struct A *p;
        p = &D_801224C0[i];
        p->unk104 |= 0x4000;
        p->unk104 &= ~0x300;
        if (p->unk278 != 0) {
            func_800B223C(p);
        }
        if (p->unk27C != 0) {
            func_800B2120(p);
        }
        p->unk13C = 0;
        p->unk138 = 0;
        p->unk104 &= ~0x4000;
    }
}
