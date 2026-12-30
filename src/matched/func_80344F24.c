typedef int s32;
extern char gameTextLayer0[];
extern s32 D_80357B30[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_80344F24(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 x;
    s32 i;
    s32 rem;
    x = a2 * 2 - 2;
    i = 0;
    gameTilemapFillRect(gameTextLayer0, a0, a1, x, 2, 0xFFFF);
    while (1) {
        rem = a3 % 10;
        a3 /= 10;
        if (rem == 0 && a3 == 0 && i > 0) {
            break;
        }
        gameDrawTextOrTiles(gameTextLayer0, a0 + x, a1, D_80357B30[rem], 0, 0, 0);
        x -= 2;
        i++;
    }
}
