extern int D_8020ACD0;
extern int D_8012E670[];
extern unsigned short D_8012E6A2[];
extern int D_80208290;
void func_800C2270(int *, int, int, int, int);
void func_800CCA1C(void) {
    func_800C2270(&D_80208290, 4, 0x14, D_8012E6A2[D_8012E670[D_8020ACD0]] + 0xC000, 0xC);
}
