typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct S { s32 unk0; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; s16 unk10; s16 unk12; s16 unk14; s16 unk16; };
extern char D_8012CF30[];
void func_800AE02C();
void func_800C08E4();
void func_800AE038();
void func_800C1A64(struct S *arg0) {
    func_800AE02C(arg0);
    func_800C08E4(arg0, 0xD0, 0xD0, D_8012CF30);
    func_800AE038(arg0->unk0, arg0->unk4, arg0->unk6, arg0->unk8, arg0->unkA, arg0->unkC, arg0->unkE, arg0->unk10, arg0->unk12, arg0->unk14, arg0->unk16);
}
