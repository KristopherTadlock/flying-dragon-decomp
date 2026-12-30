typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 x[6]; } Copy6;
typedef struct { u16 f0; u16 f2; u16 f4[6]; u16 f10; } Elem18;
typedef struct { u16 f0; u16 f2[6]; } Elem14;
typedef struct {
    char pad0[0x11D4];
    Copy6 src[2];
    u16 clamp[2];
    char pad1[0x424E - 0x11F0];
    Elem18 a[2][100];
    union {
        Elem14 b[2][100];
        struct { char pad[0xA69]; u8 c[2][11][15]; } u;
    } un;
} Big;
extern Big D_8020FE80;
extern s32 D_80209170;
extern s32 D_80209174;
extern s32 D_802082A4;
extern s32 D_802082C0;
void func_800CB6A0(s32, u8 *);
void func_803466D4(s32);
void func_800BE0F4(s32);
void gameUpdateStateChecksum(u8 *);
void gameResetScreenFadeAndRumble(void);
void gameClearSpriteQueue(void);
void func_80098A80(s32, s32);
void gameWaitFrames(s32);
void func_8034B670(s32 arg0, s32 arg1) {
    s32 i;
    u8 buf[0x1C];
    s32 j;
    if (D_80209174 != 0) {
        i = D_8020FE80.clamp[arg0] + D_80209174;
        if (i >= 0x270F) {
            i = 0x270F;
        }
        D_8020FE80.clamp[arg0] = i;
    }
    if (D_80209170 != 0xFF) {
        func_800CB6A0(D_80209170, buf);
        switch (buf[0]) {
        case 0:
        case 1:
        case 2:
        case 3:
            i = 0; while (i != 100) {
                if (D_8020FE80.a[arg0][i].f0 == 0xFF) {
                    D_8020FE80.a[arg0][i].f2 = 0;
                    D_8020FE80.a[arg0][i].f10 = 0;
                    D_8020FE80.a[arg0][i].f0 = D_80209170;
                    for (j = 0; j < 6; j++) {
                        D_8020FE80.a[arg0][i].f4[j] = D_8020FE80.src[arg0].x[j];
                    }
                    break;
                }
                i += 1;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            i = 0; while (i != 100) {
                if (D_8020FE80.un.b[arg0][i].f0 == 0xFF) {
                    D_8020FE80.un.b[arg0][i].f0 = D_80209170;
                    for (j = 0; j < 6; j++) {
                        D_8020FE80.un.b[arg0][i].f2[j] = D_8020FE80.src[arg0].x[j];
                    }
                    break;
                }
                i += 1;
            }
            break;
        case 9:
            if (D_80209170 == 0xC7) {
                i = 0; while (i != 0xF) {
                    if (D_8020FE80.un.u.c[arg0][arg1][i] == 0xFF || D_8020FE80.un.u.c[arg0][arg1][i] == D_80209170) {
                        break;
                    }
                    i += 1;
                }
                if (i != 0xF) {
                    D_8020FE80.un.u.c[arg0][arg1][i] = D_80209170;
                }
            }
            break;
        }
        if (i == 100 || i == 100) {
            func_803466D4(D_80209170);
        } else {
            func_800BE0F4(D_80209170);
        }
    }
    gameUpdateStateChecksum((u8 *)&D_8020FE80);
    gameResetScreenFadeAndRumble();
    D_802082A4 = D_802082C0 = 0;
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameWaitFrames(0);
}
