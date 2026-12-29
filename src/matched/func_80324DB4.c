typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { s32 f0; char pad[20]; } Entry;
extern char D_8016B1B8[];
extern s32 D_8020A810;
extern s32 D_8020A818[];
extern Entry D_8020A880[];
extern s16 D_80352D10[][2];
extern s16 D_80352D68[];
extern s16 D_8035367C[];
extern s16 D_80353698[];
extern void gameQueueSpriteDraw(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80324DB4(s32 arg0, s32 arg1) {
    s32 i;
    s32 sel;
    s32 v;
    s32 marker = 0x80;
    if (arg0 == 0) {
        for (i = 0; i != 14; i++) {
            v = D_8020A818[i];
            if (marker != v) {
                gameQueueSpriteDraw(D_8016B1B8, D_8035367C[i], D_80353698[i], 0x20, 0x30,
                    D_80352D10[D_8020A880[v].f0][0], D_80352D10[D_8020A880[v].f0][1],
                    D_80352D68[D_8020A880[v].f0], 0, 0x400, 0x400);
            } else {
                gameQueueSpriteDraw(D_8016B1B8, D_8035367C[i], D_80353698[i], 0x20, 0x30,
                    D_80352D10[15][0], D_80352D10[15][1], D_80352D68[15], 0, 0x400, 0x400);
            }
        }
        return;
    }
    if (arg1 == 0) {
        sel = D_8020A810 * 2;
    } else {
        sel = D_8020A810 * 2 + 1;
    }
    for (i = 0; i != 14; i++) {
        v = D_8020A818[i];
        if (marker != v) {
            if (sel != i) {
                gameQueueSpriteDraw(D_8016B1B8, D_8035367C[i], D_80353698[i], 0x20, 0x30,
                    D_80352D10[D_8020A880[v].f0][0], D_80352D10[D_8020A880[v].f0][1],
                    D_80352D68[D_8020A880[v].f0], 0, 0x400, 0x400);
            }
        } else {
            gameQueueSpriteDraw(D_8016B1B8, D_8035367C[i], D_80353698[i], 0x20, 0x30,
                D_80352D10[15][0], D_80352D10[15][1], D_80352D68[15], 0, 0x400, 0x400);
        }
    }
}
