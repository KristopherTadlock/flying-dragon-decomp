typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct S { char pad[0x54]; s32 unk54; s32 unk58; char pad2[8]; s32 unk64; };
extern struct S D_8020FE80;
extern s32 D_8012249C;
struct T { char pad[0xFA]; u16 unkFA; char pad2[4]; };
extern struct T D_80215BC0[];
void func_800CD438(s32 a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        D_80215BC0[a].unkFA++;
    }
}
