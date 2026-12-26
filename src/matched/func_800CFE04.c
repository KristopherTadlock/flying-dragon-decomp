typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct B { char pad0[0x28]; f32 unk28; char pad2C[0xF8]; u16 unk124; char pad126[0x4A]; f32 unk170; };
struct C { char pad0[0x188]; s32 unk188; char pad18C[0x18]; s32 unk1A4; char pad1A8[0x24]; s32 unk1CC; };
struct A { char pad0[0x28]; u8 unk28; char pad29[0xD]; u8 unk36; };
struct G { char pad0[0x54]; s32 unk54; s32 unk58; };
extern struct B *D_8020AD5C;
extern struct C *D_8020AD60;
extern struct A *D_8020AD64;
extern struct G D_8020FE80;
extern s32 D_8020C080;
extern s32 D_8020C104;
extern s32 D_8020C2E4;
extern f64 D_80135E30;
f32 func_800CE1E0(f32, f32);
void func_800CE624();
void func_800D1CFC();
void func_800D1D1C();
void func_800DE5E0();
void func_800DED20();
void func_800CFE04(s32 arg0) {
    if (func_800CE1E0(D_8020AD5C->unk28, D_8020AD5C->unk170) > D_80135E30
        && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2 || D_8020FE80.unk54 != 0)) {
        if (D_8020AD5C->unk124 != 3 && D_8020AD5C->unk124 != 4
            && (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0)) {
            D_8020AD64->unk36 = 0x1F;
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            func_800D1CFC();
            func_800DE5E0();
            func_800DED20();
            return;
        }
    }
    if (D_8020FE80.unk58 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) {
        D_8020AD60->unk1CC = 1;
        func_800D1D1C();
        D_8020AD60->unk1CC = 0;
        if ((D_8020AD64->unk28 & 0x80) && D_8020AD60->unk1A4 != D_8020AD64->unk36) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
            return;
        }
    }
    if (D_8020AD60->unk188 != 9) {
        D_8020AD60->unk188 = 1;
    }
}
