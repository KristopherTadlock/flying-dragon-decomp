extern unsigned char D_8020E920;
extern unsigned char D_8020FDB0[];
typedef struct { unsigned char b[6]; } Tmp;
void func_8010ECC0(int n, unsigned char a1) {
    int i;
    Tmp tmp;
    unsigned char *p;
    D_8020E920 = 0xFE;
    *(int *)(D_8020FDB0 + 0x3C) = 1;
    tmp.b[0] = 1;
    tmp.b[1] = 3;
    tmp.b[2] = a1;
    tmp.b[3] = 0xFF;
    tmp.b[4] = 0xFF;
    tmp.b[5] = 0xFF;
    p = D_8020FDB0;
    for (i = 0; i < n; i++)
        *p++ = 0;
    *(Tmp *)p = tmp;
    p += 6;
    *p = 0xFE;
}
