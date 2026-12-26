typedef struct Node { struct Node *unk0; int unk4; int unk8; int unkC; } Node;
typedef struct { int unk0; Node *unk4; Node *unk8; } Head;
void func_80107D70(Node *);
void func_80107DA0(Node *, Node *);
extern int D_801295BC;
extern unsigned int D_801295C0;
extern Head D_80200AD8;
void func_800AB284(void) {
    Node *node;
    Node *next;
    node = D_80200AD8.unk4;
    if (node != 0) {
        do {
            next = node->unk0;
            if ((unsigned int)(node->unkC + 2) < D_801295C0) {
                if (node == D_80200AD8.unk4) {
                    D_80200AD8.unk4 = node->unk0;
                }
                func_80107D70(node);
                if (D_80200AD8.unk8 != 0) {
                    func_80107DA0(node, D_80200AD8.unk8);
                } else {
                    D_80200AD8.unk8 = node;
                    node->unk0 = 0;
                    node->unk4 = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    D_801295BC = 0;
    D_801295C0 += 1;
}
