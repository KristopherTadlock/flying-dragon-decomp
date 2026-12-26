struct S { int f0; char pad[0x10]; struct S *f14; };
void *func_800C0A10();
void *func_800C0B00(struct S *a0, int a1, int a2, int a3, int a4) {
    while (a0 != 0 && a0->f0 != 0) {
        a0 = a0->f14;
    }
    if (a0 != 0) {
        func_800C0A10(a0, a1, a2, a3, a4);
    }
    return a0;
}
