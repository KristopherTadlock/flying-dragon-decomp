int func_800BB768();
int func_800AB910();
int func_80096450();
int func_800AB9B4();
int func_800C2270();
struct S { int a; int b; int c; };
extern struct S D_8012C3C4[];
extern int D_8012C4F0[];
extern int D_8012C4C4[];
extern char D_80208290;
void func_800BC400(void) {
    int dummy;
    int x;
    int y;
    x = func_800BB768();
    func_800AB910(D_8012C4F0[D_8012C3C4[x].a]);
    func_80096450(1);
    func_800AB9B4();
    y = D_8012C4C4[D_8012C3C4[x].a];
    func_800C2270(&D_80208290, 4, 0x14, y + 0xC000, 0xC);
}
