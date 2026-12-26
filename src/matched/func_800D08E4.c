typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

struct S { char pad[0x29]; unsigned char f29; };
struct T { char pad[0x87]; unsigned char f87; };
extern struct S *D_8020AD64;
extern struct T *D_8020AD60;
int func_800D07A0();
void func_800D19CC();
int func_800EFC38();
int func_800D08E4(int arg0) {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    if (D_8020AD64->f29 & 0x80) {
        return func_800D07A0(arg0);
    }
    func_800D19CC(arg0, &a, &b, &c, &d);
    if (func_800EFC38(a, b, c, d) == 0) {
        return func_800D07A0();
    }
    D_8020AD60->f87 = 0;
    return 1;
}
