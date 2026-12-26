typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_800C08E4();
struct S { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
void func_800C0A10(struct S *a, s32 b, s32 c1, s32 d, s32 e) {
    func_800C08E4(a->unk10, c1, d, e);
    a->unk0 = b;
a->unk4 = 0;
a->unk8 = 0;
a->unkC = 0;
}
