
typedef struct { int f0; int f4; int f8; char pad[0x59]; unsigned char f65; } S;
extern unsigned char D_8020E970[];
int func_8010EB70(S *, int);
int func_8010E940(int, int, int, unsigned char *);
void func_80107908(int, unsigned char *);
int func_80107A14(int a0, S *s, int a2) {
    int v;
    unsigned char buf[0x20];
    s->f4 = a0;
    s->f8 = a2;
    s->f65 = 0xFF;
    s->f0 = 0;
    v = func_8010EB70(s, 0xFE);
    if (v == 2) v = func_8010EB70(s, 0x80);
    if (v != 0) return v;
    v = func_8010E940(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] == 0xFE) return 0xB;
    v = func_8010EB70(s, 0x80);
    if (v == 2) v = 4;
    if (v != 0) return v;
    v = func_8010E940(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] != 0x80) return 0xB;
    if (!(s->f0 & 8)) func_80107908(a2, D_8020E970 + a2 * 0x40);
    s->f0 = 8;
    return 0;
}
