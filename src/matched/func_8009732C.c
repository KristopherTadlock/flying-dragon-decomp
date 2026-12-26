typedef struct { char pad[8]; unsigned short *unk8; } S;
extern S *D_8013FA20;
extern int D_8013FA24;
void func_8009732C(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = D_8013FA20->unk8;
    b = a + D_8013FA24 * 16;
    D_8013FA24++;
    if (D_8013FA24 >= 0xE) {
        D_8013FA24 = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}
