typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct S { char pad[0x78]; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; char pad2[0x30]; s16 unkB8; };
extern s32 gameTextLayer0;
extern s32 *D_8016B320;
extern char D_8DB6F0[];
extern char D_8DBA30[];
extern u16 D_80358FD0[];
extern u16 *D_80358DAC[];
extern u16 D_80358FE4[];
extern u16 D_80359010[];
extern u16 D_80358DD0[];
extern u16 D_80358DE0[];
extern s32 D_803659E0;
extern s32 D_803659E4;
extern char D_80215BC0[];
extern char D_8020FE80[];
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
void gameClearTilemapLayer(s32 *);
void gameLzDecompress(char *, s32, s32);
void gameDrawGlyphStream(s32 *, s32, s32, u16 *);
void func_80350FC4(s32, s32, s16);
void func_803513CC(s32, s32, s32);
void func_80351188(s32);
void gameWaitFrames(s32);
void gamePlaySound(s32);
s32 func_80350C9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct S *p;
    struct S *q;
    s32 i;
    s32 v;
    s32 acc;
    gameClearTilemapLayer(&gameTextLayer0); gameLzDecompress(D_8DB6F0, *D_8016B320, D_8DBA30 - D_8DB6F0);
    if (arg2 >= 0x14) {
        arg2 = 8;
    }
    gameDrawGlyphStream(&gameTextLayer0, 4, 4, D_80358FD0);
    gameDrawGlyphStream(&gameTextLayer0, 0x19, 4, D_80358DAC[arg2]);
    gameDrawGlyphStream(&gameTextLayer0, 6, 0xB, D_80358FE4);
    gameDrawGlyphStream(&gameTextLayer0, 0x1D, 7, D_80359010);
    D_803659E0 = D_803659E4 = 0;
loop_3:
    if (arg1 == 0) {
        gameDrawGlyphStream(&gameTextLayer0, 0x10, 4, D_80358DD0);
    } else {
        gameDrawGlyphStream(&gameTextLayer0, 0x10, 4, D_80358DE0);
    }
    if (arg3 == 0) {
        p = (struct S *)((arg0 << 8) + D_80215BC0);
    } else {
        p = (struct S *)(arg0 * 0xDC8 + arg1 * 0x6E4 + arg2 * 0xC4 + 0x11F0 + D_8020FE80);
    }
    func_80350FC4(0x1E, 9, p->unkB8);
    i = 2;
    q = (struct S *)((char *)p + 8);
    acc = p->unk78; acc |= p->unk7C;
    do {
        acc |= q->unk78; acc |= q->unk7C; acc |= q->unk80; acc |= q->unk84;
        i += 4;
        q = (struct S *)((char *)q + 0x10);
    } while (i != 0xA);
    func_803513CC(8, 7, acc);
    func_80351188(0);
loop_12:
    gameWaitFrames(1);
    v = arg0 == 0 ? gamePadPressed : gamePad2Pressed;
    if (!(v & 0x4004)) {
        if ((v & 0x300) && arg3 != 0) {
            gamePlaySound(0x1F);
            arg1 = (arg1 + 1) & 1;
            goto loop_3;
        }
        if ((v & 0x800) && D_803659E0 != 0) {
            gamePlaySound(0x1F);
            func_80351188(-1);
        }
        if ((v & 0x400) && D_803659E4 == 0) {
            gamePlaySound(0x1F);
            func_80351188(1);
        }
        goto loop_12;
    }
    return v;
}
