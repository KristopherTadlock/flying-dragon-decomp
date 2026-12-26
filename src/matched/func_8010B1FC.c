typedef struct { float m[4][4]; } MtxF;
void func_8010B0B0(MtxF *, float, float, float);
void func_80103720(MtxF *, void *);
void func_8010B1FC(void *arg0, float arg1, float arg2, float arg3) {
    MtxF mf;
    func_8010B0B0(&mf, arg1, arg2, arg3);
    func_80103720(&mf, arg0);
}
