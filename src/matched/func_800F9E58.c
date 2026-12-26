extern char D_8020B780[];
extern char D_8020C038[];
extern void func_800F9C44(char *);
void func_800F9E58(void) {
    char *p;
    char *end;
    p = D_8020B780; end = D_8020C038;
    do {
        func_800F9C44(p);
        p += 0x45C;
    } while (p != end);
}
