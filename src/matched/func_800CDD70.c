typedef struct { int x[11]; } S;
extern S D_8012E920[];
int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? D_8012E920[b].x[a] : 0xB;
}
