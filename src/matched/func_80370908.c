typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct E { u8 f0; u8 f1; u16 f2; u8 pad[6]; s16 fA; u8 pad2[4]; };
u8 func_80370908(struct E *a0, s32 a1) {
    s32 i;
    struct E *p;
    i = 0;
    do {
        p = &a0[i];
        if (p->fA != p->f2) {
            i++;
            continue;
        }
        return p->f0;
    } while (1);
}
