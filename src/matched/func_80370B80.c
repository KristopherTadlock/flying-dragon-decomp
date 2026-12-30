typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct E { u8 pad[4]; u16 f4; u16 f6; u8 pad8[0xC]; };
struct S { u8 pad[0x15C]; s32 f15C; u8 pad160[8]; s32 f168; };
extern struct E gamePakRecords[];
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern u8 gameTextLayer0[];
extern s32 D_802082A4;
extern s32 D_802082BC;
extern s32 D_8020C038;
extern struct S D_8020FE80;
extern u8 D_80375960[];
extern u8 D_80375984[];
extern u8 D_803759B0[];
extern void gameWaitFrames(s32);
extern void func_80098A80(s32, s32);
extern s32 gameSetScreenFadeState(s32);
extern void gameFadeOutBlocking(s32);
extern void func_800A0374(s32);
extern void gameRequestControllerQuery(s32);
extern void gamePlaySound(s32);
extern void gameClearSpriteQueue(void);
extern void gameQueueSpriteDraw(u8 *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern void gameDrawGlyphStream(u8 *, s32, s32, u8 *);
extern void func_800CD0A4(s32, s32);
extern s32 func_80370EFC(void);
extern void func_80371520(s32);
s32 func_80370B80(void) {
    s32 sel;
    s32 input;
    s32 y;
    s32 x;
    s32 val;
    func_800A0374(0x24);
    gameDrawGlyphStream(gameTextLayer0, 0xB, 3, D_80375960);
    gameDrawGlyphStream(gameTextLayer0, 9, 6, D_80375984);
    gameDrawGlyphStream(gameTextLayer0, 7, 0xA, D_803759B0);
    D_802082A4 = 1;
    D_802082BC = 0;
    gameRequestControllerQuery(D_8020C038 + 1);
    gameSetScreenFadeState(0);
    sel = 0;
    if (gamePakRecords[D_8020C038].f4 == 1 && gamePakRecords[D_8020C038].f6 == 1) {
        sel = 1;
    }
    gameWaitFrames(1);
loop:
    while (1) {
        if (D_8020C038 == 0) {
            input = gamePadPressed;
        } else {
            input = gamePad2Pressed;
        }
        if (input & 0x8000) {
            break;
        }
        if ((input & 0x800) && sel != 0) {
            sel--;
            gamePlaySound(0x1F);
        }
        if ((input & 0x400) && sel < 2) {
            sel++;
            gamePlaySound(0x1F);
        }
        y = sel * 0x10 + 0x50;
        gameClearSpriteQueue();
        gameQueueSpriteDraw(gameTextLayer0, 0x30, y, 8, 0x10, 0x368, 0, 0x76, -0x8000, 0x400, 0x400);
        for (x = 0x38; x != 0x108; x += 8) {
            gameQueueSpriteDraw(gameTextLayer0, x, y, 8, 0x10, 0x370, 0, 0x76, -0x8000, 0x400, 0x400);
        }
        gameQueueSpriteDraw(gameTextLayer0, x, y, 8, 0x10, 0x378, 0, 0x76, -0x8000, 0x400, 0x400);
        gameWaitFrames(1);
    }
    if (D_8020C038 == 0) {
        val = D_8020FE80.f15C;
    } else {
        val = D_8020FE80.f168;
    }
    switch (sel) {
    case 0:
        func_80371520(0);
        break;
    case 1:
        func_80371520(1);
        func_800CD0A4(D_8020C038, val);
        if (func_80370EFC() != 0) {
            goto loop;
        }
        break;
    case 2:
        break;
    }
    gameFadeOutBlocking(0x11);
    D_802082A4 = D_802082BC = 0;
    func_80098A80(0, 0);
    gameClearSpriteQueue();
    return sel;
}
