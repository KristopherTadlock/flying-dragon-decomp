typedef unsigned short u16;
extern int D_8020ACD0;
extern int D_8012E670[];
extern u16 D_8012E68A[];
extern char D_80208290;
void func_800C2270();
void func_800CC97C(void) {
    func_800C2270(&D_80208290, 4, 0x14, D_8012E68A[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}
