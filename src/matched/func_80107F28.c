struct Node { struct Node *next; };
struct Head { char pad[0x2C]; struct Node *next; };
extern struct Head *D_801342F0;
void func_80107F28(struct Node *a0) {
    struct Head *head = D_801342F0;
    a0->next = head->next;
    head->next = a0;
}
