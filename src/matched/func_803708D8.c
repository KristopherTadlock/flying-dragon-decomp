typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct E { u8 f0; u8 f1; u16 f2; u8 pad[12]; };
s32 func_803708D8(struct E *arg0, u8 arg1) {
    s32 i;
    struct E *p;
    i = 0;
    do {
        p = &arg0[0] + i;
        if (arg1 != p->f0) {
            i++;
            continue;
        }
        return p->f2;
    } while (1);
}
