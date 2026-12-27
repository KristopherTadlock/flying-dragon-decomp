typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct Pair { u8 f0; u8 f1; } Pair;
typedef struct Dest { u16 f0; u8 pad[16]; } Dest;
typedef struct E { u16 f0; u8 pad[12]; } E;
typedef struct S {
    u8 pad0[0x2E5E];
    u16 a[2][11][100];
    u8 b[2][11][6];
    Pair c[2][11][5];
    Pair d1[2][11][4];
    Pair d2[2][11][4];
    Dest dest[2][100];
    E e[2][100];
    u8 f[2][11][15];
} S;
void func_803AEBBC(S *s, s32 idx) {
    u32 i;
    u32 j; u32 n;
    for (i = 0; i < 11; i++) {
        s->b[idx][i][5] = 0xFF; s->b[idx][i][4] = 0xFF; s->b[idx][i][3] = 0xFF;
        s->b[idx][i][2] = 0xFF; s->b[idx][i][1] = 0xFF; s->b[idx][i][0] = 0xFF;
    }
    for (i = 0; i < 11; i++) {
        j = 0; while (1) { s->a[idx][i][j] = 0; j++; if (j >= 100) break; }
n = 5; j = 0; while (1) { s->c[idx][i][j].f0 = 0xFF; j++; if (j >= n) break; }
        s->d1[idx][i][1].f0 = 0xFF; s->d2[idx][i][1].f0 = 0xFF;
        s->d1[idx][i][2].f0 = 0xFF; s->d2[idx][i][2].f0 = 0xFF;
        s->d1[idx][i][3].f0 = 0xFF; s->d2[idx][i][3].f0 = 0xFF;
        s->d1[idx][i][0].f0 = 0xFF; s->d2[idx][i][0].f0 = 0xFF;
    }
    for (i = 0; i < 100; i++) s->dest[idx][i].f0 = 0xFF;
    i = 0; while (1) { s->e[idx][i].f0 = 0xFF; i++; if (i >= 100) break; }
    for (i = 0; i < 11; i++) for (j = 0; j < 15; j++) s->f[idx][i][j] = 0xFF;
}
