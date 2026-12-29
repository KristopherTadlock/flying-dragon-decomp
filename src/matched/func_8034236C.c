typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 f0; char pad[0xB]; } Cell;
typedef struct { s32 f0; s32 f4; s32 f8; char pad[0x30 - 0xC]; Cell cells[96]; } Obj;
extern char gameTextLayer0[];
extern char D_8035665C[];
extern s32 D_8020C038;
extern s32 D_80365990;
extern s32 D_803659B0;
extern s32 D_803659B4;
void func_803405D8(void);
void func_803421B4(Obj *, s32, s32);
void func_8033BA70(s32 *, s32, s32);
void func_8033E048(s32, s32, s32, s32);
u16 func_8033BC20(s32, s32, s32);
void gameWaitFrames(s32);
void func_80343D70(s32);
s32 func_800AC384(u32);
void gameTilemapFillRect(char *, s32, s32, s32, s32, u16);
s32 func_8034236C(Obj *arg0, s32 arg1) {
    s32 idx;
    s32 v;
    s32 result;
    idx = D_80365990;
    func_803405D8();
    func_803421B4(arg0, D_803659B0, D_803659B4);
    func_8033BA70((s32 *)D_8035665C, idx, 0);
    func_8033E048(arg0[arg0->f0].cells[arg0->f4].f0, 0x60, 0x40, 0x3F);
    func_8033BC20(D_8020C038, 1, 0xA);
    while (1) {
        gameWaitFrames(1);
        func_80343D70(0);
        v = func_8033BC20(D_8020C038, 0, 0xA);
        if ((v & 0x8000) && ((s32 *)((char *)arg0 + arg0->f0 * 4))[2] != 0) {
            func_800AC384(0x1F);
            result = 1;
            arg0->f4 = D_803659B0 + idx;
            break;
        }
        if (v & 0x4000) {
            func_800AC384(0xC9);
            result = 0;
            break;
        }
        if (v & 0xF00) {
            func_800AC384(0x1F);
            func_8033BA70((s32 *)D_8035665C, idx, 1);
            if (v & 0x800) {
                if (idx > 0) {
                    idx -= 1;
                } else if (D_803659B0 > 0) {
                    D_803659B0 -= 1;
                }
            } else if (v & 0x400) {
                if (idx < 2) {
                    idx += 1;
                    if (arg0[arg0->f0].cells[D_803659B0 + idx].f0 == 0xFF) {
                        idx -= 1;
                    }
                } else if (D_803659B4 < ((s32 *)((char *)arg0 + arg0->f0 * 4))[2]) {
                    D_803659B0 += 1;
                }
            }
            arg0->f4 = D_803659B0 + idx;
            D_803659B4 = D_803659B0 + 3;
            func_803421B4(arg0, D_803659B0, D_803659B4);
            func_8033E048(arg0[arg0->f0].cells[arg0->f4].f0, 0x60, 0x40, 0x3F);
            func_8033BA70((s32 *)D_8035665C, idx, 0);
        }
        if ((v & 0xF) && ((s32 *)((char *)arg0 + arg0->f0 * 4))[2] != 0) {
            result = 2;
            break;
        }
    }
    gameTilemapFillRect(gameTextLayer0, 0x22, 0x12, 2, 2, 0xFFFF);
    gameTilemapFillRect(gameTextLayer0, 0x22, 0x1A, 2, 2, 0xFFFF);
    func_8033BA70((s32 *)D_8035665C, idx, 1);
    D_80365990 = idx;
    return result;
}
