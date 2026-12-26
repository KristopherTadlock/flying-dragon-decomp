
void func_800DC16C(unsigned short *a, unsigned short b, unsigned short c, unsigned short *d, unsigned short e) {
    int i;
    a[0] = b;
    a[1] = c;
    for (i = 0; i < 6; i++) {
        a[i + 2] = d[i];
    }
    a[8] = e;
}
