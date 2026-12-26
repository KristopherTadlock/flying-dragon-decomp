
typedef struct { int a; int b; int c; int d[16]; int e[16]; unsigned char f[16]; unsigned char g[16]; int h[16]; } Src;
typedef struct { int p0; int a; int p1; int b; int c; int p2; int d[16]; int e[16]; unsigned char f[16]; unsigned char g[16]; int h[16]; } Dst;
void func_80109BA0(Dst *dst, Src *src) {
    int i;
    dst->a = src->a; dst->b = src->b; dst->c = src->c;
    for (i = 0; i < 16; i++) {
        dst->d[i] = src->d[i]; dst->e[i] = src->e[i];
        dst->f[i] = src->f[i]; dst->g[i] = src->g[i]; dst->h[i] = src->h[i];
    }
}
