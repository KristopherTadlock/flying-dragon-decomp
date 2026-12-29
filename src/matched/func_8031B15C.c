typedef int s32;
extern s32 D_80123134;
extern s32 D_802082C0;
extern s32 D_802082BC;
extern s32 D_802082A4;
extern s32 D_8020FED4;
extern s32 D_80122420;
extern s32 D_80122424;
extern s32 D_80351570;
extern s32 D_8035156C;
extern s32 D_80351574;
extern char D_8035A7E8[];
extern char D_8035A920[];
extern char D_8035AA10[];
extern char D_8035AC48[];
extern char D_8035AC60[];
extern char D_8035AC78[];
extern char D_8035A780[];
extern char D_8035A798[];
void func_800AE02C(void);
void func_80098A80(void *, s32);
void func_80122300(void);
void func_800ACB18(s32, s32, s32);
char *func_8031B484(s32, char *);
s32 gameTilemapLayerInit(char *, char *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8031B744(void);
void func_8031B15C(void) {
    char *p;
    func_800AE02C();
    func_80098A80(func_8031B744, 0);
    D_80123134 = 1;
    D_802082A4 = D_802082BC = D_802082C0 = 0;
    func_80122300();
    func_800ACB18(0x7D0, 0x32, 0);
    if (!D_8020FED4) {
        func_8031B484(0, D_8035A7E8);
        p = func_8031B484(1, D_8035A920);
        gameTilemapLayerInit(D_8035AA10, p + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
        func_8031B484(2, D_8035AC48);
        func_8031B484(3, D_8035AC60);
    } else {
        p = func_8031B484(4, D_8035A7E8);
        gameTilemapLayerInit(D_8035A920, p + 0x18, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
        func_8031B484(5, D_8035AA10);
        func_8031B484(6, D_8035AC48);
        func_8031B484(7, D_8035AC60);
    }
    func_8031B484(5, D_8035AC78);
    D_80351570 = 1;
    D_8035156C = 1;
    func_8031B484(8, D_8035A780);
    func_8031B484(9, D_8035A798);
    D_80351574 = 1;
}
