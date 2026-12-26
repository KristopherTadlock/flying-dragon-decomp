typedef struct { int f0; } S;
int func_8010E194();
int func_80107690(S *a0) {
    int ret;
    if (a0->f0 & 5) {
        ret = func_8010E194(a0);
        if (ret == 0) {
            a0->f0 &= ~4;
        }
    } else {
        ret = 5;
    }
    return ret;
}
