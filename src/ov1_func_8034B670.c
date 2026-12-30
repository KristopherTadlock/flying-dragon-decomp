#include "common.h"









typedef struct { u16 x[6]; } Copy6_func_8034B670;
typedef struct { u16 f0; u16 f2; u16 f4[6]; u16 f10; } Elem18_func_8034B670;
typedef struct { u16 f0; u16 f2[6]; } Elem14_func_8034B670;
typedef struct {
    char pad0[0x11D4];
    Copy6_func_8034B670 src[2];
    u16 clamp[2];
    char pad1[0x424E - 0x11F0];
    Elem18_func_8034B670 a[2][100];
    union {
        Elem14_func_8034B670 b[2][100];
        struct { char pad[0xA69]; u8 c[2][11][15]; } u_func_8034B670;
    } un_func_8034B670;
} Big_func_8034B670;
extern Big_func_8034B670 D_8020FE80_func_8034B670;
extern s32 D_80209170_func_8034B670;
extern s32 D_80209174_func_8034B670;
extern s32 D_802082A4_func_8034B670;
extern s32 D_802082C0_func_8034B670;
void func_800CB6A0_func_8034B670(s32, u8 *);
void func_803466D4_func_8034B670(s32);
void func_800BE0F4_func_8034B670(s32);
void gameUpdateStateChecksum(u8 *);
void gameResetScreenFadeAndRumble_func_8034B670(void);
void gameClearSpriteQueue_func_8034B670(void);
void func_80098A80_func_8034B670(s32, s32);
void gameWaitFrames_func_8034B670(s32);
void func_8034B670(s32 arg0, s32 arg1) {
    s32 i;
    u8 buf[0x1C];
    s32 j;
    if (D_80209174_func_8034B670 != 0) {
        i = D_8020FE80_func_8034B670.clamp[arg0] + D_80209174_func_8034B670;
        if (i >= 0x270F) {
            i = 0x270F;
        }
        D_8020FE80_func_8034B670.clamp[arg0] = i;
    }
    if (D_80209170_func_8034B670 != 0xFF) {
        func_800CB6A0_func_8034B670(D_80209170_func_8034B670, buf);
        switch (buf[0]) {
        case 0:
        case 1:
        case 2:
        case 3:
            i = 0; while (i != 100) {
                if (D_8020FE80_func_8034B670.a[arg0][i].f0 == 0xFF) {
                    D_8020FE80_func_8034B670.a[arg0][i].f2 = 0;
                    D_8020FE80_func_8034B670.a[arg0][i].f10 = 0;
                    D_8020FE80_func_8034B670.a[arg0][i].f0 = D_80209170_func_8034B670;
                    for (j = 0; j < 6; j++) {
                        D_8020FE80_func_8034B670.a[arg0][i].f4[j] = D_8020FE80_func_8034B670.src[arg0].x[j];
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
                if (D_8020FE80_func_8034B670.un_func_8034B670.b[arg0][i].f0 == 0xFF) {
                    D_8020FE80_func_8034B670.un_func_8034B670.b[arg0][i].f0 = D_80209170_func_8034B670;
                    for (j = 0; j < 6; j++) {
                        D_8020FE80_func_8034B670.un_func_8034B670.b[arg0][i].f2[j] = D_8020FE80_func_8034B670.src[arg0].x[j];
                    }
                    break;
                }
                i += 1;
            }
            break;
        case 9:
            if (D_80209170_func_8034B670 == 0xC7) {
                i = 0; while (i != 0xF) {
                    if (D_8020FE80_func_8034B670.un_func_8034B670.u_func_8034B670.c[arg0][arg1][i] == 0xFF || D_8020FE80_func_8034B670.un_func_8034B670.u_func_8034B670.c[arg0][arg1][i] == D_80209170_func_8034B670) {
                        break;
                    }
                    i += 1;
                }
                if (i != 0xF) {
                    D_8020FE80_func_8034B670.un_func_8034B670.u_func_8034B670.c[arg0][arg1][i] = D_80209170_func_8034B670;
                }
            }
            break;
        }
        if (i == 100 || i == 100) {
            func_803466D4_func_8034B670(D_80209170_func_8034B670);
        } else {
            func_800BE0F4_func_8034B670(D_80209170_func_8034B670);
        }
    }
    gameUpdateStateChecksum((u8 *)&D_8020FE80_func_8034B670);
    gameResetScreenFadeAndRumble_func_8034B670();
    D_802082A4_func_8034B670 = D_802082C0_func_8034B670 = 0;
    gameClearSpriteQueue_func_8034B670();
    func_80098A80_func_8034B670(0, 0);
    gameWaitFrames_func_8034B670(0);
}
