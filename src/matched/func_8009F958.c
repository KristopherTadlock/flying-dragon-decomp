typedef struct {
    short x;
    short y;
    short z;
    short a;
    short b;
    short c;
    unsigned char d;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} S;
void func_8009F958(S *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = d;
    s->e = e;
    s->f = f;
    s->g = g;
}
