typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct Obj { char pad[4]; int *(*func)(struct Obj *, int, int, int, int *); } Obj;
typedef struct S { char pad[0x14]; int count; char pad2[4]; Obj **objs; } S;
int *func_80111410(S *arg, int a1, int a2, int a3, int *dl) {
    int i;
    int *p;
    Obj **objs = arg->objs;
    S *sarg;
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
        Obj *obj = objs[i];
        p = obj->func(obj, sa1, sa2, sa3, p);
    }
    return p;
}
