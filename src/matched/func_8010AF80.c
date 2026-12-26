typedef short s16;
struct Elem { char pad[0x28]; int unk28; char pad2[4]; };
struct Local { s16 unk0; s16 pad; struct Elem *unk4; int unk8; int unkC; };
struct A0 { char pad[0x14]; char unk14[0x28]; unsigned int unk3C; struct Elem *unk40; };
extern void func_801116FC(void *, struct Local *, int);
void func_8010AF80(struct A0 *arg0) {
    struct Local local;
    struct Elem *base;
    base = arg0->unk40;
    if ((arg0->unk3C + base)->unk28 == 0) {
        local.unk0 = 0;
        local.unk4 = &base[arg0->unk3C];
        func_801116FC(&arg0->unk14, &local, 0);
    }
}
