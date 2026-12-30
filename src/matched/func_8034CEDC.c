typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_802082BC; extern s32 D_802082C0; extern s32 D_802082A4;
extern void gameResetScreenFadeAndRumble(void); extern void gameClearSpriteQueue(void);
extern void func_80098A80(s32, s32); extern void gameWaitFrames(s32);
extern void func_8034CF94(void); extern void func_8034D094(void);
extern void func_800A59BC(s32, s32, s32, s32, s32, void (*)(void), void (*)(void), s32, s32);
void func_8034CEDC(void) {
    gameResetScreenFadeAndRumble(); D_802082A4 = D_802082BC = 0; gameClearSpriteQueue();
    func_80098A80(0, 0); gameWaitFrames(0);
    func_800A59BC(4, 0, 0, 0, 0, func_8034CF94, func_8034D094, 0, 0);
    gameResetScreenFadeAndRumble(); D_802082A4 = D_802082C0 = 0; gameClearSpriteQueue();
    func_80098A80(0, 0); gameWaitFrames(0);
}
