typedef struct { int p0; int a; int p8; int b; int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Src;
typedef struct { int a; int b; int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Dst;
void func_80109B00(Src *s, Dst *d) {
    int i;
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    for (i = 0; i < 16; i++) {
        d->x[i] = s->x[i];
        d->y[i] = s->y[i];
        d->b1[i] = s->b1[i];
        d->b2[i] = s->b2[i];
        d->z[i] = s->z[i];
    }
}
