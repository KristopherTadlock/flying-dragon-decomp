
typedef unsigned short u16;
typedef int s32;
extern s32 D_8035F8A0[];
extern char gameTextLayer0[];
extern u16 D_80352A6C[];
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);

void func_8031D6FC(s32 arg0, s32 arg1) {
    if (arg0 & 0x200) {
        if (D_8035F8A0[arg1] == 0) {
            D_8035F8A0[arg1] = 1;
        }
        D_8035F8A0[arg1]--;
    } else {
        D_8035F8A0[arg1]++;
        if (D_8035F8A0[arg1] == 2) {
            D_8035F8A0[arg1] = 1;
        }
    }
    if (arg1 == 0) {
        gameDrawTextOrTiles(gameTextLayer0, 6, 0x18, D_80352A6C[D_8035F8A0[0]], 0, 0, 0);
    } else {
        gameDrawTextOrTiles(gameTextLayer0, 0x1D, 0x18, D_80352A6C[D_8035F8A0[1]], 0, 0, 0);
    }
}
