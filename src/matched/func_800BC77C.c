
extern int *D_80209218;
extern int *D_80209210;
extern int *D_80209204;
extern int D_8012CB78[];
extern int D_8012C994[][11];
extern char D_80208290;
extern int D_8020922C;
void func_800AB910(); void func_80096450(); void func_800AB9B4(); void func_800C2270();
void func_800BC77C(void) {
    int x;
    int v;
    func_800AB910(D_8012CB78[*D_80209218]);
    func_80096450(1);
    func_800AB9B4();
    x = *D_80209210 - 9;
    v = D_8012C994[x][*D_80209204];
    func_800C2270(&D_80208290, 4, 0x14, v + 0xC000, 1);
    D_8020922C = 0;
}
