typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer1;
extern s32 gameTextLayer0;
extern u16 D_80373B44;
extern s32 D_8037286C;
extern s32 D_802082BC;
extern s32 D_802082A4;
extern s32 D_8020C038;
extern s32 gamePad2Pressed;
extern s32 gamePadPressed;
extern void func_800A0374(s32);
extern void gameLoadOv0LayerChunk(s32, s32 *);
extern void gameClearTilemapLayer(s32 *);
extern void gameDrawTextOrTiles(s32 *, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
extern void gameFadeInBlocking(s32, s32);
extern void gamePlaySound(s32);
extern void gameWaitFrames(s32);
extern void gameFadeOutBlocking(s32);
extern void func_80098A80(s32, s32);
s32 func_8036DA50(s32 arg0) {
    u16 buf[7];
    s32 var_v0;
    u32 var_s0;
    func_800A0374(0x20);
    gameLoadOv0LayerChunk(2, &gameTextLayer1);
    gameClearTilemapLayer(&gameTextLayer1);
    switch (arg0) {
    case 0:
        gameDrawTextOrTiles(&gameTextLayer1, 3, 1, 0x104, 0xE, 1, 0);
        gameDrawTextOrTiles(&gameTextLayer1, 3, 2, 0x118, 0xE, 1, 0);
        gameDrawTextOrTiles(&gameTextLayer1, 3, 3, 0x12C, 0xE, 1, 0);
        break;
    case 1:
        gameDrawTextOrTiles(&gameTextLayer1, 3, 1, 0x140, 0xE, 1, 0);
        gameDrawTextOrTiles(&gameTextLayer1, 3, 2, 0x154, 0xE, 1, 0);
        gameDrawTextOrTiles(&gameTextLayer1, 3, 3, 0x168, 0xE, 1, 0);
        break;
    }
    gameDrawGlyphStream(&gameTextLayer0, 10, 10, &D_80373B44);
    D_802082A4 = D_802082BC = D_8037286C = 1;
    gameFadeInBlocking(1, 12);
    var_s0 = 1;
    while (1) {
        var_v0 = D_8020C038 == 0 ? gamePadPressed : gamePad2Pressed;
        if (var_v0 & 0x8000) {
            break;
        }
        if (var_v0 & 0x800) {
            if (var_s0 == 0) {
                var_s0++;
                gamePlaySound(0x1F);
            }
        }
        if (var_v0 & 0x400) {
            if (var_s0 != 0) {
                var_s0--;
                gamePlaySound(0x1F);
            }
        }
        buf[0] = var_s0 == 1 ? 0xF3 : 0xFFFA;
        buf[1] = 0xFFFD;
        buf[2] = 0xFFFD;
        buf[3] = var_s0 == 0 ? 0xF3 : 0xFFFA;
        buf[4] = 0xFFFC;
        gameDrawGlyphStream(&gameTextLayer0, 10, 14, buf);
        gameWaitFrames(1);
    }
    gamePlaySound(0x1F);
    gameFadeOutBlocking(12);
    D_802082A4 = D_802082BC = D_8037286C = 0;
    func_80098A80(0, 0);
    return var_s0;
}
