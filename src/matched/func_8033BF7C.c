typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern char gameTextLayer0[];
extern s32 *D_8016B320;
extern char D_8D76E0[];
extern char D_8D73E0[];
extern s32 D_8035651C[];
extern s32 D_8035AD0C;
extern void func_8033B734(s32);
extern void gameClearTilemapLayer(char *);
extern void gameLzDecompress(char *, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC(s32);
extern void func_8033BA70(s32 *, s32, s32);
extern void func_8033B754(s32);
void func_8033BF7C(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734(i);
    }
    gameClearTilemapLayer(gameTextLayer0); gameLzDecompress(D_8D73E0, *D_8016B320, (s32)D_8D76E0 - (s32)D_8D73E0);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC(arg0);
    func_8033BA70(D_8035651C, D_8035AD0C, 0);
    func_8033B754(0);
}
