typedef int s32;
extern s32 *D_801342F0;
void func_80108210();
void func_80107DFC(s32 *arg0, s32 *arg1) {
    if (D_801342F0 == 0) {
        D_801342F0 = arg0;
        func_80108210(arg0, arg1);
    }
}
void func_80107E30(void) {}
