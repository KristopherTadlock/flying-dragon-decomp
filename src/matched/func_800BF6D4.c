typedef struct { int arr[6]; int v; } Elem;
typedef struct { char pad[0x5C98]; Elem elems[1]; } Big;
extern Big D_8020FE80;
extern int D_8020C038;
extern int D_80209170;
extern void func_800A1CF4(Big *);
extern void func_8009B2A4(int, int);
int func_800BF6D4(void) {
    int v = D_8020FE80.elems[D_8020C038].v;
    int i;
    if (v & 0x80000000) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (D_8020FE80.elems[D_8020C038].arr[i] != -1) {
            break;
        }
    }
    if ((i != 6) || (v != 0xFF)) {
        return 0;
    }
    D_8020FE80.elems[D_8020C038].v = v | 0x80000000;
    func_800A1CF4(&D_8020FE80);
    func_8009B2A4(1, 0x5A);
    D_80209170 = 0xFF;
    return 1;
}
