struct Node { struct Node *next; };
struct Head { char pad[0x2C]; struct Node *next; };
extern struct Head *D_801342F0;
struct Node *func_80107F40(void) {
    struct Head *head = D_801342F0;
    struct Node *ret = 0;
    struct Node *n = head->next;
    if (n != 0) {
        ret = n;
        head->next = n->next;
        n->next = 0;
    }
    return ret;
}
