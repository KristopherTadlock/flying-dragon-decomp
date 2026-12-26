typedef unsigned char u8; typedef short s16; typedef int s32;
struct A { char pad[0x28]; u8 f28; };
struct B { char pad[0x1C8]; s32 f1C8; };
extern struct A *D_8020AD64;
extern struct B *D_8020AD60;
void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64->f28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64->f28 = t;
        D_8020AD60->f1C8 = 0;
    }
}
