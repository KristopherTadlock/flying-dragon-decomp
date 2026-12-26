typedef struct {
    char pad[0x1E6];
    signed char a;
    signed char b;
    signed char c;
    signed char d;
    signed char e;
    signed char f;
    char pad2[4];
    signed char g;
    signed char h;
    signed char i;
    signed char j;
    signed char k;
    signed char l;
} S;
void func_800D80A8(S *s, int x) {
    s->l = 0;
    x = s->l;
    s->e = s->k = -1;
    s->i = x;
    s->j = x;
    s->h = x;
    s->g = x;
    s->f = x;
    s->c = x;
    s->d = x;
    s->b = x;
    s->a = x;
}
