typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern char D_8020FE80[];
extern s32 D_8020C038;

s32 func_8034331C(void) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 100; i++) {
        if (*(u16 *)(D_8020FE80 + (D_8020C038 * 0x578) + (i * 0xE) + 0x505E) != 0xFF) {
            count++;
        }
    }
    return count;
}
