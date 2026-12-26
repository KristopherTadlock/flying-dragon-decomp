typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; s16 unk4; s16 unk6; char pad[12]; } Ent;
extern Ent D_8035A800[];
extern void func_80343E08(s32, s32);
extern void func_8033B734(s32);
void func_80343DAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_8035A800[arg0].unk0 = arg1;
    D_8035A800[arg0].unk4 = arg2;
    D_8035A800[arg0].unk6 = arg3;
    func_80343E08(arg0, arg4);
    if (arg5 != 0) { func_8033B734(arg1); }
}
