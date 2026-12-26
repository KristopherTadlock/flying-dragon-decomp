typedef struct Node {
    char pad[0x10];
    struct Node *unk10;
    struct Node *unk14;
} Node;

void *func_80122324(int);
void func_800C0A10(Node *, int, int, int, int);

Node *func_800C0A68(int arg0)
{
    Node *head;
    Node *prev;
    Node *cur;

    prev = 0;
    head = 0;
    if (arg0 != 0) {
        do {
            cur = func_80122324(0x18);
            if (prev == 0) {
                head = cur;
            } else {
                prev->unk14 = cur;
            }
            cur->unk10 = func_80122324(0x18);
            cur->unk14 = 0;
            func_800C0A10(cur, 0, 0, 0, 0);
            arg0--;
            prev = cur;
        } while (arg0 != 0);
    }
    return head;
}
