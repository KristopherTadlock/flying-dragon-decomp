typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s16 D_80123138;
extern s32 D_80209170[];
extern s32 gameTextSubstIndexA;
extern s32 gameTextSubstIndexB;
extern s32 D_8020FE80[];
extern s32 D_8035ACF4;
void gameWaitFrames(s32);
void gameSetScreenFadeState(s32);
void func_800A59BC(s32, s32, s32, s32, s32, void *, void *, s32, s32);
void gameLoadSequence(s32);
void gameStartLoadedSequence(void);
void func_8034C328(void);
void func_8034C404(void);
void func_8034C6EC(void);
void func_8034C894(void);
void func_8034CDCC(void);
void func_8034C1E4(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;
    s32 z;
    if (arg2 == 0) {
        x = D_8020FE80[87];
        y = D_8020FE80[88];
        z = D_8020FE80[89];
    } else {
        x = D_8020FE80[90];
        y = D_8020FE80[91];
        z = D_8020FE80[92];
    }
    gameLoadSequence(0x2E);
    gameWaitFrames(1);
    gameStartLoadedSequence();
    gameTextSubstIndexA = D_80209170[0] = arg0;
    gameTextSubstIndexB = arg1;
    func_800A59BC(2, 0, x, y, z, func_8034C328, func_8034C404, 0, 0);
    gameSetScreenFadeState(1);
    func_8034CDCC();
    D_80123138 = 0xFF;
    func_800A59BC(3, D_8035ACF4 ^ 1, x, y, z, func_8034C6EC, func_8034C894, 0, 0);
}
