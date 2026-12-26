typedef unsigned int u32;
typedef short s16;
struct Elem {
    u32 f0;
    u32 f4;
    s16 f8;
    s16 fa;
    s16 fc;
    char pad[2];
    float f10;
    char pad2[8];
    float f1c;
    s16 *f20;
    char pad3[4];
};
struct A {
    char pad[0x20];
    struct Elem *arr;
};
struct G {
    char pad[0x44];
    int f44;
};
extern struct G *D_801342F0;
extern int func_8010F260(s16 *);
int func_801151C8(struct A *a0, int a1, int *a2)
{
    int v = *a2;
    struct A *aa = a0;
    switch ((a1 - 2) % 8) {
    case 0:
        aa->arr[(a1 - 2) / 8].f0 = v & ~7;
        break;
    case 1:
        aa->arr[(a1 - 2) / 8].f4 = v & ~7;
        break;
    case 3:
        aa->arr[(a1 - 2) / 8].f8 = v;
        break;
    case 2:
        aa->arr[(a1 - 2) / 8].fa = v;
        break;
    case 4:
        aa->arr[(a1 - 2) / 8].fc = v;
        break;
    case 5:
        aa->arr[(a1 - 2) / 8].f10 = 2.0 * ((float)v / 1000.0f) / D_801342F0->f44;
        break;
    case 6:
        aa->arr[(a1 - 2) / 8].f1c = (aa->arr[(a1 - 2) / 8].f4 - aa->arr[(a1 - 2) / 8].f0) * ((float)v / 173123.404906676);
        break;
    case 7:
        if (aa->arr[(a1 - 2) / 8].f20 != 0) {
            *aa->arr[(a1 - 2) / 8].f20 = v;
            func_8010F260(aa->arr[(a1 - 2) / 8].f20);
        }
        break;
    }
    return 0;
}
