typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    } S;
extern S D_80122450;
void func_80096450(s32);
void func_800A3F98(void) {
    s32 i;
    D_80122450.unk0 = 0xFF;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = 0x140;
    D_80122450.unkA = 0xF0;
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0;
    i = 0;
    do {
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = i;
        func_80096450(0);
        i += 0x40;
        if (i < 0xC0) continue;
        break;
    } while (1);
    D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = D_80122450.unkF = 0xFF;
    func_80096450(0);
    D_80122450.unk0 = 0;
}
