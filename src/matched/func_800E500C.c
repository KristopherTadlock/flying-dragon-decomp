struct S { char pad[0x190]; int f190; };
extern struct S *D_8020AD5C;
extern int D_8020FED4;
void func_800ED978();
void func_800E500C(void) {
    if (D_8020AD5C->f190 == 0x19 || D_8020AD5C->f190 == 0x1F || D_8020AD5C->f190 == 0x25) {
        if (D_8020FED4 != 0) {
            func_800ED978(0x96);
        } else {
            func_800ED978(0x9C);
        }
    }
}
