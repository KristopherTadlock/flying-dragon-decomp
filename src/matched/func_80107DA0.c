struct Node { struct Node *unk0; struct Node *unk4; };
void func_80107DA0(struct Node *arg0, struct Node **arg1) {
    arg0->unk0 = *arg1;
    arg0->unk4 = (struct Node *) arg1;
    if (*arg1 != 0) {
        (*arg1)->unk4 = arg0;
    }
    *arg1 = arg0;
}
