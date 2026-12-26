typedef int s32; typedef short s16; typedef unsigned char u8;
struct L { char pad[0x17]; u8 f; };
struct E { s32 a; s32 b; s32 c; };
extern struct E D_80353898[];
void func_800CB6A0(s32, struct L *);
void func_8033B6C4();
void func_8033E2AC(s32 arg0, s16 arg1, s16 arg2, s32 arg3)
{
    struct L local;
    struct E *e;
    func_800CB6A0(arg0, &local);
    e = &D_80353898[local.f];
    func_8033B6C4(arg3, arg1, arg2, 0x10, 0x10, e->a, e->b, e->c, -0x100, 0x400, 0x400);
}
