typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 *D_8016B320;
extern s32 gameTextLayer0[];
extern s32 D_8020C038;
extern s32 D_80354FD4[];
extern u16 D_803551D0[];
extern s32 D_8035E788;
struct E { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; s32 i; s32 j; };
extern struct E D_8035EBA8;
extern char D_8D6B10[];
extern char D_8D6E00[];
void gameWaitFrames(s32);
void gameLzDecompress(char *, s32, s32);
void gamePlaySound(s32);
void gameClearTilemapLayer(s32 *);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_80326CF4(s32 *, s32, s32);
void func_803303A8(s32, s32);
void func_8033048C(void);
s32 func_8032B5B8(void) {
    s32 sum;
    s32 var_s0;
    s32 var_a1;
    s32 ret;
    s32 i;
    gameClearTilemapLayer(gameTextLayer0); gameLzDecompress(D_8D6B10, *D_8016B320, D_8D6E00 - D_8D6B10);
    gameDrawTextOrTiles(gameTextLayer0, 6, 4, 0x80C9, 0, 0, 0x9000);
    if (D_8020C038 == 0) {
        gameDrawTextOrTiles(gameTextLayer0, 0x1C, 3, 0x84C, 6, 4, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1C, 3, 0x852, 6, 4, 0);
    }
    func_803303A8(D_8020C038, 1);
    func_8033048C();
    gameDrawTextOrTiles(gameTextLayer0, 6, 6, 0x80CC, 0, 0, 0);
    sum = D_8035EBA8.d + D_8035EBA8.a + D_8035EBA8.b + D_8035EBA8.c;
    gameDrawTextOrTiles(gameTextLayer0, 0x11, 6, sum + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x14, 6, 0x634, 1, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x15, 6, 0xE064, 3, 1, 0x9000);
    gameDrawTextOrTiles(gameTextLayer0, 6, 8, 0x80CD, 0, 0, 0);
    sum = D_8035EBA8.i + D_8035EBA8.e + D_8035EBA8.f + D_8035EBA8.g + D_8035EBA8.h;
    gameDrawTextOrTiles(gameTextLayer0, 0x11, 8, sum + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x14, 8, 0x634, 1, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x15, 8, 0xE055, 3, 1, 0x9000);
    gameDrawTextOrTiles(gameTextLayer0, 6, 0xA, 0x80CE, 0, 0, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x11, 0xA, D_8035EBA8.j + 0xE000, 3, 1, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x14, 0xA, 0x634, 1, 2, 0);
    gameDrawTextOrTiles(gameTextLayer0, 0x15, 0xA, 0xE00F, 3, 1, 0x9000);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x15, D_803551D0[D_8035E788], 0, 3, 0);
    func_80326CF4(D_80354FD4, D_8035E788, 0);
    i = 0;
    while (1) {
        gameWaitFrames(0);
        if (D_8020C038 == 0) {
            var_s0 = gamePadPressed;
        } else {
            var_s0 = gamePad2Pressed;
        }
        if (var_s0 & 0x8000) {
            gamePlaySound(0x1F);
            ret = 1;
            break;
        } else if (var_s0 & 0x4000) {
            gamePlaySound(0xC9);
            ret = 0;
            break;
        } else {
            if (var_s0 & 0xC00) {
                gamePlaySound(0x1F);
                func_80326CF4(D_80354FD4, D_8035E788, 1);
                if (var_s0 & 0x800) {
                    var_a1 = D_8035E788;
                    var_s0 = 0;
                    if (var_a1 == 0) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788 = var_a1 - 1;
                    }
                } else {
                    var_a1 = D_8035E788;
                    var_s0 = 0;
                    if (var_a1 == 2) {
                        var_s0 = 0x80;
                    } else {
                        var_a1 = D_8035E788 = var_a1 + 1;
                    }
                }
                func_80326CF4(D_80354FD4, var_a1, 0);
                if (var_s0 != 0x80) {
                    gameDrawTextOrTiles(gameTextLayer0, 4, 0x15, D_803551D0[D_8035E788], 0, 3, 0);
                }
            }
            i++;
            i %= 20;
            func_80326CF4(D_80354FD4, D_8035E788, 0);
        }
    }
    return ret;
}
