
typedef unsigned short u16;
typedef int s32;
typedef struct { u16 unk0; u16 unk2; u16 unk4; } Entry;
typedef struct { Entry entries[4]; } Big;
extern Big D_80352B18[];
extern char gameTextLayer0[];
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, s32);
void func_8031EE1C(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (D_80352B18[arg0].entries[i].unk0 == 0) break;
        if (arg1 == 0) {
            gameDrawTextOrTiles(gameTextLayer0, D_80352B18[arg0].entries[i].unk0, D_80352B18[arg0].entries[i].unk2, D_80352B18[arg0].entries[i].unk4, 2, 2, 0);
        } else {
            gameTilemapFillRect(gameTextLayer0, D_80352B18[arg0].entries[i].unk0, D_80352B18[arg0].entries[i].unk2, 2, 2, 0xFFFF);
        }
    }
}
