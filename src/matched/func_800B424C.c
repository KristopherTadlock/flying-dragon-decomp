
typedef struct { short f0; short f1; } S;
typedef struct { unsigned char f0; unsigned char f1; } T;
extern char D_8016B518;
extern T D_8012A820[];
extern unsigned short D_8012A938[];
void func_800AE038();
void func_800B424C(int arg0, int arg1, int arg2, S *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        func_800AE038(&D_8016B518, arg3->f0, arg3->f1, 0x10, 0x10, D_8012A820[arg1].f0, D_8012A820[arg1].f1, D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}
