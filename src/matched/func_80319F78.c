typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern char D_8020FE80[];
extern s32 D_8035E888[][4];
extern void func_8031F530(s32, s32, s32);

void func_80319F78(void) {
    s32 p;
    s32 j;
    s32 k;
    for (p = 0; p < 2; p++) {
        for (j = 0; j < 4; j++) {
            D_8035E888[p][j] = 0;
            for (k = 0; k < 100; k++) {
                if (*(u16 *)(D_8020FE80 + (p * 0x578) + (k * 0xE) + 0x505E) == j + 100) {
                    D_8035E888[p][j] = 1;
                    k = 100;
                }
            }
        }
    }
    func_8031F530(0, 0x80, 0);
}
