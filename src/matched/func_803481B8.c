typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x2E5E]; u16 x[2][11][100]; u8 y[2][11][6]; u8 pad2[0x424E-0x4012]; u16 a[2][100][9]; } FE80;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Unk;
extern FE80 D_8020FE80; extern s32 D_80208290; extern u16 D_80354CC0[]; extern Unk D_80353898;
void func_800C1F70(s32 *, s32, s32, s32, s32, s32, s32);
void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80339D10(u16); void func_8033E2AC(s32, s32, s32, s32); void func_8033B754(s32);
void func_803481B8(s32 arg0, s32 arg1) {
    s32 s;
    s32 dummy0;
    func_800C1F70(&D_80208290, 7, 3, 0x232, 2, 2, 0);
    func_800C1F70(&D_80208290, 7, 5, 0x22A, 2, 2, 0);
    func_800C1F70(&D_80208290, 7, 7, 0x230, 2, 2, 0);
    func_800C1F70(&D_80208290, 7, 9, 0x230, 2, 2, 0);
    func_800C1F70(&D_80208290, 6, 1, 0x51E, 2, 2, 0);
    func_800C1F70(&D_80208290, 0x24, 1, 0x520, 2, 2, 0);
    if (D_8020FE80.y[arg0][arg1][0] == 0xFF) {
        func_800C1F70(&D_80208290, 0xD, 3, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x28, 0x48, 0x18, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[arg0][D_8020FE80.y[arg0][arg1][0]][0];
        func_800C1F70(&D_80208290, 0xD, 3, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 0xB, 3, D_80354CC0[func_80339D10(D_8020FE80.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 0x18, 0x28);
    }
    if (D_8020FE80.y[arg0][arg1][1] == 0xFF) {
        func_800C1F70(&D_80208290, 0xD, 5, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x29, 0x48, 0x28, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[arg0][D_8020FE80.y[arg0][arg1][1]][0];
        func_800C1F70(&D_80208290, 0xD, 5, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 0xB, 5, D_80354CC0[func_80339D10(D_8020FE80.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 0x28, 0x29);
    }
    if (D_8020FE80.y[arg0][arg1][2] == 0xFF) {
        func_800C1F70(&D_80208290, 0xD, 7, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2A, 0x48, 0x38, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[arg0][D_8020FE80.y[arg0][arg1][2]][0];
        func_800C1F70(&D_80208290, 0xD, 7, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 0xB, 7, D_80354CC0[func_80339D10(D_8020FE80.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 0x38, 0x2A);
    }
    if (D_8020FE80.y[arg0][arg1][3] == 0xFF) {
        func_800C1F70(&D_80208290, 0xD, 9, 0x80F9, 0, 0, 0);
        func_8033B6C4(0x2B, 0x48, 0x48, 0x10, 0x10, D_80353898.unk0, D_80353898.unk4, D_80353898.unk8, -0x100, 0x400, 0x400);
    } else {
        s = D_8020FE80.a[arg0][D_8020FE80.y[arg0][arg1][3]][0];
        func_800C1F70(&D_80208290, 0xD, 9, s + 0x8000, 0, 5, 0);
        func_800C1F70(&D_80208290, 0xB, 9, D_80354CC0[func_80339D10(D_8020FE80.x[arg0][arg1][s])], 2, 2, 0);
        func_8033E2AC(s, 0x48, 0x48, 0x2B);
    }
    func_8033B754(1);
}
