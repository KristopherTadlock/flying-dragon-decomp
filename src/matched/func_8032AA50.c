typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameTextLayer0;
extern void **D_8016B320;
extern s32 D_8016B36C;
extern u8 D_8D7A00[];
extern u8 D_8D7D10[];
void func_8032ABAC(void *);
s32 func_8032AD74(void);
void func_803324C0(void *);
void gameClearSpriteQueue(void);
void gameClearTilemapLayer(void *);
void gameLzDecompress(void *, void *, s32);
void func_803289C4(void);
void func_8032953C(void);
void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
void func_8032AA50(void) {
    u8 buf[8];
    func_8032ABAC(buf);
    if (func_8032AD74() == 0) {
        func_803324C0(buf);
    }
    gameClearSpriteQueue();
    gameClearTilemapLayer(&gameTextLayer0); gameLzDecompress(D_8D7A00, *D_8016B320, D_8D7D10 - D_8D7A00);
    D_8016B36C = 1;
    func_803289C4();
    func_8032953C();
    gameDrawTextOrTiles(&gameTextLayer0, 4, 0x18, 0x8016, 0, 3, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0xD, 0x232, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0xF, 0x22A, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0x11, 0x230, 2, 2, 0);
    gameDrawTextOrTiles(&gameTextLayer0, 5, 0x13, 0x230, 2, 2, 0);
}
