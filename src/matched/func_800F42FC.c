typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { char pad0[0x18]; float f18; char pad1[0x2C-0x1C]; float f2C; char pad2[0x79-0x30]; unsigned char b79; char pad3[0x104-0x7A]; int f104; char pad4[0x314-0x108]; float f314; char pad5[0x328-0x318]; float f328; char pad6[0x375-0x32C]; unsigned char b375; };
struct T { char pad0[0x25]; unsigned char b25; char pad1[0x481-0x26]; unsigned char b481; };
extern struct S D_8020AEA8;
extern struct S *D_8020AD5C;
extern struct S *D_8020AD6C;
extern struct T D_8020B780;
extern void func_800FDF94(void);
extern void func_800DC350(int,int);
extern int func_800FA500(void);
extern void func_800F446C(void);
extern void func_800DC480(void);
extern void func_800DC524(int);
extern void func_800FFA98(void);
extern void func_800A9A90(void);
extern void func_800F8908(void);
void func_800F42FC(void) {
    D_8020AEA8.b79 = D_8020AEA8.b375 = 0;
    func_800FDF94();
    func_800DC350(0, 1);
    if (!func_800FA500()) func_800F446C();
    func_800DC480();
    if (!func_800FA500()) func_800F446C();
    if (D_8020AD5C->f104 & (1<<22)) D_8020AD5C->f104 &= ~0x800000;
    if (D_8020AD6C->f104 & 0x400000) D_8020AD6C->f104 &= ~0x800000;
    if ((D_8020B780.b25 & 0x20) && (D_8020B780.b481 & 0x20)) {
        D_8020AEA8.f18 *= 0.5;
        D_8020AEA8.f2C *= 0.5;
        D_8020AEA8.f314 *= 0.5;
        D_8020AEA8.f328 *= 0.5;
    }
    func_800DC524(0);
    func_800DC524(1);
    func_800FFA98();
    func_800A9A90();
    func_800F8908();
}
