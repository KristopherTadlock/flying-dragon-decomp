typedef struct Elem { char pad[0x28]; int unk28; char pad2[4]; } Elem;
typedef struct S { char pad[0x3C]; int unk3C; Elem *unk40; } S;
int func_8010B040(S *arg0) {
    Elem *base;
    base = arg0->unk40;
    return (arg0->unk3C + base)->unk28;
}
