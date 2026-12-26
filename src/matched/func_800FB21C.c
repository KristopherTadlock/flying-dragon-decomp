typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct E { s16 unk0; char pad2[2]; s16 unk4; char pad6[4]; };
struct H { struct E *unk0; };
struct C { char pad0[4]; s16 unk4; char pad6[0x23]; u8 unk29; };
struct A { char pad0[0x28]; f32 unk28; char pad2C[0xF8]; u16 unk124; u16 unk126; char pad128[0x28]; u16 unk150; u16 unk152; char pad154[0x1C]; f32 unk170; char pad174[0x1C]; s32 unk190; char pad194[0x125]; u8 unk2B9; };
struct D { char pad0[4]; s16 unk4; char pad6[0x23]; u8 unk29; char pad2A[0x4E]; u8 unk78; char pad79[0xCF]; s32 unk148; };
extern struct H *D_8020AD68;
extern struct C *D_8020AD64;
extern struct A *D_8020AD6C;
extern struct D *D_8020AD74;
extern f64 D_80136BD8;
extern f64 D_80136BE0;
f32 func_800F5500(f32, f32);
void func_800FB548();
s32 func_800FB21C(void) {
    struct E *e;
    e = D_8020AD68->unk0;
    while (e->unk0 != 0xFF) {
        if (e->unk4 == 2) {
            if (e->unk0 == D_8020AD64->unk4) {
                if (func_800F5500(D_8020AD6C->unk28, D_8020AD6C->unk170) > D_80136BD8 ||
                    (D_8020AD6C->unk124 >= 2 && D_8020AD6C->unk124 != 5) ||
                    (D_8020AD6C->unk150 != D_8020AD6C->unk152 &&
                     D_8020AD6C->unk150 < D_8020AD6C->unk190 &&
                     D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) ||
                    D_8020AD74->unk148 != 0 || (D_8020AD74->unk78 & 4) ||
                    D_8020AD74->unk4 == 0x44 || D_8020AD74->unk4 == 0x45 ||
                    D_8020AD74->unk4 == 0x46 || D_8020AD74->unk4 == 0x4A ||
                    D_8020AD74->unk4 == 0x4B ||
                    (D_8020AD74->unk4 >= 0x39 && D_8020AD74->unk4 < 0x43) ||
                    (D_8020AD74->unk29 & 0x80) || D_8020AD6C->unk126 != 0) {
                    func_800FB548(1);
                    return 1;
                }
                return 0x80;
            }
        } else if (e->unk4 == 9) {
            if (e->unk0 == D_8020AD64->unk4) {
                if (D_8020AD6C->unk124 != 3) {
                    if (D_8020AD6C->unk2B9 == 0) {
                        func_800FB548(1);
                    }
                    return 1;
                }
                return 0x80;
            }
        } else if (e->unk4 == 0xA) {
            if (e->unk0 == D_8020AD64->unk4) {
                if (func_800F5500(D_8020AD6C->unk28, D_8020AD6C->unk170) > D_80136BE0 ||
                    (((D_8020AD6C->unk190 < D_8020AD6C->unk150 + 1) ||
                      (D_8020AD6C->unk152 + 1 < D_8020AD6C->unk190)) &&
                     D_8020AD6C->unk124 != 2) ||
                    D_8020AD74->unk148 != 0 || (D_8020AD74->unk78 & 4)) {
                    func_800FB548(1);
                    return 1;
                }
                return 0x80;
            }
        }
        e++;
    }
    return 0;
}
