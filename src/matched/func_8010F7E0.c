struct S { char pad[0x14]; int count; int pad2; int *arr; };
int func_8010F7E0(struct S *p, int a1, int a2) {
    int *arr = p->arr;
    if (a1 == 2) {
        arr[p->count] = a2;
        p->count++;
    }
    return 0;
}
