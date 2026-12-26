struct S { char pad[0x104]; unsigned int f104; };
extern struct S *D_8020AD5C;
void func_800F54F8();
void func_800D2574();
int func_800E6E64();
void func_800E6E08(void) {
    if ((D_8020AD5C->f104 >> 30) != 0) {
        func_800F54F8();
        func_800D2574();
    }
    if (func_800E6E64() == 1) {
        func_800F54F8();
    }
}
