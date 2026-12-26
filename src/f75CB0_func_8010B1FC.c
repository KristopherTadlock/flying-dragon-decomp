#include "common.h"

typedef struct { float m[4][4]; } MtxF_func_8010B1FC;
void func_8010B0B0_func_8010B1FC(MtxF_func_8010B1FC *, float, float, float);
void func_80103720_func_8010B1FC(MtxF_func_8010B1FC *, void *);
void func_8010B1FC(void *arg0, float arg1, float arg2, float arg3) {
    MtxF_func_8010B1FC mf;
    func_8010B0B0_func_8010B1FC(&mf, arg1, arg2, arg3);
    func_80103720_func_8010B1FC(&mf, arg0);
}
