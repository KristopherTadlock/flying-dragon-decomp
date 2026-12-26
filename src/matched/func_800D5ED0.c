typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct A { char pad[0x138]; s32 unk138; s32 unk13C; };
struct B { char pad[0x58]; u8 unk58; char pad2[3]; s32 unk5C; };
struct C { char pad[0xC]; s16 unkC; };
struct D { char pad[0x74]; s32 unk74; };
extern struct A *D_8020AD6C;
extern struct B *D_8020AD74;
extern struct C *D_8020AD60;
extern struct D *D_8020AD64;
void func_800D5ED0(void) {
    D_8020AD6C->unk13C = 0;
    D_8020AD74->unk58 = D_8020AD6C->unk13C;
    D_8020AD6C->unk138 = 0;
    D_8020AD74->unk5C = D_8020AD6C->unk138;
    D_8020AD60->unkC = 0;
    D_8020AD64->unk74 = 0;
}
