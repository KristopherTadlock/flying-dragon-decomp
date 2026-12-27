extern int D_80123110;
void func_80102070();
void func_8009B70C();
void func_8009B578(char *a0) {
    int x;
    x = 0;
    while (1) {
        func_80102070(a0 + 0x74, &x, 1);
        D_80123110++;
        switch (x) {
        case 0x29A:
            func_8009B70C(a0, a0);
            break;
        case 0x29D:
            func_8009B70C(a0, a0 + 2);
            break;
        }
    }
}
