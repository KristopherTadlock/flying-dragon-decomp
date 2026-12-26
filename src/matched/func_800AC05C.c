void func_80096450(int);
int func_800AC160(unsigned char, unsigned int);
void func_8010AE40(void *, short);
void func_8010AFF0(void *);
extern int D_80200A50;
typedef struct { char pad[0xE]; short count; } S;
extern S *D_80200AA8[];
extern short *D_80200AB8[];
void func_800AC05C(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (D_80200AA8[i] != 0) {
            for (j = 0; j < D_80200AA8[i]->count; j++) {
                func_8010AE40(&D_80200A50, D_80200AB8[i][j]);
                if (func_800AC160(i, j) == 1) {
                    func_8010AFF0(&D_80200A50);
                    func_80096450(1);
                }
            }
        }
    }
}
