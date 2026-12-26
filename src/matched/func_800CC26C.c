typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u16 f[9]; } A;
typedef struct { u16 f[7]; } B;
typedef struct { char pad[0x11EC]; u16 unk11EC; u16 unk11EE; char pad2[0x424E - 0x11F0]; A a[2][100]; B b[2][100]; u8 c[2][11][15]; s32 d[2][7]; } S;
extern S D_8020FE80;
extern u16 D_8012E528[];
void func_800A1CF4(void *);
void func_800CC26C(void) {
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            D_8020FE80.a[i][j].f[0] = j;
            D_8020FE80.a[i][j].f[1] = 0;
            D_8020FE80.a[i][j].f[8] = 0;
            for (k = 0; k < 6; k++) {
                D_8020FE80.a[i][j].f[k + 2] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 85; j++) {
            D_8020FE80.b[i][j].f[0] = j + 100;
            for (k = 0; k < 6; k++) {
                D_8020FE80.b[i][j].f[k + 1] = D_8012E528[k];
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                D_8020FE80.c[i][j][k] = 0xB9 + k;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            D_8020FE80.d[i][j] = -1;
        }
    }
    D_8020FE80.unk11EC = D_8020FE80.unk11EE = 0x270F;
    func_800A1CF4(&D_8020FE80);
}
void func_800CC26C_stub(void) {}
