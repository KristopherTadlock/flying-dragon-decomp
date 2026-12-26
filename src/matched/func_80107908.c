typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
int func_8010EE20(int);
typedef struct { unsigned char b[39]; } B;
void func_80107908(int count, unsigned char *dst) {
    register unsigned char *p = dst;
    B buf;
    int i;
    buf.b[0] = 0xff;
    buf.b[1] = 0x23;
    buf.b[2] = 1;
    buf.b[3] = 3;
    buf.b[4] = 0xc0;
    buf.b[5] = func_8010EE20(1536) | 0xc000;
    if (count != 0) for (i = 0; i < count; i++) {
        *p++ = 0;
    }
    *(B *)p = buf;
    p += 39;
    *p = 0xfe;
}
