struct S { char pad[0xE]; short count; };
extern char D_80200A50;
extern struct S *D_80200AA8[];
extern short *D_80200AB8[];
void func_8010ADF0(char *, short);
void func_800ABD30(unsigned char arg0) {
    unsigned int i;
    if (D_80200AA8[arg0] != 0) {
        for (i = 0; i < D_80200AA8[arg0]->count; i++) {
            func_8010ADF0(&D_80200A50, D_80200AB8[arg0][i]);
        }
    }
}
