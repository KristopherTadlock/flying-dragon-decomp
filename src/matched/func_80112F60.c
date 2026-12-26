typedef struct Node {
    struct Node *next;
    char pad4[4];
    int f8;
    short fC;
    char padE[2];
    void *f10;
    void *f14;
} Node;
typedef struct {
    char pad[0x37];
    unsigned char f37;
} Obj;
typedef struct {
    char pad[0x48];
    char f48[8];
    Node *f50;
    char pad54[0x24];
    void (*f78)(void *);
} Main;
void func_80107D70(Node *);
void func_80107DA0(Node *, void *);
void func_80112F60(Main *a0, Obj *a1)
{
    Node *n;
    Node *next;
    short type;
    for (n = a0->f50; n != 0; n = next) {
        type = n->fC;
        next = n->next;
        if ((type == 0x16 || type == 0x17) && a1 == n->f10) {
            a0->f78(n->f14);
            func_80107D70(n);
            if (next != 0)
                next->f8 += n->f8;
            func_80107DA0(n, &a0->f48);
            if (type == 0x16)
                a1->f37 &= 0xFE;
            else
                a1->f37 &= 0xFD;
            if (a1->f37 == 0)
                return;
        }
    }
}
