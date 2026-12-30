typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8020C038;
extern s32 D_80355034;
extern s32 D_8035EB60;
extern s32 D_8035EB68[];
void gameWaitFrames(s32);
void gamePlaySound(s32);
void func_8031F450(void);
void func_80326EA8(s32 *, s32, s32);
void func_8034A2A8(void);
s32 func_8032AF20(void) {
    s32 s0;
    s32 ret;
    while (1) {
        gameWaitFrames(0);
        func_8034A2A8();
        if (D_8020C038 == 0) {
            s0 = gamePadPressed;
        } else {
            s0 = gamePad2Pressed;
        }
        if (s0 & 0x8000) {
            if (D_8035EB68[D_8035EB60] != 0) {
                gamePlaySound(0x1F);
                ret = 0;
                break;
            }
            gamePlaySound(0xC9);
        }
        if (s0 & 0x4000) {
            gamePlaySound(0xC9);
            ret = 1;
            break;
        }
        if (s0 & 0x300) {
            gamePlaySound(0x1F);
            if (s0 & 0x200) {
                if (D_8035EB60 == 1 || D_8035EB60 == 2 || D_8035EB60 == 3 || D_8035EB60 == 4 || D_8035EB60 == 6 || D_8035EB60 == 7 || D_8035EB60 == 8 || D_8035EB60 == 9) {
                    D_8035EB60 -= 1;
                }
            } else {
                if (D_8035EB60 == 0 || D_8035EB60 == 1 || D_8035EB60 == 2 || D_8035EB60 == 3 || D_8035EB60 == 5 || D_8035EB60 == 6 || D_8035EB60 == 7 || D_8035EB60 == 8) {
                    D_8035EB60 += 1;
                }
            }
        }
        if (s0 & 0xC00) {
            gamePlaySound(0x1F);
            if (s0 & 0x800) {
                if (D_8035EB60 == 5 || D_8035EB60 == 6 || D_8035EB60 == 7 || D_8035EB60 == 8 || D_8035EB60 == 9) {
                    D_8035EB60 -= 5;
                }
            } else {
                if (D_8035EB60 == 0 || D_8035EB60 == 1 || D_8035EB60 == 2 || D_8035EB60 == 3 || D_8035EB60 == 4) {
                    D_8035EB60 += 5;
                }
            }
        }
        func_80326EA8(&D_80355034, D_8035EB60, 0);
        func_8031F450();
        }
    return ret;
}
