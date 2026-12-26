typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct A { char pad34[0x34]; s32 f34; };
struct B { char pad4[4]; s32 f4; char pad28[0x20]; f32 f28; char pad124[0xF8]; u16 f124; char pad170[0x4A]; f32 f170; char pad190[0x1C]; s32 f190; };
struct C { char pad14[0x14]; s16 f14; char pad28[0x12]; u8 f28; char pad36[0xD]; u8 f36; };
extern struct A *D_8020AD68;
extern struct B *D_8020AD5C;
extern struct C *D_8020AD64;
extern s32 D_8020C0C0;
extern f64 D_801360A0;
extern s32 D_8020FED8;
extern s32 D_8020C104;
extern s32 D_8020C2E4;
extern u8 D_801305C4[];
extern s32 D_8020C0F4;
extern s32 D_8020C0F0;
extern s32 D_8020FED4;
f32 func_800CE1E0(f32, f32);
void func_800D59E8(u8);
void func_800D57C4(void) {
    u8 a1;
    u8 *p;
    p = (u8 *)(D_8020AD68->f34 + D_8020C0C0);
    a1 = *p;
    if (func_800CE1E0(D_8020AD5C->f28, D_8020AD5C->f170) > D_801360A0) {
        if (D_8020AD5C->f124 != 3 && D_8020AD5C->f124 != 4) {
            if (!(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0)) {
                D_8020AD64->f36 = 0x1F;
                D_8020AD64->f28 |= 0x88;
                return;
            }
        }
    }
    if (a1 == D_801305C4[D_8020AD5C->f4]) {
        if (D_8020AD64->f14 == 0x16 && D_8020AD5C->f190 >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
        D_8020AD64->f36 = 0x30;
        D_8020AD64->f28 |= 0x88;
        return;
    }
    if (D_8020AD64->f14 == 0 || D_8020AD64->f14 == 0x16) {
        if (D_8020AD5C->f190 >= 2) {
            if (D_8020C0F4 == 0) {
                func_800D59E8(a1);
                D_8020C0F0 = 0;
                if (D_8020FED4 != 0) {
                    D_8020C0F4 = 0x1E;
                } else {
                    D_8020C0F4 = 0x3C;
                }
            } else {
                D_8020C0F4--;
            }
            return;
        }
    }
}
