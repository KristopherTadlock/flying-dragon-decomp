typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct S { char pad[0x2C0]; u8 unk2C0; char pad2[0x598-0x2C1]; u8 unk598; };
extern s32 D_8020C050;
extern s32 D_8020C054;
extern s32 D_801224A4;
extern struct S *D_801224C0;
void func_800B4ADC();
void func_800F4CD0(void) {
    func_800B4ADC();
    if ((D_8020C050 & 1) == 0) {
        D_8020C050 |= 1;
        D_8020C054 = 0xC8;
    }
    D_801224A4 &= ~0x40000000;
    D_801224C0->unk598 = 0;
    D_801224C0->unk2C0 = D_801224C0->unk598;
}
