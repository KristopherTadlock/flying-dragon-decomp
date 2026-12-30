typedef int s32;
typedef struct { s32 unk0; s32 unk4; } Entry;
extern s32 D_8020C038;
extern s32 D_8035EB5C;
extern char gameTextLayer0[];
extern s32 D_8035EB60;
extern char D_80355034[];
extern Entry *D_8035EC14;
extern void func_80332538(s32, s32, s32);
extern void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
extern void func_80326EA8(char *, s32, s32);
extern s32 func_8032AF20(void);
extern void func_8032B190(void);
void func_8032AE48(void) {
    func_80332538(D_8020C038, D_8035EB5C, 0);
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x17, 0x801B, 0, 3, 0);
    D_8035EB60 = 0;
    func_80326EA8(D_80355034, 0, 2);
    for (;;) {
        if (func_8032AF20() != 0) {
            break;
        }
        D_8035EC14->unk0 = D_8035EB60;
        D_8035EC14->unk4++;
        func_8032B190();
        D_8035EC14->unk4++;
    }
}
