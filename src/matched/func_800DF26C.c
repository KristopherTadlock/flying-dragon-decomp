typedef struct {
    char pad[0x40];
    unsigned char unk40;
    char pad2[0x2FC - 0x41];
} Entry;

extern Entry D_8020AEA8[];

void func_800DF26C(int arg0, int arg1)
{
    Entry *p;

    p = &D_8020AEA8[arg0];
    p->unk40 = 0;
    if (arg1 & 0x40) {
        p->unk40 |= 1;
    }
    if (arg1 & 0x80) {
        p->unk40 |= 2;
    }
}
