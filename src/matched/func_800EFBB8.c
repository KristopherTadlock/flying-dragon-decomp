typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;

struct S { char pad[0x29]; unsigned char f29; char pad2[0x1f]; unsigned char f49; };
struct T { char pad[0x104]; unsigned int f104; };
extern struct S *D_8020AD64;
extern struct T *D_8020AD5C;
int func_800ED978();
int func_800EFBB8(short arg0, unsigned short arg1, short arg2, short arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->f29 |= 0x80;
    D_8020AD5C->f104 |= 0x40000;
    D_8020AD64->f49 |= 0x20;
    return 1;
}
