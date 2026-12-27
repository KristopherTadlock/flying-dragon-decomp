typedef unsigned char u8;
typedef short s16;
struct W { char pad0[0x188]; int f188; char pad18C[0x1A4 - 0x18C]; int f1A4; char pad1A8[0x1D4 - 0x1A8]; s16 f1D4; char pad1D6[2]; int f1D8; };
struct X { char pad0[0x28]; u8 f28; char pad29[0x36 - 0x29]; u8 f36; char pad37[0x68 - 0x37]; int f68; };
struct Q { char pad0[0x104]; int f104; };
extern struct W *D_8020AD60;
extern struct X *D_8020AD64;
extern struct Q *D_8020AD6C;
extern void func_800CF1DC(void);
extern void func_800D1D1C(void);
extern void func_800CFD68(int);
extern void func_800CE624(void);
void func_800CFAC8(void) {
    int saved;
    if (D_8020AD60->f1D8 != 0) {
        D_8020AD64->f68 = 0x12;
        D_8020AD60->f1D8--;
        if (!(D_8020AD6C->f104 & 0x200000) || (D_8020AD6C->f104 & 0x4000000)) {
            func_800CF1DC();
        }
    } else if (!(D_8020AD6C->f104 & 0x200000) || (D_8020AD6C->f104 & 0x4000000)) {
        func_800CF1DC();
    }
    saved = D_8020AD64->f36;
    func_800D1D1C();
    if ((D_8020AD64->f28 & 0x80) && D_8020AD64->f36 && D_8020AD64->f36 != 1 && saved != D_8020AD64->f36) goto ce;
        func_800CFD68(D_8020AD60->f1D4);
    return;
ce:
        D_8020AD60->f1A4 = D_8020AD64->f36;
        func_800CE624();
        if (D_8020AD60->f188 != 9) {
            D_8020AD60->f188 = 1;
        }
}
