typedef struct { char pad[0x29]; unsigned char a; char pad2[0x48-0x2A]; short b; } S;
typedef struct { char pad[0x87]; unsigned char a; } T;
extern S *D_8020AD64;
extern T *D_8020AD60;
int func_800D07A0(void);
void func_800ED978(void);
int func_800D0970(void) {
    if (D_8020AD64->a & 0x80) {
        return func_800D07A0();
    }
    func_800ED978();
    D_8020AD64->b |= 0x20;
    D_8020AD60->a = 0;
    return 1;
}
