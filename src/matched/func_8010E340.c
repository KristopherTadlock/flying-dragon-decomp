typedef struct { int f0; void *f4; void *f8; char fC[0x65 - 0xC]; unsigned char f65; } S;
int func_8010EB70(void *, int);
int func_8010E940(void *, void *, int, void *);
int func_801146B0(void *, void *, int);
int func_8010E340(S *s) {
    char buf[0x20];
    int v;
    if (s->f65) {
        v = func_8010EB70(s, 0);
        if (v == 2) v = func_8010EB70(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940(s->f4, s->f8, 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940(s->f4, s->f8, 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0(s->fC, buf, 0x20);
    if (v != 0) return 2;
    return 0;
}
