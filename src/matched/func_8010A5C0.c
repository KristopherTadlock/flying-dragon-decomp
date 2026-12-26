void func_801116FC(void *, void *, int);
struct M { short t; short p; int v; char q[8]; };
void func_8010A5C0(char *a0, int a1) { struct M m; m.t=13;
    m.v=a1;
    a0+=0x48; func_801116FC(a0,&m,0); }
