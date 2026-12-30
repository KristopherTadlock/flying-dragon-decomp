typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 f0; u8 pad[16]; } Entry18;
extern s32 D_8016B36C;
extern s32 gameTextLayer0;
extern Entry18 D_802140CE[][100];
extern u16 D_80354CEC[];
extern s32 D_80355064;
extern s32 D_8035E830;
extern s32 D_8035EBA0;
extern s32 D_8035EBD0[][4];
extern u8 D_8035EC68[][100];
extern u8 D_8035ED30[][100];
extern u8 D_8035EE00[][100];
extern s32 D_803659AC;
extern void gameWaitFrames(s32);
extern void func_80098A80(s32, s32);
extern void gameResetScreenFadeAndRumble(void);
extern void func_800A0374(s32);
extern void gameLoadSequence(s32);
extern void gameStartLoadedSequence(void);
extern void gameClearSpriteQueue(void);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_8031F22C(s32, s32, s32, s32);
extern void func_8031F450(void);
extern void func_80326CF4(s32 *, s32, s32);
extern void func_80339BC0(s32);
extern s32 func_8033B49C(s32, s32);
extern void func_8033B734(s32);
extern void func_8033B754(s32);
extern void func_8034897C(void);
extern void func_80348A60(s32, s32);
extern void func_80349410(s32, s32, s32, s32);

void func_80349AC0(s32 arg0, s32 arg1) {
    s32 i;
    gameResetScreenFadeAndRumble();
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameWaitFrames(0);
    func_800A0374(0x1C);
    D_8016B36C = 1;
    func_80339BC0(3);
    gameLoadSequence(0x10);
    gameStartLoadedSequence();
    i = 0;
    do {
        func_8033B734(i);
        i++;
    } while (i != 0x40);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 0xC, 0xB5C, 4, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x15, 0xC, 0x226, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x19, 0xC, 0x228, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x1D, 0xC, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x21, 0xC, 0x22C, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 3, 0xC, D_80354CEC[arg1], 0, 0, 0);
    func_80348A60(arg0, arg1);
    if (func_8033B49C(arg0, arg1) != 0) {
        gameDrawTextOrTiles(&gameTextLayer0, 3, 3, 0x6B4, 2, 2, 0x9000);
    }
    func_8031F22C(2, arg1 + 9, 0, 0x87);
    func_80349410(arg0, 0, 1, arg1);
    func_80349410(arg0, 1, 1, arg1);
    func_80349410(arg0, 2, 1, arg1);
    func_80349410(arg0, 3, 1, arg1);
    switch (D_8035E830) {
    case 0:
        D_8035EBA0 = D_803659AC = D_8035EC68[arg0][D_8035EBD0[arg0][0]];
        break;
    case 1:
        D_8035EBA0 = D_803659AC = D_8035ED30[arg0][D_8035EBD0[arg0][1]];
        break;
    case 2:
        D_8035EBA0 = D_803659AC = D_8035EE00[arg0][D_8035EBD0[arg0][2]];
        break;
    case 3:
        D_8035EBA0 = D_803659AC = D_8035EE00[arg0][D_8035EBD0[arg0][3]];
        break;
    }
    if (D_8035EBA0 != 0xFF) {
        D_8035EBA0 = D_802140CE[arg0][D_8035EBA0].f0;
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0xC, 0xE, 0x80EE, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x10, 0x817F, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 3, 0x232, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 5, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 7, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 7, 9, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 6, 1, 0x51E, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x24, 1, 0x520, 2, 2, 0);
    func_8031F450();
    func_8034897C();
    func_8033B754(1);
    func_80326CF4(&D_80355064, D_8035E830, 2);
}
