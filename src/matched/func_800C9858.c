typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_800C9654();
struct T { char pad[0xC]; f32 unkC; };
struct S { u16 unk0; char pad[0x72]; struct T *unk74; };
void func_800C9858(struct S *a) {
    struct T *p;
    p = a->unk74;
    p->unkC += 1.0f;
    if (p->unkC >= 36.0f) {
        a->unk0 &= 0xDFFF;
    }
    func_800C9654();
}
