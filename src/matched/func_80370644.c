typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { char pad0[0x24]; s32 f24; char pad1[4]; s32 len; s16 f30; s16 f32; char buf[1]; };
void func_8037068C(char *buf, s16 a, s16 b, s32 c);
void func_80370644(struct S *p) {
    p->buf[p->len] = 0xFF;
    func_8037068C(p->buf, p->f30, p->f32, p->f24);
}
