
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 pad[0x28]; s32 pos; s32 len; u8 pad2[4]; u8 buf[1]; } S;
void func_80370334(S *a0) { s32 i;
    if (a0->pos != 0) {
        if (a0->pos < a0->len) { if (a0->buf[a0->pos] == 0x75) a0->pos--; }
        else a0->pos--;
    }
    a0->buf[a0->pos] = 0x75;
    for (i = a0->pos; i < a0->len; i++) a0->buf[i] = 0x75;
}
