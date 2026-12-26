typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; } S;
extern S D_80122450;
S *func_800C09D0(s32 arg0) {
    D_80122450.unk0 = arg0;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
    D_80122450.unkF = 0x80;
    return &D_80122450;
}
