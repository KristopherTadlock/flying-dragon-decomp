typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32; typedef double f64;
typedef struct {
    char pad0[4]; s32 unk4; char pad8[0x1E]; u8 unk26; char pad27; f32 unk28;
    char pad2C[0x1B]; u8 unk47; char pad48[2]; u8 unk4A; char pad4B[0x2B]; u8 unk76; char pad77; u8 unk78; char pad79; u8 unk7A;
    char pad7B[9]; s16 unk84; char pad86[0x12]; s32 unk98; s32 unk9C; union { s32 unkA0; struct { char x[3]; u8 unkA3; }; };
    char padA4[0x4C]; u8 unkF0; char padF1[3]; s32 unkF4; char padF8[0xC]; s32 unk104;
    char pad108[0x20]; u16 unk128; char pad12A[2]; s16 unk12C; s16 unk12E;
    char pad130[0x14]; u8 unk144; char pad145[0x3B]; s32 unk180;
    char pad184[0x65]; s8 unk1E9; char pad1EA[9]; s8 unk1F3; char pad1F4[0x64]; f32 unk258;
} S;
typedef struct { char pad0[0x54]; s32 unk54; s32 unk58; } T;
extern S *D_8020AD5C; extern S *D_8020AD60; extern S *D_8020AD64; extern S *D_8020AD6C; extern S *D_8020AD70; extern S *D_8020AD74;
extern s32 D_8020AE74; extern s32 D_8020AE78; extern s32 D_8020AE7C; extern s32 D_8020AE80;
extern s32 D_8020C050; extern s32 D_8020C104; extern T D_8020FE80; extern s32 D_8020FED8;
s32 func_800D60E8(s32, S *, s32 *, S **);
void func_800D6210(s16 *, s8, s8, s32);
f32 func_801021B0(f32);
void func_800F83C4(s32 arg0) {
    s32 v0; s32 a0b; S *p;
    D_8020AD70->unk76 &= 0xEF;
    D_8020AD70->unk76 |= (D_8020AD64->unk26 & 0x80) >> 3;
    D_8020AD6C->unk258 = 0.0f;
    if (!(D_8020C050 & 0x80) && (D_8020AD74->unk7A & 0x10)) {
        if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
            (&D_8020AD74->unkF4)[D_8020AD74->unk144] = D_8020AD5C->unk12E;
            if (D_8020AD74->unk144 < 0x13) D_8020AD74->unk144++;
        }
        D_8020AD74->unk7A &= 0xEF;
    }
    if (arg0 == 0) { D_8020AE7C = D_8020AD5C->unk12C; p = D_8020AD6C; }
    else { p = D_8020AD6C; D_8020AE7C = p->unk12C; }
    D_8020AE80 = D_8020AD5C->unk128;
    D_8020AE74 = 0;
    if (D_8020AD64->unk78 & 1) D_8020AE7C += D_8020AE7C >> 1;
    if ((p->unk4 == 0x11) && (D_8020AD70->unkA3 & 0x40)) D_8020AE74 = 0x24;
    if ((D_8020AD5C->unk4 == 0x11) && (D_8020AD60->unkA3 & 0x40)) D_8020AE78 = 0x24;
    v0 = (D_8020AE7C * 9) / 10;
    p->unk258 = p->unk28;
    if (v0 >= 0xC9) v0 = 0xC8;
    v0 = func_800D60E8(v0, p, &D_8020AE7C, &D_8020AD64);
    D_8020AD70->unk84 = v0;
    D_8020AD74->unk47 += v0 + 0xF;
    D_8020AD74->unk47 = v0 >> 1;
    v0 = (s32)func_801021B0((f32)(v0 * 0x2D));
    if (D_8020AD74->unk47 >= v0) D_8020AD74->unk47 = v0;
    if (D_8020FE80.unk54 == 0) {
        a0b = D_8020AD74->unk47;
        if (D_8020AD74->unk180 != 0) {
            if (a0b >= 4) D_8020AD74->unk47 = a0b - 2;
            else D_8020AD74->unk47 = 1;
        } else if (a0b >= 8) D_8020AD74->unk47 = a0b - 6;
        else D_8020AD74->unk47 = 1;
    }
    if (D_8020FE80.unk54 == 0) D_8020AD74->unk47 *= 2;
    if (D_8020FE80.unk54 != 0) {
        D_8020AD70->unk84 = (s16)((f64)D_8020AD70->unk84 * 0.5);
        if (D_8020AD70->unk84 == 0) D_8020AD70->unk84 = 1;
    }
    if (D_8020FE80.unk54 != 0) func_800D6210(&D_8020AD70->unk84, D_8020AD64->unk1E9, D_8020AD74->unk1F3, 1);
    if ((D_8020FE80.unk58 == 1) && (D_8020C104 == 0) && ((D_8020AD5C->unk104 & 0x100000) || (D_8020AD6C->unk104 & 0x100000)) && (D_8020AD64->unk4A & 8)) {
        D_8020AD74->unk98++;
        D_8020AD74->unk9C += D_8020AD70->unk84;
        (&D_8020AD74->unkA0)[D_8020AD74->unkF0] = D_8020AD70->unk84;
        if (D_8020AD74->unkF0 < 0x13) D_8020AD74->unkF0++;
    }
}
