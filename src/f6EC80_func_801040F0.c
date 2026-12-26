#include "common.h"

typedef struct { char pad[2]; short f2; char pad2[0xC]; int f10; int f14; } S_func_801040F0;
extern S_func_801040F0 *D_801343B4_func_801040F0;
int func_8010B2F0();
void func_8010B310_func_801040F0();
void func_801040F0(int a0, int a1, int a2) {
    register int mask = func_8010B2F0();
    D_801343B4_func_801040F0->f10 = a0;
    D_801343B4_func_801040F0->f14 = a1;
    D_801343B4_func_801040F0->f2 = a2;
    func_8010B310_func_801040F0(mask);
}
