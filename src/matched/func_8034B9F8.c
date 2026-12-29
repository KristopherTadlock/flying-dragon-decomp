typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local;
typedef struct { char pad[0x5FC]; s16 f5FC; s16 f5FE; } Big;
extern s32 D_80209170;
extern char gameTextLayer0[];
extern Big D_8035E158;
extern s32 D_8035ACE4;
extern s32 D_8035ACCC;
extern s32 D_8035ACB4;
extern s32 D_8035ACAC;
extern void gameClearSpriteQueue(void);
extern void func_800CB6A0(s32, Local *);
extern void func_800AB910(s32);
extern void gameWaitFrames(s32);
extern void func_800AB9B4(void);
extern void gameSetTextArchiveStream(char *, s32, s32, s32, s32);
extern void func_8033B734(s32);
extern void func_8033D21C(s32, s32, s32, s32, s32);
extern void func_8033B754(s32);
void func_8034B9F8(void) {
    Local local;
    s32 i;
    gameClearSpriteQueue();
    if (D_80209170 != 0xFF) {
        func_800CB6A0(D_80209170, &local);
        if (D_80209170 < 0xB9 || D_80209170 >= 0xBD) {
            switch (local.unk4) {
            case 0:
            case 1:
                func_800AB910(0x26);
                break;
            case 2:
                func_800AB910(0x27);
                break;
            case 3:
                func_800AB910(0x28);
                break;
            default:
                func_800AB910(0x29);
                break;
            }
            gameWaitFrames(1);
            func_800AB9B4();
        }
        gameSetTextArchiveStream(gameTextLayer0, 4, 0x14, 0xC0A7, 0xB);
        for (i = 0; i < 0x40; i++) {
            func_8033B734(i);
        }
        func_8033D21C(D_80209170, 0x80, 0x50, 0x3F, 1);
        D_8035E158.f5FC = 0x400;
        D_8035E158.f5FE = 0x400;
        func_8033B754(0);
    }
    D_8035ACAC = D_8035ACB4 = D_8035ACCC = D_8035ACE4 = 0;
}
