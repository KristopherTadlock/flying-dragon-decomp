typedef struct { unsigned short f0; char pad[8]; unsigned short fA; char pad2[8]; unsigned short f14; char pad3[8]; unsigned short f1E; } S;
typedef struct { int idx; unsigned char val; char pad[3]; } E;
int func_80098B28(void);
int func_800DC068(S *arg0, E *arg1) {
    E arr[4];
    int r;
    unsigned int n;
    n = 0;
    if (arg0->f0 != 0xFF) {
        arr[n].idx = 0;
        arr[n].val = arg0->f0;
        n++;
    }
    if (arg0->fA != 0xFF) {
        arr[n].idx = 1;
        arr[n].val = arg0->fA;
        n++;
    }
    if (arg0->f14 != 0xFF) {
        arr[n].idx = 2;
        arr[n].val = arg0->f14;
        n++;
    }
    if (arg0->f1E != 0xFF) {
        arr[n].idx = 3;
        arr[n].val = arg0->f1E;
        n++;
    }
    if (n == 0) return 0;
    r = func_80098B28() % n;
    *arg1 = arr[r];
    return 1;
}
