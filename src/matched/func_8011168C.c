int func_801021C0(int);
void func_80107D70(void *);
void func_80107DA0(void *, void *);
struct Node { struct Node *next; };
struct S { char pad[8]; struct Node *f8; };
void func_8011168C(struct S *a0) {
    struct Node *node;
    struct Node *next;
    int saved;
    saved = func_801021C0(1);
    node = a0->f8;
    while (node != 0) {
        next = node->next;
        func_80107D70(node);
        func_80107DA0(node, a0);
        node = next;
    }
    func_801021C0(saved);
}
