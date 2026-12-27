typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { char pad[0x28]; s32 pos; s32 limit; char pad2[4]; u8 data[1]; };
void func_8037060C(struct S *a0) {
    if (a0->pos < a0->limit - 1) {
        if (a0->data[a0->pos] != 0x75) {
            a0->pos++;
        }
    }
}
