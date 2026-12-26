typedef short s16;
typedef unsigned short u16;
typedef int s32;
extern u16 D_8035A938[][48];
extern s16 D_80352E68[][8];
extern s16 D_80352F88[][2];
struct Pair {
    s16 f0;
    s16 f2;
};
extern struct Pair D_80352D10[];
extern s16 D_80352D68[];
extern s32 *D_80352E20[];
void func_8031F22C(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;
    s32 j;
    s32 *p;
    u16 *buf;
    if ((a3 & 0xF0) == 0xC0) {
        D_8035A938[a0][a2] = 0xFF;
        return;
    }
    if ((a3 & 0xF0) == 0xE0) {
        D_8035A938[a0][a2] = 0;
        return;
    }
    if ((a3 & 0xF0) == 0x80) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 8; j++) {
                D_8035A938[i][j] = 0xFF;
            }
        }
    }
    a3 &= 0x7F;
    if (a0 != 2) {
        p = D_80352E20[a3];
        if (a1 != 0) {
            for (i = 0; i < a1; i++) {
                p++;
            }
        }
        buf = &D_8035A938[a0][a2];
        buf[0] = 0;
        buf[8] = D_80352E68[a3][a2];
        buf[16] = D_80352F88[a3][a0];
        buf[24] = D_80352D10[*p].f0;
        buf[32] = D_80352D10[*p].f2;
        buf[40] = D_80352D68[*p];
    } else {
        buf = &D_8035A938[0][a2];
        buf[0] = 0;
        buf[8] = D_80352E68[a3][a2];
        buf[16] = D_80352F88[a3][0];
        buf[24] = D_80352D10[a1].f0;
        buf[32] = D_80352D10[a1].f2;
        buf[40] = D_80352D68[a1];
    }
}
