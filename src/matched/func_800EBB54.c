typedef struct { char pad[0x18C]; int a; int b; } S;
extern S *D_8020AD5C;
extern int D_8020AD64;
void func_800EACC0();
void func_800EBB54(void) {
    if (D_8020AD5C->b + 1 == D_8020AD5C->a) {
        func_800EACC0(D_8020AD64, 0x40000000, 0x1E, 0xD2);
    }
}
