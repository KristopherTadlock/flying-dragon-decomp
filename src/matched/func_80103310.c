typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } S;
void func_80103820(S*);
void func_80103310(S *a0, Vec v) {
    func_80103820(a0);
    a0->unk30 = v.x;
    a0->unk34 = v.y;
    a0->unk38 = v.z;
}
