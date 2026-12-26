typedef unsigned char u8;
struct S { char pad[0x28]; u8 b28; char pad2[0xd]; u8 b36; };
extern struct S *D_8020AD64;
extern struct S *D_8020AD60;
void func_800D59E8(u8 a) {
    D_8020AD64->b36 = a;
    D_8020AD60->b28 = D_8020AD64->b36;
    D_8020AD64->b28 = 0x80;
}
