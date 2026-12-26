typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; s32 unk4; } Ent;
extern Ent D_80352914[]; extern s32 D_80122420; extern s32 D_80122424;
extern s32 func_800967CC(s32, s32, s32);
extern void func_800ACBFC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_8031B484(s32 arg0, s32 arg1) {
    s32 v = func_800967CC(D_80352914[arg0].unk0, 0, D_80352914[arg0].unk4 - D_80352914[arg0].unk0);
    func_800ACBFC(arg1, v, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return v;
}
