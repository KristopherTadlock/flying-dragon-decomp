extern double D_80137550;
typedef struct { char pad[0x18]; short f18; } S;
unsigned int func_80115B38(S *s, float a1, int a2) {
    return (unsigned int)((double)a1 * D_80137550 * (double)s->f18 / (double)(unsigned int)a2);
}
