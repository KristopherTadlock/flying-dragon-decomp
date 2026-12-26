typedef struct { int *f0; int pad; int f8; int fC; int f10; int *f14; } S;
extern S *D_8020D590;
extern int D_8020D594;
extern int D_80134318;
int func_8010BAE4();
void func_8010BA9C();
void func_80114074(void) {
    S *s = D_8020D590;
    if (s != 0 && s->f8 < s->f10) {
        int idx = (s->fC + s->f8) % s->f10;
        s->f14[idx] = D_8020D594;
        s->f8++;
        if (*s->f0 != 0) {
            int r = func_8010BAE4(s);
            func_8010BA9C(&D_80134318, r);
        }
    }
}
