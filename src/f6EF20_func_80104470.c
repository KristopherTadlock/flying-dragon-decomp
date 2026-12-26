#include "common.h"

typedef struct {
    void **f0;
    int f4;
    int f8;
    int fC;
    int f10;
    void **f14;
} S_func_80104470;
extern short *D_80134320_func_80104470;
int func_8010B2F0(void);
void func_8010B99C_func_80104470(void *);
void func_8010B310_func_80104470(int);
void *func_8010BAE4(S_func_80104470 *);
void func_80104320_func_80104470(void *);
int func_80104470(S_func_80104470 *s, void *msg, int flag) {
    register int saved;
    register int idx;
    saved = func_8010B2F0();
    while (s->f8 >= s->f10) {
        if (flag == 1) {
            D_80134320_func_80104470[8] = 8;
            func_8010B99C_func_80104470(&s->f4);
        } else {
            func_8010B310_func_80104470(saved);
            return -1;
        }
    }
    idx = (s->fC + s->f8) % s->f10;
    s->f14[idx] = msg;
    s->f8++;
    if (*s->f0 != 0) {
        register void *node;
        node = func_8010BAE4(s);
        func_80104320_func_80104470(node);
    }
    func_8010B310_func_80104470(saved);
    return 0;
}
