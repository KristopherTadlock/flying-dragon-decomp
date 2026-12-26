typedef unsigned long long u64;
typedef struct Node {
    struct Node *f0;
    struct Node *f4;
    char pad[8];
    u64 f10;
} Node;
extern Node *D_801343C0;
int func_8010B2F0(void);
void func_8010B310(int);
u64 func_8010C248(Node *arg0) {
    Node *node;
    u64 val;
    int saved;
    saved = func_8010B2F0();
    node = D_801343C0->f0;
    val = arg0->f10;
    for (; node != D_801343C0 && val > node->f10; node = node->f0) {
        val -= node->f10;
    }
    arg0->f10 = val;
    if (node != D_801343C0) {
        node->f10 -= val;
    }
    arg0->f0 = node;
    arg0->f4 = node->f4;
    node->f4->f0 = arg0;
    node->f4 = arg0;
    func_8010B310(saved);
    return val;
}
