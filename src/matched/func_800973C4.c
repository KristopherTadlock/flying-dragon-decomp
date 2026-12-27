extern char D_8CD050[];
extern char D_8D1210[];
extern char D_8D1BD0[];
extern char D_8D1E20[];
extern int D_80122420;
extern int D_80122424;
extern char D_8013FA10[];
extern int *D_8013FA20;
extern int D_8013FA24;
int func_800967CC(char *, int, int);
void func_800ACBFC(char *, int, int, int, int, int, int, int, int, int);
void func_800973C4(void) {
    int v;
    if (&D_8013FA10) {} v = func_800967CC(D_8CD050, 0, D_8D1210 - D_8CD050); func_800ACBFC(D_8013FA10, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400); func_800967CC(D_8D1BD0, *D_8013FA20, D_8D1E20 - D_8D1BD0);
    D_8013FA24 = 1;
}
