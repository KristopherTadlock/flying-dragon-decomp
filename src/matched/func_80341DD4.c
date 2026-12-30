typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; } Entry;
extern Entry D_803568D8[][8];
extern u16 D_80356748[];
extern char gameTextLayer0[];
extern s32 D_8020C038;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
void func_803405D8(void);
void func_8034163C(s32);
void func_803418AC(s32, s32);
void gameClearTextRect(char *, s32, s32, s32);
void gameDrawTextOrTiles(char *, s32, s32, s32, s32, s32, s32);
void func_80340890(u16);
void gameWaitFrames(s32);
void func_80343D70(s32);
void gamePlaySound(s32);
s32 func_80341DD4(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 idx;
    s32 v;
    s32 result;
    u16 *p;
    s32 code;
    idx = *arg1;
    *arg0 = D_803568D8[arg2][idx].f10;
    func_803405D8();
    func_8034163C(arg2);
    code = idx + 0x28;
    func_803418AC(code, 0);
    gameClearTextRect(gameTextLayer0, 4, 0x14, 5);
    p = &D_80356748[idx];
    gameDrawTextOrTiles(gameTextLayer0, 4, 0x14, *p + 0x8000, 0, 4, 0);
    func_80340890(*p);
    while (1) {
        gameWaitFrames(1);
        func_80343D70(0);
        if (D_8020C038 == 0) {
            v = gamePadPressed;
        } else {
            v = gamePad2Pressed;
        }
        if (v & 0x8000) {
            gamePlaySound(0x1F);
            result = 1;
            break;
        }
        if (v & 0x4000) {
            gamePlaySound(0xC9);
            result = 0;
            break;
        }
        if (v & 0xF00) {
            gamePlaySound(0x1F);
            func_803418AC(code, 2);
            if (v & 0x200) {
                idx = D_803568D8[arg2][idx].f8;
                p = &D_80356748[idx];
                code = idx + 0x28;
            } else if (v & 0x100) {
                idx = D_803568D8[arg2][idx].fC;
                p = &D_80356748[idx];
                code = idx + 0x28;
            } else if (v & 0x800) {
                idx = D_803568D8[arg2][idx].f0;
                p = &D_80356748[idx];
                code = idx + 0x28;
            } else if (v & 0x400) {
                idx = D_803568D8[arg2][idx].f4;
                p = &D_80356748[idx];
                code = idx + 0x28;
            }
            *arg0 = D_803568D8[arg2][idx].f10;
            func_803418AC(code, 0);
            gameClearTextRect(gameTextLayer0, 4, 0x14, 5);
            gameDrawTextOrTiles(gameTextLayer0, 4, 0x14, D_80356748[idx] + 0x8000, 0, 4, 0);
            func_80340890(D_80356748[idx]);
        }
    }
    *arg0 = D_803568D8[arg2][idx].f10;
    *arg1 = idx;
    return result;
}
