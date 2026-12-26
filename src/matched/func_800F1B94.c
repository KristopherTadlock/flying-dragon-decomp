typedef struct {
    char pad[0x90];
    short f;
} S;
extern S *D_8020AD64;
void func_800ED978(int);
void func_800F1B94(int a, int b) {
    if (b) {
        func_800ED978(30);
    } else {
        func_800ED978(29);
    }
    D_8020AD64->f = a;
}
