
extern int *D_80209204;
extern int D_8012C574[];
extern int D_8020C294;
extern int D_8012C51C[][11];
extern char D_80208290[];
void func_800AB910();
void func_80096450();
void func_800AB9B4();
void func_800C2270();
void func_800BC578(void) {
    int v;
    int x;
    func_800AB910(D_8012C574[*D_80209204]);
    func_80096450(1);
    func_800AB9B4();
    if (D_8020C294 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204];
    func_800C2270(D_80208290, 4, 0x14, x + 0xC000, 1);
}
