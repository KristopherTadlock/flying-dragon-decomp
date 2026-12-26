typedef struct { float m[4][4]; } MtxF;
void func_80104CD0(MtxF *, void *, float, float, float, float, float);
void func_80103720(MtxF *, void *);
void func_80104F00(void *m, void *p, float a, float b, float c, float d, float e) {
    MtxF mf;
    func_80104CD0(&mf, p, a, b, c, d, e);
    func_80103720(&mf, m);
}
