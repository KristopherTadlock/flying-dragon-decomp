typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8016B310;
extern s32 gameTextLayer0;
extern s32 D_8020C038;
extern s32 D_80354FF4;
extern u16 D_8035513C[];
extern s32 D_8035E780;
void gameWaitFrames(s32);
void gamePlaySound(s32);
void gameTilemapFillRect(s32 *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
void func_8031F450(void);
void func_80326CF4(s32 *, s32, s32);
void func_803315A8(s32 *, s32, s32, s32, s32, s32);
s32 func_8032A62C(void) {
    s32 buttons;
    s32 result;
    func_803315A8(&D_8016B310, 3, 0xB, 0xB, 4, 0);
    gameTilemapFillRect(&gameTextLayer0, 3, 0xB, 0x14, 8, 0xFFFF);
    gameWaitFrames(0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0xB, 0x80EE, 0, 0, 0x9000);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0xD, 0x80F2, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0xF, 0x80F3, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0x11, 0x8139, 0, 0, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, D_8035513C[D_8035E780], 0, 3, 0);
    func_80326CF4(&D_80354FF4, D_8035E780, 0);
    func_8031F450();
    while (1) {
        gameWaitFrames(0);
        if (D_8020C038 == 0) {
            buttons = gamePadPressed;
        } else {
            buttons = gamePad2Pressed;
        }
        if (buttons & 0x8000) {
            gamePlaySound(0x1F);
            result = D_8035E780 + 1;
            break;
        }
        if (buttons & 0x4000) {
            gamePlaySound(0xC9);
            result = 0;
            break;
        }
        if (buttons & 0xC00) {
            gamePlaySound(0x1F);
            func_80326CF4(&D_80354FF4, D_8035E780, 1);
            if (buttons & 0x800) {
                if (D_8035E780 == 0) {
                    D_8035E780++;
                }
                D_8035E780--;
            } else {
                if (D_8035E780 == 2) {
                    D_8035E780--;
                }
                D_8035E780++;
            }
            func_80326CF4(&D_80354FF4, D_8035E780, 0);
            gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, D_8035513C[D_8035E780], 0, 3, 0);
        }
        func_80326CF4(&D_80354FF4, D_8035E780, 0);
        func_8031F450();
    }
    return result;
}
