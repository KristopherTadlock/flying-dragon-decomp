#include "common.h"









typedef struct Obj_func_80111410 { char pad[4]; int *(*func)(struct Obj_func_80111410 *, int, int, int, int *); } Obj_func_80111410;
typedef struct S_func_80111410 { char pad[0x14]; int count; char pad2[4]; Obj_func_80111410 **objs; } S_func_80111410;
int *func_80111410(S_func_80111410 *arg, int a1, int a2, int a3, int *dl) {
    int i;
    int *p;
    Obj_func_80111410 **objs = arg->objs;
    S_func_80111410 *sarg;
    int sa1;
    int sa2;
    int sa3;
    sarg = arg;
    sa1 = a1;
    sa2 = a2;
    sa3 = a3;
    dl[0] = 0x020006C0;
    dl[1] = a2 << 1;
    dl[2] = 0x02000800;
    dl[3] = a2 << 1;
    p = dl + 4;
    for (i = 0; i < sarg->count; i++) {
        Obj_func_80111410 *obj = objs[i];
        p = obj->func(obj, sa1, sa2, sa3, p);
    }
    return p;
}
