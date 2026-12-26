typedef short s16;
typedef unsigned char u8;
typedef struct Node {
    struct Node *next;
    char pad[4];
    int f8;
    s16 fC;
    char pad2[2];
    void *f10;
} Node;
typedef struct Sub {
    char pad[0x24];
    int f24;
    char pad2[0x30 - 0x28];
    u8 f30;
    char pad3[2];
    u8 f33;
    u8 f34;
} Sub;
typedef struct B {
    char pad[0x10];
    Sub *f10;
} B;
typedef struct A {
    char pad[0x14];
    void *f14;
    char pad2[4];
    int f1C;
    char pad3[0x48 - 0x20];
    char f48[8];
    Node *f50;
} A;
typedef struct Local { s16 f0; char pad[2]; B *f4; char pad2[4]; } Local;
extern void func_80107D70(Node *n);
extern void func_80107DA0(Node *n, void *p);
extern void func_80115E20(void *a, B *b, int c);
extern void func_801133E0(void *a, B *b, int c, int d);
extern void func_801116FC(void *a, Local *b, int c);
void func_80111B5C(A *arg0, B *arg1, int a2) {
    Sub *sub = arg1->f10;
    Local local;
    char pad[8];
    if (sub->f34 == 0) {
        Node *node = arg0->f50;
        while (node != 0) {
            Node *next = node->next;
            if (node->fC == 6 && node->f10 == arg1) {
                if (next != 0) {
                    next->f8 += node->f8;
                }
                func_80107D70(node);
                func_80107DA0(node, arg0->f48);
            }
            node = next;
        }
    }
    sub->f33 = 0;
    sub->f34 = 3;
    sub->f30 = 0;
    sub->f24 = arg0->f1C + a2;
    func_80115E20(arg0->f14, arg1, 0);
    func_801133E0(arg0->f14, arg1, 0, a2);
    local.f0 = 5;
    local.f4 = arg1;
    func_801116FC(arg0->f48, &local, a2);
}
