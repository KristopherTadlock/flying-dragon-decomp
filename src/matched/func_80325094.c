typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern char D_80208290[];
extern s32 D_8020A810;
extern s16 D_8035367C[];
extern s16 D_80353698[];
extern s32 D_803536B4[];
extern s32 D_80353714[];
extern s32 D_80353774[];
extern s32 D_803537D4[];
extern void gameQueueSpriteDraw(char *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80325094(s32 arg0, s32 arg1) {
    s32 i;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    x0 = D_8035367C[D_8020A810 * 2];
    y0 = D_80353698[D_8020A810 * 2];
    x1 = D_8035367C[D_8020A810 * 2 + 1];
    y1 = D_80353698[D_8020A810 * 2 + 1];
    if (arg0 == 0) {
        for (i = 0; i != 24; i++) {
            if (D_80353774[i] != 0xFF) {
                gameQueueSpriteDraw(D_80208290, D_803536B4[i] + x0, D_80353714[i] + y0, 8, 8,
                    D_80353774[i] + 0x300, D_803537D4[i], 0, 0, 0x400, 0x400);
                gameQueueSpriteDraw(D_80208290, D_803536B4[i] + x1, D_80353714[i] + y1, 8, 8,
                    D_80353774[i] + 0x300, D_803537D4[i], 0, 0, 0x400, 0x400);
            }
        }
    } else if (arg1 == 0) {
        for (i = 0; i != 24; i++) {
            if (D_80353774[i] != 0xFF) {
                gameQueueSpriteDraw(D_80208290, D_803536B4[i] + x0, D_80353714[i] + y0, 8, 8,
                    D_80353774[i] + 0x300, D_803537D4[i], 0, 0, 0x400, 0x400);
            }
        }
    } else {
        for (i = 0; i != 24; i++) {
            if (D_80353774[i] != 0xFF) {
                gameQueueSpriteDraw(D_80208290, D_803536B4[i] + x1, D_80353714[i] + y1, 8, 8,
                    D_80353774[i] + 0x300, D_803537D4[i], 0, 0, 0x400, 0x400);
            }
        }
    }
}
