typedef int s32;
extern s32 D_8035EB38;
extern s32 D_8035EB48;
extern s32 D_8035EB4C;
extern s32 D_8035EB50;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
extern s32 gameTextLayer0;
void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
void func_800AC384(s32);
void func_800A56BC(s32);
void func_8032E65C(s32 arg0, s32 arg1) {
    s32 *state;
    s32 *timer;
    if (arg0 == 0) {
        timer = &D_8035EB4C;
        state = &D_8035EB38;
    } else {
        timer = &D_8035EB50;
        state = &D_8035EB48;
    }
    switch (*state) {
    case 0:
        gameTilemapFillRect(&gameTextLayer0, 4, 5, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 5, 0x8039, 0, 3, 0);
        gameTilemapFillRect(&gameTextLayer0, 4, 0x17, 0x22, 4, 0xFFFF);
        gameDrawTextOrTiles(&gameTextLayer0, 4, 0x17, 0x8039, 0, 3, 0);
        (*state)++;
        *timer = 0x3C;
        break;
    case 1:
        (*timer)--;
        if (*timer == 0) {
            (*state)++;
        }
        break;
    case 2:
        func_800AC384(0xB9);
        func_800A56BC(0x10);
        (*state)++;
        break;
    case 3:
        if (arg0 == 0) {
            D_8035EB08 = 0xB;
            D_8035EB0C = 0x10;
        } else {
            D_8035EB0C = 0xB;
            D_8035EB08 = 0x10;
        }
        *state = 0;
        break;
    }
}
