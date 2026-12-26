#include "common.h"

typedef unsigned long long u64_func_8010C248;
typedef struct Node_func_8010C248 {
    struct Node_func_8010C248 *f0;
    struct Node_func_8010C248 *f4;
    char pad[8];
    u64_func_8010C248 f10;
} Node_func_8010C248;
extern Node_func_8010C248 *D_801343C0_func_8010C248;
int func_8010B2F0(void);
void func_8010B310_func_8010C248(int);
u64_func_8010C248 func_8010C248(Node_func_8010C248 *arg0) {
    Node_func_8010C248 *node;
    u64_func_8010C248 val;
    int saved;
    saved = func_8010B2F0();
    node = D_801343C0_func_8010C248->f0;
    val = arg0->f10;
    for (; node != D_801343C0_func_8010C248 && val > node->f10; node = node->f0) {
        val -= node->f10;
    }
    arg0->f10 = val;
    if (node != D_801343C0_func_8010C248) {
        node->f10 -= val;
    }
    arg0->f0 = node;
    arg0->f4 = node->f4;
    node->f4->f0 = arg0;
    node->f4 = arg0;
    func_8010B310_func_8010C248(saved);
    return val;
}
