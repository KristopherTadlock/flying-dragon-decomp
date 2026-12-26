typedef struct { char pad[0x2F0]; int unk2F0; int unk2F4; char pad3[0x2FC-0x2F8]; int unk2FC; char pad2[0x37C-0x300]; int unk37C; } A;
typedef struct { char pad[0x84]; short unk84; } B;
typedef struct { char pad[0x2B9]; unsigned char unk2B9; } C;
extern C *D_8020AD6C;
void func_800AB9B4();
void func_800DAEC4(A *arg0, B *arg1) {
    A *p;
    int i;
    int mask;
    if (arg0->unk2F0 & 1) {
        arg1->unk84 = 0;
    }
    for (i = 0, mask = 1; i < 0x20; i++, mask *= 2) {
        p = (A *)((char *)arg0 + i * 4);
        if ((arg0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4();
                D_8020AD6C->unk2B9 = 0;
            }
            if (!(arg0->unk2F4 & mask)) {
                arg0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
    }
}
