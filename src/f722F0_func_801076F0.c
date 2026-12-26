#include "common.h"

extern unsigned char D_8020E920_func_801076F0;
extern char D_8020E8E0_func_801076F0[];
void func_8010DB00_func_801076F0();
void func_80105620_func_801076F0(int);
int func_8010DA00(int, void *);
void func_80102070_func_801076F0(void *, int, int);
void func_8010DB44_func_801076F0();
int func_801076F0(void *a) {
    int ret = 0;
    func_8010DB00_func_801076F0();
    if (D_8020E920_func_801076F0) {
        func_80105620_func_801076F0(0);
        ret = func_8010DA00(1, D_8020E8E0_func_801076F0);
        func_80102070_func_801076F0(a, 0, 1);
    }
    ret = func_8010DA00(0, D_8020E8E0_func_801076F0);
    D_8020E920_func_801076F0 = 0;
    func_8010DB44_func_801076F0();
    return ret;
}
