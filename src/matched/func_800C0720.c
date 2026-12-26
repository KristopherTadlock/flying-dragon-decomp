typedef struct { int unk0; int unk4; } Ent;
extern Ent D_8012CF48[]; extern int D_8013FA0C; extern char D_8016B500; extern void *D_802092A0; extern int D_80209290[];
int func_80122324(); int func_800967CC(); void func_800ACBFC();
void func_800C0720(int arg0) {
    int a1; int buf; int v1; Ent *e; int a0;
    if (arg0 == 4) { D_802092A0 = &D_8016B500; return; }
    buf = func_80122324(0x14);
    if (D_8013FA0C == 0) { v1 = arg0; } else { v1 = arg0 + 5; }
    e = &D_8012CF48[v1];
    a0 = e->unk0;
    a1 = func_800967CC(a0, 0, e->unk4 - a0);
    D_80209290[arg0] = buf;
    func_800ACBFC(buf, a1, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}
