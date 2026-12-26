typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct A { u8 unk0; char pad[0x48]; u8 unk49; };
struct B { char pad[7]; u8 unk7; };
extern struct A *D_8020AD64;
extern struct B *D_8020AD60;
s32 func_800ED978();
s32 func_800EFDBC(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    if (D_8020AD64->unk0 != 0) {
        return 0;
    }
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD60->unk7 = arg2;
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
