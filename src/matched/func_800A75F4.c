extern int D_8020C03C;
extern int D_8020C070;
extern int D_8020C05C;
extern int func_800F8840(void);
struct S { char pad0[0x54]; int f54; char pad1[0xF4-0x58]; int fF4; };
extern struct S D_8020FE80[];
extern int D_801302B4[];
extern int D_8020C060;
void func_800A75F4(void) {
    int v0;
    if (D_8020C03C & 0x80) return;
    if (D_8020C070) return;
    if (D_8020C05C < 0xFFFF) {
        if (!D_8020FE80[0].f54) D_8020C05C += 1;
        else D_8020C05C += 2;
    }
    v0 = func_800F8840() ? 0 : D_8020FE80[0].fF4;
    if (D_801302B4[v0] < D_8020C05C + 0x3C) return;
    if (!D_8020FE80[0].f54) D_8020C060 += 1;
    else D_8020C060 += 2;
}
