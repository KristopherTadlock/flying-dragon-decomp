typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

s32 func_800ED978();
struct S { char pad[0x49]; u8 unk49; };
extern struct S *D_8020AD64;
s32 func_800EFB64(s32 a, u16 b, s32 c1, s32 d) {
    if (func_800ED978(b) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
