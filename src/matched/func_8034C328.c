typedef int s32;
typedef unsigned short u16;

extern s32 D_80209170;
extern u16 D_8035E158[];
extern char gameTextLayer0[];
extern s32 D_8035ACDC;
extern s32 D_8035ACD4;
extern s32 D_8035ACC4;
extern s32 D_8035ACB4;
extern s32 D_8035ACAC;
extern void func_8033B734(s32);
extern void func_8033E048(s32, s32, s32, s32);
extern void func_8033B754(s32);
extern void gameSetTextArchiveStream(char *, s32, s32, s32, s32);
void func_8034C328(void)
{
    s32 i;
    if (D_80209170 != 0xFF) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734(i);
        }
        func_8033E048(D_80209170, 0x80, 0x50, 0x3F);
        D_8035E158[0x2FE] = 0x400;
        D_8035E158[0x2FF] = 0x400;
        func_8033B754(0);
        gameSetTextArchiveStream(gameTextLayer0, 4, 0x14, 0xC164, 11);
    }
    D_8035ACAC = D_8035ACB4 = D_8035ACC4 = D_8035ACD4 = D_8035ACDC = 0;
}
