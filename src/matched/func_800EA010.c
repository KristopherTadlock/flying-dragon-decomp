typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct A { char pad[8]; s32 unk8; char pad2[0x130-0xc]; u16 unk130; char pad3[0x190-0x132]; s32 unk190; };
struct B { char pad[0x78]; u8 unk78; };
extern struct A *D_8020AD5C;
extern struct B *D_8020AD64;
void func_800E0E28();
void func_800ED978();
void func_800EA010(void) {
    struct A *p;
    func_800E0E28();
    p = D_8020AD5C;
    if (p->unk130 != 0 && p->unk190 + 1 >= p->unk130 && p->unk8 != -1) {
        D_8020AD64->unk78 &= 0xDF;
        func_800ED978(0xA5);
    }
}
