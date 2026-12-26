typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct S { char pad[0x278]; void *unk278; char pad2[0xA]; s16 unk286; char pad3[2]; s16 unk28A; s16 unk28C; s16 unk28E; s16 unk290; s16 unk292; s16 unk294; char pad4[2]; s16 unk298; };
void func_800B21DC(struct S *a, s32 b, s32 c1, s32 d, s32 e, s32 f, s32 g, s32 h) {
    if (a->unk278 == 0) {
        if (b == 0) { a->unk286 = 0xC03; } else { a->unk286 = 0xC04; }
        a->unk28C = c1;
        a->unk28A = d;
a->unk290 = e;
a->unk28E = f;
a->unk294 = g;
a->unk292 = h;
a->unk298 = 0;
a->unk278 = &a->unk286;
    }
}
