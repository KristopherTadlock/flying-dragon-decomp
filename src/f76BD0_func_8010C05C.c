#include "common.h"

  typedef unsigned long long u64_func_8010C05C;
typedef struct Node_func_8010C05C {
    struct Node_func_8010C05C *next;
    struct Node_func_8010C05C *prev;
    u64_func_8010C05C unk8;
    u64_func_8010C05C unk10;
    void *unk18;
    s32 unk1C;
} Node_func_8010C05C;
extern Node_func_8010C05C *D_801343C0_func_8010C05C;
extern u32 D_8020EAB0_func_8010C05C;
void func_80114240_func_8010C05C(s32);
u32 func_8010C6E0(void);
void func_8010C1D4_func_8010C05C(u64_func_8010C05C);
void func_80104470_func_8010C05C(void *, s32, s32);
void func_8010C248_func_8010C05C(Node_func_8010C05C *);
void func_8010C05C(void) {
    Node_func_8010C05C *node;
    u32 now;
    u32 elapsed;
    if (D_801343C0_func_8010C05C->next == D_801343C0_func_8010C05C) {
        return;
    }
    while (1) {
        node = D_801343C0_func_8010C05C->next;
        if (node == D_801343C0_func_8010C05C) {
            func_80114240_func_8010C05C(0);
            D_8020EAB0_func_8010C05C = 0;
            return;
        }
        now = func_8010C6E0();
        elapsed = now - D_8020EAB0_func_8010C05C;
        D_8020EAB0_func_8010C05C = now;
        if (elapsed < node->unk10) {
            node->unk10 -= elapsed;
            func_8010C1D4_func_8010C05C(node->unk10);
            return;
        }
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->next = 0;
        node->prev = 0;
        if (node->unk18 != 0) {
            func_80104470_func_8010C05C(node->unk18, node->unk1C, 0);
        }
        if (node->unk8 != 0) {
            node->unk10 = node->unk8;
            func_8010C248_func_8010C05C(node);
        }
    }
}
