typedef short s16;
typedef int s32;
struct A { char pad[4]; s32 unk4; s32 unk8; char pad2[0x104-0xC]; s32 unk104; char pad3[0x18C-0x108]; s32 unk18C; s32 unk190; };
struct B { char pad[4]; s16 unk4; };
extern struct A *D_8020AD5C;
extern struct B *D_8020AD64;
extern s32 D_801224A8;
void func_800E8080(void);
void func_800E0E28(void);
void func_800E8744(void);
void func_800E85CC(void) {
    if (D_8020AD5C->unk4 == 0xB && D_8020AD64->unk4 == 0x6F) {
        func_800E8080();
    } else {
        func_800E0E28();
    }
    func_800E8744();
    if (D_8020AD5C->unk4 != 0x12 || D_8020AD64->unk4 != 0x70) {
        D_8020AD5C->unk104 &= ~0x40000;
        D_8020AD5C->unk104 |= 0x80000;
    } else {
        D_8020AD5C->unk104 |= 0x40000;
        D_8020AD5C->unk104 &= ~0x80000;
    }
    if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk18C == D_8020AD5C->unk190 + 1) {
        D_801224A8 = 0;
    }
}
