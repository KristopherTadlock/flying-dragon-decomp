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
typedef struct { char pad[0x424E]; A a[2][100]; B b[2][100]; u8 c[2][11][15]; } S;
extern S D_8020FE80;
extern s32 D_8035EAE4;
extern u16 D_8012E534[];
extern u16 D_8012E540[];
extern u16 D_8012E5E4[];
extern u16 D_8012E65A;
void func_8009B2A4(s32, s32);
void func_800BE0F4(s32);
void func_800A1CF4(void *);
void func_800CBB80(void) {
    s32 i;
    s32 j;
    s32 k;
    u16 *src;
    u16 val;
    D_8035EAE4 = 0;
    func_8009B2A4(1, 0x63);
    for (i = 0; i < 2; i++) {
    if (&D_8012E534) {}
        for (j = 0; j < 100; j++) {
            D_8020FE80.a[i][j].f[0] = 0xFF;
            D_8020FE80.a[i][j].f[1] = 0;
            D_8020FE80.a[i][j].f[8] = 0;
        }
        j = 0;
        do {
            val = D_8012E540[j];
            D_8020FE80.a[i][j].f[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4(val);
            for (k = 0; k < 6; k++) {
                D_8020FE80.a[i][j].f[k + 2] = D_8012E534[k];
            }
            j++;
        } while (D_8012E5E4 != &D_8012E540[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            D_8020FE80.b[i][j].f[0] = 0xFF;
        }
        j = 0;
        do {
            val = D_8012E5E4[j];
            D_8020FE80.b[i][j].f[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4(val);
            for (k = 0; k < 6; k++) {
                D_8020FE80.b[i][j].f[k + 1] = D_8012E534[k];
            }
            j++;
        } while (&D_8012E65A != &D_8012E5E4[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                D_8020FE80.c[i][j][k] = 0xFF;
            }
        }
        for (j = 0; j < 11; j++) {
            D_8020FE80.c[i][j][0] = 0xC1;
        }
    }
    func_800BE0F4(0xC1);
    func_800A1CF4(&D_8020FE80);
}
