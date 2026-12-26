extern int D_80209168;
extern unsigned char D_80130794[];
int func_800C0220(int arg0, int arg1) {
    if (arg0 == 8) {
        return 0x14;
    }
    return D_80130794[D_80209168 * 8 + arg0];
}
