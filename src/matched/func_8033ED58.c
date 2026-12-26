typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct {
    char pad[0x11D4];
    u16 arr[2][6];
} Src;
extern Src D_8020FE80;
extern s32 D_8020C038;
void func_8033ED58(u16 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0[i] = D_8020FE80.arr[D_8020C038][i];
    }
    arg0[i] = 0xFFFE;
}
