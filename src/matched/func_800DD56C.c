struct S { char pad[0xA3]; unsigned char fA3; char pad2[0xEC]; int f190; char pad3[0x2C5]; unsigned char f459; };
extern struct S *D_8020AD60;
extern struct S *D_8020AD64;
extern int D_8020AE9C;
extern unsigned int D_8013F974;
int func_800DD56C(int arg0) {
    unsigned int w;
    int v;
    struct S *p;
    if ((D_8020AD60->fA3 & 0xC0) == 0xC0) {
        p = D_8020AD64;
        v = p->f190;
        if (v >= 2 && v < 5) {
            if (D_8020AE9C != 0) {
                w = D_8013F974 >> 0x10;
            } else {
                w = D_8013F974;
            }
            if (w & 8) arg0 |= 8;
            if (w & 1) arg0 |= 4;
            if (w & 2) { p->f459 = 1; arg0 |= 0x400; }
        }
    }
    return arg0;
}
