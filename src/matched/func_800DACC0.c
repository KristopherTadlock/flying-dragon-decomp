typedef struct {
    char pad[0x84]; short unk84; char pad2[0x2B9-0x86]; unsigned char unk2B9;
    char pad3[0x2F0-0x2BA]; int unk2F0; int unk2F4; char pad4[4]; int unk2FC;
    char pad5[0x37C-0x300]; int unk37C;
} S;
extern S *D_8020AD6C;
void func_800AB9B4();
void func_800DACC0(S *a0, S *a1) {
    int i;
    int mask;
    int v = a0->unk2F0;
    mask = 1;
    i = 0;
    do {
        if (v & mask) {
            ((S *)((char *)a0 + i * 4))->unk37C -= a1->unk84;
            v = a0->unk2F0;
        }
        i++;
        mask *= 2;
    } while (i < 0x20);
    i = 0;
    if (v & 1) {
        a1->unk84 = 0;
    }
    mask = 1; do {
        S *p = (S *)((char *)a0 + i * 4);
        if ((a0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4();
                D_8020AD6C->unk2B9 = 0;
            }
            if (!(a0->unk2F4 & mask)) {
                a0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
        i++;
        mask *= 2;
    } while (i != 0x20);
}
