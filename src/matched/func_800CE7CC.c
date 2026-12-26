typedef struct { char pad[0x1D4]; unsigned char a; unsigned char b; unsigned char c; unsigned char d; } S;
extern S *D_8020AD60;
int func_800CE6C8(void);
void func_800CE7CC(void) {
    D_8020AD60->b = func_800CE6C8();
    D_8020AD60->a = func_800CE6C8();
    D_8020AD60->d = func_800CE6C8();
    D_8020AD60->c = func_800CE6C8();
}
