void func_800C8FB0();
void func_800C7B80();
void func_800C76C8();
void func_800C7FBC();
extern int D_8020A7D8;
extern int D_8020A7EC;
extern int D_8020A7F0;
extern int D_8020A7F4;
typedef struct { char pad[8]; int f8; char pad2[0x18 - 12]; } A;
extern A *D_8020A7D0;
typedef struct { unsigned short f0; char pad[0x78 - 2]; } B;
extern B *D_8020A7DC;
extern int D_801224A4;
typedef struct {
    char pad[0x2C1];
    unsigned char f2C1;
    char pad2[0x599 - 0x2C2];
    unsigned char f599;
} C;
extern C *D_801224C0;

void func_800C7D1C(void)
{
    A *p;
    B *q;
    int i;

    if (D_8020A7D8 != 0) {
        func_800C8FB0();
        func_800C7B80(0, D_8020A7EC);
        func_800C7B80(1, D_8020A7F0);
        func_800C7B80(2, D_8020A7F4);
        p = D_8020A7D0;
        for (i = 0; i < 0x1A; i++) {
            if (p->f8 != 0) {
                func_800C76C8(p);
            }
            p++;
        }
        q = D_8020A7DC;
        for (i = 0; i != 0x22; i++) {
            if (q->f0 & 0x8000) {
                func_800C7FBC(q);
            }
            q++;
        }
        if (!(D_801224A4 & 0x40000000)) {
            D_801224C0->f599 = 0;
            D_801224C0->f2C1 = D_801224C0->f599;
        }
    }
}
