struct S { char pad[0x25D]; unsigned char f25D; char pad2[6]; unsigned char arr[1]; };
extern struct S *D_8020AD60;
int func_800F27F4(int a0, int *a1) {
    int i; int v;
    *a1 = D_8020AD60->arr[a0 * 3];
    v = D_8020AD60->f25D;
    while (a0 != 0) { v >>= 1; a0--; }
    return v & 1;
}
