typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x2C]; s32 count; char pad2[4]; u8 data; } S;
extern u8 D_803743C0[];
s32 func_803708D8(u8 *, s32);
void func_8037082C(S *a0, u16 *a1) {
    s32 i;
    for (i = 0; i < a0->count; i++) {
        if (((u8 *)a0)[i + 0x34] == 0x75) {
            a1[i] = 0xFFF9;
        } else {
            a1[i] = func_803708D8(D_803743C0, ((u8 *)a0)[i + 0x34]);
        }
    }
}
