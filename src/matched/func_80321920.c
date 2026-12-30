typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u16 mode; s16 flags; s16 x; s16 y; s16 width; s16 height; u8 red; u8 green; u8 blue; u8 alpha; };
extern struct S gameScreenOverlay;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 gameTextLayer0;
extern s32 D_802082A4;
extern s32 gameTextLayer1;
extern s32 D_802082BC;
extern s32 D_8020AAA4;
extern s32 D_8035E77C;
extern void gameWaitFrames(s32);
extern void gameFadeInBlocking(s32, s32);
extern void gameFadeOutBlocking(s32);
extern void func_8009F9A8(s32);
extern void gameLoadSequence(s32);
extern void gameStartLoadedSequence(void);
extern void gameStopSequence(void);
extern void gamePlaySound(s32);
extern void func_800ACA94(void);
extern void gameClearTilemapLayer(s32 *);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void func_80321CB0(s32);
extern void func_80321D50(void);
extern void func_80322108(void);
s32 func_80321920(void) {
    s32 state;
    s32 timer;
    s32 input;
    s32 result[1];
    gameLoadSequence(0x10);
    gameFadeOutBlocking(0xC);
    func_8009F9A8(6);
    gameClearTilemapLayer(&gameTextLayer1);
    gameDrawTextOrTiles(&gameTextLayer0, 0xF, 2, 0x8181, 0, 0, 0);
    func_80322108();
    if (D_8020AAA4 & 0x80) {
        gameDrawTextOrTiles(&gameTextLayer0, 0xC, 0xE, 0xA44, 4, 4, 0);
    } else {
        gameDrawTextOrTiles(&gameTextLayer0, 0xC, 0xE, 0xA40, 4, 4, 0);
    }
    gameDrawTextOrTiles(&gameTextLayer0, 0x10, 0xE, 0xA78, 4, 4, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 0x14, 0xE, 0xB40, 8, 4, 0);
    func_80321D50();
    gameStartLoadedSequence();
    D_802082A4 = D_802082BC = 1;
    gameFadeInBlocking(1, 0xC);
    D_8035E77C = 0;
    result[0] = 0;
    timer = 0;
    state = 0;
    while (1) {
        gameWaitFrames(0);
        switch (state) {
        default:
            break;
        case 0:
            timer++;
            input = gamePadPressed | gamePad2Pressed;
            if ((input & 0x9000) || timer == 0x4000) {
                state++;
            }
            break;
        case 1:
            gameScreenOverlay.mode = 1;
            gameScreenOverlay.flags = 0;
            gameScreenOverlay.x = 0;
            gameScreenOverlay.y = 0;
            gameScreenOverlay.width = 0x140;
            gameScreenOverlay.height = 0xF0;
            gameScreenOverlay.red = gameScreenOverlay.green = gameScreenOverlay.blue = 0;
            gameScreenOverlay.alpha = 0xC0;
            gameDrawTextOrTiles(&gameTextLayer1, 0xC, 0x10, 0x80BE, 0, 0, 0);
            timer = 0;
            gameDrawTextOrTiles(&gameTextLayer1, 0x11, 0x12, 0x80BF, 0, 0, 0);
            gameDrawTextOrTiles(&gameTextLayer1, 0x11, 0x14, 0x80C0, 0, 0, 0);
            func_80321CB0(0);
            state++;
            break;
        case 2:
            input = gamePadPressed | gamePad2Pressed;
            if (input & 0xC00) {
                gamePlaySound(0x1F);
                func_80321CB0(1);
                D_8035E77C ^= 1;
                func_80321CB0(1);
            }
            if (input & 0x8000) {
                gamePlaySound(0x1F);
                state++;
                result[0] = D_8035E77C ^ 1;
            }
            timer = (timer + 1) % 20;
            if (timer < 0xA) {
                func_80321CB0(0);
            } else {
                func_80321CB0(1);
            }
            break;
        }
        if (state == 3) {
            break;
        }
        func_80321D50();
    }
    func_800ACA94();
    gameStopSequence();
    return result[0];
}
