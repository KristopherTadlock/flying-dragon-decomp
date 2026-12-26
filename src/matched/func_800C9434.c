
typedef struct { char pad[4]; int unk4; char pad2[0x2d8-8]; } S;
typedef struct { char pad[0x6c]; int unk6c; S *unk70; } A;
extern S *D_801224C0;

int func_800C9434(A *a) {
    S *p = D_801224C0;
    S *q = p == a->unk70 ? p + 1 : p;
    a->unk6c = 0;
    return q->unk4 == 13 ? 1 : 0;
}
