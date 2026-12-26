typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
struct S { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; void *unk10; };
void func_800ACBC8();
void func_800ACBFC(struct S *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    arg0->unk0 = arg2;
    arg0->unk2 = arg3;
    arg0->unk4 = arg4;
    arg0->unk6 = arg5;
    arg0->unk8 = arg6;
    arg0->unkA = arg7;
    arg0->unkC = arg8;
    arg0->unkE = arg9;
    if (arg1 != 0) {
        func_800ACBC8(arg1);
    }
    arg0->unk10 = arg1;
}
