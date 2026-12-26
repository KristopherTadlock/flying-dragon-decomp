struct S { char pad[0x28]; float f28; char pad2[0x13]; unsigned char f3F; char pad3[0x130]; float f170; };
extern struct S *D_8020AD5C;
extern struct S *D_8020AD64;
extern double D_80136420;
float func_800F5500(float, float);
void func_800ED978(int);
int func_800DFB4C(int arg0) {
    double x;
    D_8020AD64->f3F = D_8020AD64->f3F & 0xF8;
    D_8020AD64->f3F = D_8020AD64->f3F | 4;
    x = func_800F5500(D_8020AD5C->f28, D_8020AD5C->f170);
    D_8020AD64->f3F = D_8020AD64->f3F & 0xFB;
    if (D_80136420 < x) {
        return 0;
    }
    func_800ED978(arg0);
    return 1;
}
