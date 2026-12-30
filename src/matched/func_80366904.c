typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameScreenFadeMode; extern s32 gamePaletteCycleState; extern s32 D_80372868; extern s32 D_80372864; extern s32 D_8037286C; extern s32 D_80372874;
extern s32 D_802082C0; extern s32 D_802082BC; extern s32 D_802082A4; extern s32 D_8016B338;
extern u8 D_80375C80; extern u8 D_8012246C; extern u8 D_80122470; extern u8 D_80122474;
extern s32 D_80123134; extern u32 D_80372860;
void func_80098A80(); void func_80098AF0(s32); void gameClearSpriteQueue(void); void gameHeapReset(void);
void gameLoadOv0LayerChunk(s32, void *); void func_80368600(void);
void gameFadeInBlocking(s32, s32); void gameWaitFrames(s32); void gameFadeOutBlocking(s32);
void func_80366904(void) {
    D_802082A4 = D_802082BC = D_802082C0 = D_80372874 = D_8037286C = D_80372864 = D_80372868 = gamePaletteCycleState = gameScreenFadeMode = 0;
    D_8016B338 = 0;
    func_80098A80(0, 0, &D_80372868, &D_80372864);
    func_80098AF0(0);
    gameClearSpriteQueue();
    gameHeapReset();
    gameLoadOv0LayerChunk(9, &D_80375C80);
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0;
    func_80098A80(func_80368600, 0);
    D_80123134 = 1;
    D_80372860 = 1;
    gameFadeInBlocking(0, 9);
    gameWaitFrames(0xF);
    gameFadeOutBlocking(9);
    D_80372860 = 0;
    func_80098A80(0, 0);
}
