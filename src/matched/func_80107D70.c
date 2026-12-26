typedef struct Node { struct Node *unk0; struct Node *unk4; } Node;
void func_80107D70(Node *arg0) {
    if (arg0->unk0 != 0) {
        arg0->unk0->unk4 = arg0->unk4;
    }
    if (arg0->unk4 != 0) {
        arg0->unk4->unk0 = arg0->unk0;
    }
}
