typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct Dest { u16 f0; u16 f2; u16 f4[6]; u16 f10; } Dest;
typedef struct B { u16 f[7]; } B;
typedef struct S { u8 pad0[0x424E]; Dest dest[2][100]; B b[2][100]; u8 arr[2][11][15]; } S;
extern S D_8020FE80;
extern s32 D_8020C038;
extern Dest D_80373BA8;
extern B D_80373BBC;
extern u8 D_8016B3D0[];
s32 gameSetScreenFadeState(s32);
void gameResetScreenFadeAndRumble(void);
void gameUpdateStateChecksum(void *);
s32 func_800AEC04(s32, s32, s32);
void longjmp(void *, s32);
s32 func_8036B4DC(s32);
s32 func_8036E150(s32, u16 *, s32 *);
s32 func_8036F70C(u16 *, s32, s32);
s32 func_8036DD14(void) {
    u16 buf[0x20];
    s32 result;
    s32 idx;
    s32 code;
    s32 i;
    s32 out;
    s32 j;
    for (i = 0; i < 0x14; i++) buf[i] = 0xFFFC;
    for (;;) {
        if (func_8036F70C(buf, 0x20, 2) == 0) {
            result = -1;
            break;
        }
        result = func_8036E150(D_8020C038, buf, &out);
        if (result != -1) break;
        gameSetScreenFadeState(2);
        if (func_800AEC04(0x12C, 0, 0) & 0x4000) {
            gameResetScreenFadeAndRumble();
            break;
        }
        gameResetScreenFadeAndRumble();
    }
    if (result < -1) {
        code = -result;
        idx = 0;
        if (code < 0x64) {
            for (idx = 0; idx < 0x64; idx++) {
                if (D_8020FE80.dest[D_8020C038][idx].f0 == 0xFF) {
                    D_80373BA8.f0 = code;
                    D_8020FE80.dest[D_8020C038][idx] = D_80373BA8;
                    break;
                }
            }
            if (idx >= 0x64) idx = -1;
        } else if (code < 0xB9) {
            for (idx = 0; idx < 0x64; idx++) {
                if (D_8020FE80.b[D_8020C038][idx].f[0] == 0xFF) {
                    D_80373BBC.f[0] = code;
                    D_8020FE80.b[D_8020C038][idx] = D_80373BBC;
                    break;
                }
            }
            if (idx >= 0x64) idx = -1;
        } else if (code < 0xC7) {
            for (idx = 0xBD; idx != 0xC7; idx++) {
                for (j = 0; j < 0xF; j++) {
                    if (D_8020FE80.arr[D_8020C038][out][j] == idx) break;
                    if (D_8020FE80.arr[D_8020C038][out][j] == 0xFF) { D_8020FE80.arr[D_8020C038][out][j] = idx; break; }
                }
            }
        } else {
            for (idx = 0; idx < 0xF; idx++) {
                if (D_8020FE80.arr[D_8020C038][out][idx] == code) break;
                if (D_8020FE80.arr[D_8020C038][out][idx] == 0xFF) { D_8020FE80.arr[D_8020C038][out][idx] = code; break; }
            }
        }
        gameUpdateStateChecksum(&D_8020FE80);
        if (idx < 0) {
            gameSetScreenFadeState(2);
            func_800AEC04(0x12D, 0, 0);
            gameResetScreenFadeAndRumble();
            longjmp(D_8016B3D0, 1);
        }
        gameSetScreenFadeState(2);
        func_800AEC04(D_8020C038 == 0 ? 0x22 : 0x2A, 0, 0);
        gameResetScreenFadeAndRumble();
        if (func_8036B4DC(D_8020C038) == 0) longjmp(D_8016B3D0, 1);
    }
    return result;
}
