typedef struct { char pad[4]; unsigned int f4; int f8; } S;
extern S *D_8020AD5C;
extern unsigned int D_8020AD40;
extern void *D_8020AD6C;
void func_800FE720(void *, int);
void func_800FE840(void) {
    switch (D_8020AD5C->f4) {
    case 0:
        if (D_8020AD5C->f8 == 150 || D_8020AD5C->f8 == 151 || D_8020AD5C->f8 == 152) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 26);
        }
        if (D_8020AD5C->f8 == 156) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 27);
        }
        break;
    case 1:
        if (D_8020AD5C->f8 == 144 || D_8020AD5C->f8 == 145) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 28);
        }
        break;
    case 3:
        if (D_8020AD5C->f8 == 143 || D_8020AD5C->f8 == 150) {
            if (D_8020AD40 != 3) func_800FE720(D_8020AD6C, 29);
        }
        break;
    case 6:
        if (D_8020AD5C->f8 == 165) {
            func_800FE720(D_8020AD6C, 30);
        }
        break;
    }
}
