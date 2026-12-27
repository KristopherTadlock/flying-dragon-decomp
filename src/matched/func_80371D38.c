typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern f32 D_803760B0;
struct Elem { char pad[4]; s32 unk4; char pad2[0x14]; };
struct S { char pad[4]; s32 unk4; char pad2[0x6C]; u16 unk74; char pad3[0x2E]; s16 unkA4; char pad4[0x1E]; s32 unkC4; s32 unkC8; };
s32 func_80371D38(struct S *arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 v;
    v = arg0->unkC4 != 0 ? arg0->unkC8 / arg0->unkC4 : 0;
    count = arg0->unk74;
    arg0->unk4 = v;
    v = 0;
    for (i = 0; i < count; i++) {
        v += ((struct Elem *)arg0)[i].unk4;
    }
    v = count != 0 ? v / count : 0;
    v = v + 0xC8;
    v *= v; v /= 4000; v = (s32)((f32)v * D_803760B0);
    if (v < 0) v = 0;
    if (v >= 0x29) v = 0x28;
    arg0->unkA4 = v;
    return v;
}
