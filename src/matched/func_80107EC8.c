typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_80107D70(); void func_80107DA0();
typedef struct { char pad[4]; char q[4]; char pad2[0x14-8]; void *f14; } S;
void func_80107EC8(S *a0) {
    void *node;
    node = a0->f14;
    while (node != 0) {
        func_80107D70(node);
        func_80107DA0(node, a0->q);
        node = a0->f14;
    }
}
