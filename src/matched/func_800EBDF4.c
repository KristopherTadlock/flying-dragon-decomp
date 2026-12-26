typedef struct { char pad[0x126]; unsigned short a; char pad2[0x190-0x128]; int b; } S;
typedef struct { char pad[0x25]; unsigned char a; char pad2[0x42-0x26]; unsigned char b; } T;
extern S *D_8020AD5C;
extern T *D_8020AD74;
void func_800FCFC4(void);
void func_800F5A8C(void);
void func_800EBDF4(void) {
    if (D_8020AD5C->a != 0) {
        func_800FCFC4();
    }
    if (D_8020AD5C->b == 0x14) {
        D_8020AD74->a |= 0x20;
        D_8020AD74->b = 0x11;
        func_800F5A8C();
    }
}
