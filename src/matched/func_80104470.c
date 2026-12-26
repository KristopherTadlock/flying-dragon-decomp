typedef struct {
    void **f0;
    int f4;
    int f8;
    int fC;
    int f10;
    void **f14;
} S;
extern short *D_80134320;
int func_8010B2F0(void);
void func_8010B99C(void *);
void func_8010B310(int);
void *func_8010BAE4(S *);
void func_80104320(void *);
int func_80104470(S *s, void *msg, int flag) {
    register int saved;
    register int idx;
    saved = func_8010B2F0();
    while (s->f8 >= s->f10) {
        if (flag == 1) {
            D_80134320[8] = 8;
            func_8010B99C(&s->f4);
        } else {
            func_8010B310(saved);
            return -1;
        }
    }
    idx = (s->fC + s->f8) % s->f10;
    s->f14[idx] = msg;
    s->f8++;
    if (*s->f0 != 0) {
        register void *node;
        node = func_8010BAE4(s);
        func_80104320(node);
    }
    func_8010B310(saved);
    return 0;
}
