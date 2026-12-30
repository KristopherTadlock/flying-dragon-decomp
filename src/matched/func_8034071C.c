typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_803659CC;
extern s32 D_803659D0;
extern s32 D_8035A7AC;
extern char gameTextLayer0[];
extern s32 D_8035A900[];
extern u16 *gameTextStreamPtr;
void gameSetTextArchiveStream(char *, s32, s32, s32, s32);
void gameClearTextRect(char *, s32, s32, s32);
void gameWaitFrames(s32);
void func_80343D70(s32);
s32 gameStepTextStream(char *, s32, s32, s32, s32, s32);
void func_80340890(u16);
typedef struct { s16 f0; u16 f2; } Arg;
void func_8034071C(Arg arg) {
    if (arg.f2 == 0xFFFF) {
        return;
    }
    switch (arg.f2) {
    case 0x11:
        if (D_803659CC != 0) {
            return;
        }
        D_803659CC = 1;
        break;
    case 0x34:
        if (D_803659D0 != 0) {
            return;
        }
        D_803659D0 = 1;
        break;
    case 0x37:
        if (D_8035A7AC != 0) {
            return;
        }
        D_8035A7AC = 1;
        break;
    default:
        break;
    }
    gameSetTextArchiveStream(gameTextLayer0, 4, 0x14, arg.f2, 4);
    gameClearTextRect(gameTextLayer0, 4, 0x14, 5);
    D_8035A900[5] = 1;
    while (1) {
        gameWaitFrames(1);
        func_80343D70(0);
        if (gameStepTextStream(gameTextLayer0, 4, 0x14, 0, 4, 0) != 0) {
            break;
        }
        if (*gameTextStreamPtr != 0xFFFB) {
            D_8035A900[5] = 1;
        } else {
            D_8035A900[5] = 0;
        }
    }
    D_8035A900[5] = 0;
    func_80340890(arg.f2);
}
