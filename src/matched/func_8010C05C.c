typedef unsigned int u32; typedef signed int s32; typedef unsigned long long u64;
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    u64 unk8;
    u64 unk10;
    void *unk18;
    s32 unk1C;
} Node;
extern Node *D_801343C0;
extern u32 D_8020EAB0;
void func_80114240(s32);
u32 func_8010C6E0(void);
void func_8010C1D4(u64);
void func_80104470(void *, s32, s32);
void func_8010C248(Node *);
void func_8010C05C(void) {
    Node *node;
    u32 now;
    u32 elapsed;
    if (D_801343C0->next == D_801343C0) {
        return;
    }
    while (1) {
        node = D_801343C0->next;
        if (node == D_801343C0) {
            func_80114240(0);
            D_8020EAB0 = 0;
            return;
        }
        now = func_8010C6E0();
        elapsed = now - D_8020EAB0;
        D_8020EAB0 = now;
        if (elapsed < node->unk10) {
            node->unk10 -= elapsed;
            func_8010C1D4(node->unk10);
            return;
        }
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->next = 0;
        node->prev = 0;
        if (node->unk18 != 0) {
            func_80104470(node->unk18, node->unk1C, 0);
        }
        if (node->unk8 != 0) {
            node->unk10 = node->unk8;
            func_8010C248(node);
        }
    }
}
