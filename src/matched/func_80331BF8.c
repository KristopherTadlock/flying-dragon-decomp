typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 unk0[9]; } H9;
typedef struct { u16 unk0[100]; } H100;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Unk;
typedef struct { u8 pad[0x2E5E]; u16 x[2][11][100]; u8 y[2][11][6]; u8 pad2[0x424E-0x4012]; u16 a[2][100][9]; } FE80;
extern FE80 D_8020FE80;
extern s32 D_80208290;
extern s32 D_8020C038;
extern u16 D_80354CC0[];
extern u16 D_80354D1C[];
extern Unk D_80353898;
extern s32 D_8035EB5C;
extern u8 D_8035EB5F;
void func_8033B734(s32);
void func_8032765C(u8 *, u8);
void func_800C1F70(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(s32);
void func_8033E2AC(s32, s32, s32, s32);
void func_80335AA0(s32, s32, s32, s32, s32, s32);
s32 func_8033A01C(s32, s32, u8);
s32 func_80339D50(s32);
void func_80331BF8(u8 *arg0) {
    s32 i;
    s32 s;
    s32 a2;
    s32 a3;
    s32 t0;
    s32 v1;
    s32 sum;
    for (i = 0; i < 0x40; i++) {
        func_8033B734(i);
    }
    func_8032765C(arg0, D_8035EB5F);
    i = arg0[0];
    if (i == 0xFF) {
        func_800C1F70(&D_80208290, 0xB, 0xD, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x28, 0x38, 0x68, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][i][0];
        func_800C1F70(&D_80208290, 0xB, 0xD, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 9, 0xD, D_80354CC0[func_80339D10((i = D_8020FE80.x[D_8020C038][D_8035EB5C][s], i))], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x68, 0x28);
    }
    i = arg0[1];
    if (i == 0xFF) {
        func_800C1F70(&D_80208290, 0xB, 0xF, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x29, 0x38, 0x78, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][i][0];
        func_800C1F70(&D_80208290, 0xB, 0xF, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 9, 0xF, D_80354CC0[func_80339D10((i = D_8020FE80.x[D_8020C038][D_8035EB5C][s], i))], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x78, 0x29);
    }
    i = arg0[2];
    if (i == 0xFF) {
        func_800C1F70(&D_80208290, 0xB, 0x11, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2A, 0x38, 0x88, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][i][0];
        func_800C1F70(&D_80208290, 0xB, 0x11, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 9, 0x11, D_80354CC0[func_80339D10((i = D_8020FE80.x[D_8020C038][D_8035EB5C][s], i))], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x88, 0x2A);
    }
    i = arg0[3];
    if (i == 0xFF) {
        func_800C1F70(&D_80208290, 0xB, 0x13, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2B, 0x38, 0x98, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[D_8020C038][i][0];
        func_800C1F70(&D_80208290, 0xB, 0x13, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 9, 0x13, D_80354CC0[func_80339D10((i = D_8020FE80.x[D_8020C038][D_8035EB5C][s], i))], 2, 2, 0);
        func_8033E2AC(s, 0x38, 0x98, 0x2B);
    }
    v1 = 0xFF;
    t0 = 0xFF;
    a3 = 0xFF;
    a2 = 0xFF;
    if (arg0[0] != 0xFF) {
        a2 = D_8020FE80.a[D_8020C038][arg0[0]][0];
    }
    if (arg0[1] != 0xFF) {
        a3 = D_8020FE80.a[D_8020C038][arg0[1]][0];
    }
    if (arg0[2] != 0xFF) {
        t0 = D_8020FE80.a[D_8020C038][arg0[2]][0];
    }
    if (arg0[3] != 0xFF) {
        v1 = D_8020FE80.a[D_8020C038][arg0[3]][0];
    }
    func_80335AA0(1, 0xFF, a2, a3, t0, v1);
    sum = func_8033A01C(D_8020C038, D_8035EB5C, arg0[0]);
    sum = func_8033A01C(D_8020C038, D_8035EB5C, arg0[1]) + sum;
    sum = func_8033A01C(D_8020C038, D_8035EB5C, arg0[2]) + sum;
    func_800C1F70(&D_80208290, 0x19, 4, D_80354D1C[func_80339D50(func_8033A01C(D_8020C038, D_8035EB5C, arg0[3]) + sum)], 2, 2, 0);
}
