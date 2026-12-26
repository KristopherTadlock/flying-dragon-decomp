typedef struct { char pad[0x1C]; void *f1C; char pad2[8]; int f28; char pad3[4]; } E;
typedef struct { char pad[0x14]; char f14[0x28]; int f3C; E *entries; } S;
typedef struct { short f0; char pad[2]; E *f4; char f8; char pad2[7]; } L;
void func_801116FC();
void func_8010AF20(S *s, unsigned char a) {
    L l;
    int pad;
    E *en = s->entries;
    l.f0 = 2;
    l.f8 = a;
    l.f4 = &en[s->f3C];
    func_801116FC(&s->f14, &l, 0);
}
