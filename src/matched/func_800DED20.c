typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[0x60]; u8 unk60; char pad61; s16 unk62; s16 unk64; u8 unk66; char pad67[5]; u8 unk6C; char pad6D[0xD]; u8 unk7A; } S;
extern S *D_8020AD60;
extern S *D_8020AD64;
void func_800DED84();
void func_800DED20(S *arg0, s32 arg1, S *arg2) {
    D_8020AD60->unk6C = 0;
    arg0 = D_8020AD60;
    D_8020AD60->unk60 = D_8020AD60->unk62 = D_8020AD60->unk64 = arg0->unk66 = arg0->unk6C;
    arg2 = D_8020AD64;
    arg2->unk7A &= 0xF7;
    func_800DED84(arg0, arg1, arg2);
}
