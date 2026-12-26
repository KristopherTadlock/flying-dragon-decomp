typedef struct { char pad[0xe]; short fE; } T;
extern T *D_80200AA8[];
extern short *D_80200AB8[];
extern char D_80200A50[];
void func_8010AE40(char *, short);
int func_8010B040(char *);
int func_800AC1B4(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)D_80200AA8[arg0]->fE; i++) {
        func_8010AE40(D_80200A50, D_80200AB8[arg0][i]);
        if (func_8010B040(D_80200A50) == 1) {
            return i;
        }
    }
    return -1;
}
