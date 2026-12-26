extern unsigned char D_80135BD0[];
struct S {
    unsigned short unk0;
    char pad[0x6E];
    int *unk70;
};
int func_800C918C(struct S *arg0) {
    int i;
    int *p;
    unsigned char *src;
    unsigned char *dst;
    arg0->unk0 |= 0x440;
    p = arg0->unk70;
    src = D_80135BD0 + p[1] * 3;
    i = 0;
    dst = (unsigned char *)arg0;
    do {
        i++;
        dst++;
        dst[0x57] = *src++;
    } while (i != 3);
    return 1;
}
