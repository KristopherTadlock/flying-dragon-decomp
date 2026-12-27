typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    char pad0[4]; s32 f4; s32 f8; char pad1[0x18-0xC]; f32 f18;
    char pad2[0x20-0x1C]; f32 f20; char pad3[4]; f32 f28;
    char pad4[0x100-0x2C]; f32 f100; s32 f104;
    char pad5[0x170-0x108]; f32 f170;
    char pad6[0x188-0x174]; s16 f188; char pad7[2]; s32 f18C; s32 f190;
    char pad8[0x258-0x194]; f32 f258;
} SA;
typedef struct {
    char pad0[4]; s16 f4; char pad1[0x19-6]; u8 b19;
    char pad2[0x25-0x1A]; u8 b25; u8 b26;
    char pad3[0x2D-0x27]; u8 b2D;
    char pad4[0x35-0x2E]; u8 b35; char pad5[1]; u8 b37; u8 b38;
    char pad6[0x4A-0x39]; u8 b4A;
    char pad7[0x7D-0x4B]; u8 b7D; char pad8[0x8A-0x7E]; s16 f8A;
    char pad9[0x94-0x8C]; s32 f94;
    char pad10[0x194-0x98]; f32 f194; f32 f198; f32 f19C;
} SB;
typedef struct { char pad0[6]; u8 b6; char pad1[0x3E-7]; s16 f3E; } SC;
typedef struct { char pad0[0x118]; u8 *f118; } SE;
extern SB *D_8020AD64;
extern SA *D_8020AD5C;
extern SC *D_8020AD60;
extern SB *D_8020AD74;
extern SE *D_8020AD68;
extern s32 D_8020AE9C;
extern s32 D_8020FED4;
extern void func_800DC350();
extern void func_800E903C(void);
extern s32 func_800F1F90(void);
extern void func_800ED978(s32);
extern void func_800E1628(void);
void func_800E933C(void) {
    if ((D_8020AD64->b4A & 4) == 0 && D_8020AD5C->f8 != 0) {
        D_8020AD5C->f258 = D_8020AD5C->f28;
        D_8020AD64->b4A |= 4;
    }
    D_8020AD64->b35 |= 8;
    D_8020AD5C->f104 |= 0x40000;
    if (D_8020AD64->b2D != 0) {
        D_8020AD5C->f18 += D_8020AD64->f194;
        D_8020AD5C->f100 += D_8020AD64->f198;
        D_8020AD5C->f20 += D_8020AD64->f19C;
        D_8020AD64->f194 = D_8020AD64->f198 = D_8020AD64->f19C = 0.0f;
        D_8020AD64->b2D = 0;
    }
    D_8020AD64->b19 &= 0xDF;
    D_8020AD64->b25 &= 0xE7;
    D_8020AD60->f3E = 0;
    func_800DC350(D_8020AE9C, D_8020AD64->b37);
    D_8020AD64->b38 = D_8020AD74->b38;
    if ((D_8020AD5C->f104 & 0x100000) != 0) {
        func_800E903C();
    }
    if ((D_8020AD68->f118[D_8020AD64->f4] & 0x10) != 0) {
        if (D_8020FED4 != 0 &&
            ((D_8020AD64->f4 == 0xC2 && D_8020AD5C->f190 < 50) ||
             (D_8020AD64->f4 == 0xE4 && D_8020AD5C->f190 < 40) ||
             (D_8020AD64->f4 == 0xEE && D_8020AD5C->f190 < 40) ||
             (D_8020AD64->f4 == 0xF4 && D_8020AD5C->f190 < 40) ||
             (D_8020AD64->f4 == 0xFB && D_8020AD5C->f190 < 50))) {
            goto check;
        }
        if (D_8020AD5C->f4 == 17 && (D_8020AD64->f4 == 0xDD || D_8020AD64->f4 == 0xE6)) {
            D_8020AD5C->f104 |= 0x1000;
        }
        if (func_800F1F90() == 1) {
            if ((D_8020AD68->f118[D_8020AD64->f4] & 0x20) != 0) {
                D_8020AD5C->f104 |= 0x100000;
                D_8020AD74->b4A |= 8;
                D_8020AD60->b6 |= 1;
                func_800E903C();
                D_8020AD74->b4A &= 0xF7;
            }
            if ((D_8020AD5C->f188 & 0x3FFF) != 0x3FFF) {
                func_800ED978(D_8020AD5C->f188 & 0x3FFF);
            }
            return;
        }
    }
check:
    if (D_8020AD5C->f190 + 1 == D_8020AD5C->f18C && (D_8020AD64->b4A & 4) != 0) {
        if (D_8020AD64->f4 == 0xF5) {
            if ((D_8020AD5C->f28 = D_8020AD5C->f258 + 180.0f) >= 360.0f) {
                D_8020AD5C->f28 -= 360.0f;
            }
            D_8020AD64->b26 ^= 0x80;
            func_800E1628();
            D_8020AD64->b4A &= 0xFB;
            if ((D_8020AD64->b7D & 0x80) != 0) {
                D_8020AD64->b26 ^= 0x80;
                D_8020AD5C->f28 += 180.0f;
                if (D_8020AD5C->f28 >= 360.0f) {
                    D_8020AD5C->f28 -= 360.0f;
                }
                D_8020AD64->b7D &= 0x7F;
            }
        }
    }
    if (D_8020AD5C->f8 != -1 && D_8020AD5C->f18C == D_8020AD5C->f190 + 1) {
        D_8020AD64->b35 &= 0xF3;
        D_8020AD74->b35 &= 0xF3;
        D_8020AD64->b4A &= 0xF7;
        D_8020AD74->b4A &= 0xF7;
        D_8020AD5C->f104 &= ~0x40000;
    } else {
        D_8020AD64->f8A = D_8020AD64->f4;
        D_8020AD64->f94 = (s32)D_8020AD5C->f28;
    }
}
