struct S { char pad[0x18C]; int f18C; int f190; };
struct T { char pad[2]; unsigned char f2; char pad2[0x149]; int f14C; };
extern struct S *D_8020AD5C;
extern struct T *D_8020AD64;
int func_80098B58();
void func_800EBB9C(void) {
    if (D_8020AD5C->f190 + 1 == D_8020AD5C->f18C) {
        D_8020AD64->f2 |= 8;
        D_8020AD64->f14C = func_80098B58(0x64) + 0x64;
    }
}
