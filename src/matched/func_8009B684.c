struct Node { struct Node *next; };
struct S { char pad[0x668]; struct Node *head; };
int func_801021C0();
void func_8009B684(struct S *arg0, struct Node *arg1) {
    struct Node *cur;
    struct Node *prev;
    int v;
    cur = arg0->head;
    prev = 0;
    v = func_801021C0(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                prev->next = arg1->next;
            } else {
                arg0->head = arg1->next;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    func_801021C0(v);
}
