typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gamePadPressed; extern s32 gamePad2Pressed; extern char gameTextLayer0[];
extern s32 D_802082A4; extern s32 D_802082C0; extern s32 D_8020AAA4; extern s32 D_8020AAA8;
extern s32 D_8020ACD0; extern s32 D_8020ACD4; extern s32 D_8020ACDC; extern s32 D_8020ACE0;
extern s32 D_8020ACE4; extern s32 D_8020ACE8; extern s32 D_8020C038;
extern u16 D_80353834[]; extern s32 D_803574AC[]; extern u16 D_803574D8[];
extern s32 D_8035E12C; extern s32 D_8035E134;
void gameWaitFrames(s32); void func_80098A80(s32, s32); void gameFadeInBlocking(s32, s32);
void gameFadeOutBlocking(s32); void func_8009F9A8(s32); void gameLoadSequence(s32);
void gameStartLoadedSequence(void); void gameStopSequence(void); void gameClearSpriteQueue(void);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_8031EFC8(s32); void func_8031F22C(s32, s32, s32, s32);
void func_80324688(void); void func_8033B358(void);
s32 func_803454F0(s32, s32); s32 func_803462DC(s32, s32, s32);
void func_8034503C(void) {
    s32 i;
    s32 v;
    D_8035E12C = D_8020ACD0;
    D_8035E134 = D_8020ACD4;
    D_8020AAA4 = D_8020ACE0;
    D_8020AAA8 = D_8020ACE4;
    gameStopSequence();
    gameWaitFrames(0);
    gameFadeOutBlocking(0xC);
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameWaitFrames(0);
    func_8009F9A8(7);
    gameDrawTextOrTiles(gameTextLayer0, 0xA, 2, 0x804C, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 2, 3, 0x9CC, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x24, 3, 0x9CE, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 6, 0x10, D_80353834[D_803574AC[D_8035E12C]], 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x18, 0x10, D_80353834[D_803574AC[D_8035E134]], 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0xE, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x16, 0xE, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x1A, 0x12, 0x809D, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x1E, 0x12, 0x809E, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x14, 0x956, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0xB, 0x18, 0x954, 2, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x16, D_803574D8[D_8020ACDC], 0, 0, 0);
    func_8031EFC8(3);
    func_8031F22C(0, D_8035E12C, 0, 0x8F);
    if (D_8020ACE8 == 2) {
        func_8031F22C(1, D_8035E134, 1, 0x11);
    }
    func_803462DC(0, D_8035E12C, D_8020AAA4);
    func_80324688();
    gameLoadSequence(0x10);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0xC);
    func_8033B358();
    i = 0;
    while (1) {
        gameWaitFrames(0);
        if (D_8020C038 == 0) {
            v = gamePadPressed;
        } else {
            v = gamePad2Pressed;
        }
        v = func_803454F0(D_8020ACE8, v);
        D_8020ACE8 = v;
        if ((v == 0x80) || (v == 0xFF)) {
            break;
        }
        func_80324688();
        i = (i + 1) % 20;
        if (i < 0xA) {
            if (D_8020ACE8 == 1) {
                func_803462DC(1, D_8035E12C, D_8020AAA4);
            }
            if (D_8020ACE8 == 2) {
                func_803462DC(1, D_8035E134, D_8020AAA8);
            }
        } else {
            if (D_8020ACE8 == 1) {
                func_803462DC(0, D_8035E12C, D_8020AAA4);
            }
            if (D_8020ACE8 == 2) {
                func_803462DC(0, D_8035E134, D_8020AAA8);
            }
        }
    }
    D_8020ACD0 = D_8035E12C;
    D_8020ACD4 = D_8035E134;
    D_8020ACE0 = D_8020AAA4;
    D_8020ACE4 = D_8020AAA8;
    gameFadeOutBlocking(0xC);
    D_802082A4 = D_802082C0 = 0;
    gameClearSpriteQueue();
    func_80098A80(0, 0);
}
