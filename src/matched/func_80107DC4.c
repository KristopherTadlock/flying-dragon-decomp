typedef int s32;
extern s32 D_801342F0;
void func_8010EF90(s32);
void func_80107DC4(s32 arg0) {
    if (D_801342F0 != 0) {
        func_8010EF90(arg0);
        D_801342F0 = 0;
    }
}
