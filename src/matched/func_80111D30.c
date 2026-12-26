struct Node { struct Node *next; };
struct Q { char pad[0x64]; struct Node *head; struct Node *tail; struct Node *free; };
void func_80111D30(struct Q *q, char *p) {
    struct Node *prev;
    struct Node *cur;
    struct Node *node;
    prev = 0;
    cur = q->head;
    node = (struct Node *)(p - 4);
    while (cur) {
        if (cur == node) {
            if (prev) {
                prev->next = cur->next;
            } else {
                q->head = cur->next;
            }
            if (cur == q->tail) {
                q->tail = prev;
            }
            cur->next = q->free;
            q->free = cur;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}
