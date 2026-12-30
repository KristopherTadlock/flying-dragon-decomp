typedef int s32;
extern s32 D_802082A4;
extern char gameTextLayer0[];
extern char D_8035651C[];
extern s32 D_8035AD0C;
extern void func_8033B734(s32);
extern void gameFadeOutBlocking(s32);
extern void gameUnloadFontChunk(void);
extern void gameClearSpriteQueue(void);
extern void func_80098A80(s32, s32);
extern void gameWaitFrames(s32);
extern void func_800A0374(s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC(s32);
extern void func_8033BA70(char *, s32, s32);
extern void func_8033B754(s32);
extern void gameFadeInBlocking(s32, s32);
void func_8033C6E8(s32 a0)
{
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734(i);
    }
    gameFadeOutBlocking(0x30);
    D_802082A4 = 0;
    gameUnloadFontChunk();
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameWaitFrames(1);
    func_800A0374(6);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC(a0);
    func_8033BA70(D_8035651C, D_8035AD0C, 0);
    func_8033B754(0);
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0x30);
}
