typedef unsigned char u8;
typedef short s16;
struct A { u8 f0; char pad[0x29-1]; u8 f29; char pad2[0x30-0x2A]; s16 f30; };
struct B { char pad[4]; int f4; char pad2[0x16C-8]; int f16C; };
struct C { char pad[0x87]; u8 f87; };
extern struct A *D_8020AD64;
extern struct B *D_8020AD5C;
extern struct C *D_8020AD60;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C080;
int func_800D07A0(int, struct A *);
void func_800ED978(int, struct A *);
int func_800D09DC(int a0) {
    struct B *b;
    int v1;
    if ((D_8020AD64->f29 & 0x80) || D_8020AD64->f0 != 0) {
        return func_800D07A0(a0, D_8020AD64);
    }
    b = D_8020AD5C;
    v1 = b->f4;
    if (v1 == 3 && a0 == 0x98 && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) && (unsigned int)b->f16C < 0xC8) {
        return func_800D07A0(a0, D_8020AD64);
    }
    if (v1 == 0xD && a0 == 0x79 && (D_8020FED8 != 1 || D_8020C104 != 0) && (D_8020AD64->f30 >= 0xC9 || D_8020AD64->f30 < 6)) {
        return func_800D07A0(a0, D_8020AD64);
    }
    func_800ED978(a0, D_8020AD64);
    D_8020AD60->f87 = 0;
    return 1;
}
