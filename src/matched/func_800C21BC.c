typedef struct { int a; int b; } S;
extern S D_8012D0E4[];
int func_80122324(int); void func_80096730(int, int, int); void func_801223E8(int); int func_800967CC(int, int, int);
int func_800C21BC(int a0, int a1) {
    int buf; S *e; int start; int size;
    e = &D_8012D0E4[a0]; start = e->a; size = e->b - start; buf = 0;
    if (size != 0) {
        buf = func_80122324(size);
        func_80096730(start, buf, size);
        start = ((S *)(buf + a1 * 8))->a + e->a;
        size = ((S *)(buf + a1 * 8))->b;
        func_801223E8(buf);
        
        if (size != 0) buf = func_800967CC(start, 0, size);
    }
    return buf;
}
