typedef unsigned short u16;
typedef struct { char pad0[0x14]; u16 unk14; char pad16[0x16]; } A;
typedef struct { char pad0[8]; int unk8; int unkC; char pad10[8]; } B;
typedef struct { u16 unk0; char pad2[0x76]; } C;
extern A *D_8020A7E0;
extern A *D_8020A7E4;
extern B *D_8020A7D0;
extern C *D_8020A7DC;
extern int **D_8020A7EC;
extern int **D_8020A7F0;
extern int **D_8020A7F4;
void func_800C8BE8(void) {
    int i;
    A *p;
    A *q;
    B *r;
    C *s;
    for (i = 0, p = D_8020A7E0, q = D_8020A7E4; i < 7; i++, p++, q++) {
        p->unk14 = -1;
        q->unk14 = -1;
    }
    r = D_8020A7D0;
    for (i = 0; i < 0x1A; i++, r++) {
        r->unk8 = 0;
        r->unkC = 0;
    }
    i = 0;
    s = D_8020A7DC;
    if (D_8020A7EC != 0 && *D_8020A7EC != 0) {
        i++;
        s++;
    }
    if (D_8020A7F0 != 0 && *D_8020A7F0 != 0) {
        i++;
        s++;
    }
    if (D_8020A7F4 != 0 && *D_8020A7F4 != 0) {
        i++;
        s++;
    }
    for (; i < 0x22; i++, s++) {
        s->unk0 = 0;
    }
}
