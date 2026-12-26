typedef struct {
    char pad0[6];
    unsigned short unk6;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    unsigned short unk10;
    unsigned short unk12;
} S;
extern S D_80182000[];
extern int D_80182028[];
void func_800AAC44(void) {
    int i;
    S *s;
    for (i = 0, s = D_80182000; i < 2; i++, s++) {
        if (s->unk8 != 0) {
            continue;
        }
        if (D_80182028[i] == 0) {
            continue;
        }
        if (s->unk6 != 2) {
            continue;
        }
        if (s->unk12 != 0) {
            s->unk12--;
        } else {
            s->unkE = 0;
        }
        if (s->unkC > 0) {
            s->unkC--;
            s->unk8 = 2;
        }
        if (s->unkE == 0) {
            if (s->unkA != 1) {
                continue;
            }
            s->unkC = 2;
            s->unk8 = 2;
        } else {
s->unk10 += s->unkE;
            if ((s->unk10 & 0xFF00) != 0) { if (s->unkA != 1) { s->unk8 = 1; } } else if (s->unkA == 1) { s->unkC = 2; s->unk8 = 2; }
            s->unk10 &= 0xFF;
        }
    }
}
