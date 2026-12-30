typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char unk0[4]; u8 unk4; char unk5[0x13]; } Local;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big;
extern s32 D_8035ACF4;
extern s32 gameTextSubstIndexB;
extern s32 D_80209170;
extern char gameTextLayer0[];
extern Big D_8035E158;
extern s32 D_8020C2C8;
extern s32 D_8035ACF0;
extern s32 D_8035ACB4;
extern s32 D_8035ACAC;
extern void func_800CB6A0(s32, Local *);
extern void gameLoadSequence(s32);
extern void gameWaitFrames(s32);
extern void gameStartLoadedSequence(void);
extern void gameSetTextArchiveStream(char *, s32, s32, s32, s32);
extern void func_8033E048(s32, s32, s32, s32);
extern void gamePlaySound(s32);
extern void func_8033B754(s32);
void func_8034C6EC(void) {
    Local local;
    if (D_8035ACF4 == 0) {
        func_800CB6A0(gameTextSubstIndexB, &local);
        switch (local.unk4) {
        case 0:
        case 1:
            gameLoadSequence(0x26);
            break;
        case 2:
            gameLoadSequence(0x27);
            break;
        case 3:
            gameLoadSequence(0x28);
            break;
        default:
            gameLoadSequence(0x29);
            break;
        }
        gameWaitFrames(1);
        gameStartLoadedSequence();
        gameSetTextArchiveStream(gameTextLayer0, 4, 0x14, 0xC13C, 0xB);
        func_8033E048(gameTextSubstIndexB, 0x80, 0x50, 0x3F);
        D_8035E158.f5FC = 0x400;
        D_8035E158.f5FE = 0x400;
    } else {
        gameSetTextArchiveStream(gameTextLayer0, 4, 0x14, 0xC13D, 0xB);
        func_8033E048(D_80209170, 0x80, 0x50, 0x3F);
        D_8035E158.f5FC = 0x400;
        D_8035E158.f5FE = 0x400;
    }
    D_8020C2C8 = 0;
    if (D_8035ACF4 == 0) {
        gamePlaySound(0x8E);
    } else {
        gamePlaySound(0xC9);
    }
    D_8020C2C8 = 1;
    func_8033B754(0);
    D_8035ACAC = D_8035ACB4 = D_8035ACF0 = 0;
}
