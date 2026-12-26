typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[8]; s32 unk8; s32 unkC; } S;
extern s32 D_8013F974;
extern S D_8012CF90[];
extern s32 D_802092EC;
void func_800AEA3C(s32, s32, s32, u16 *);
s32 func_800C2FA0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    struct { u16 a; u16 b; } buf;
    if (arg1 < 0) {
        return 1;
    }
    a = D_8012CF90[arg1].unk8;
    b = D_8012CF90[arg1].unkC;
    if (D_8013F974 & 0xC000C000) {
        buf.a = 0xFFFA;
        buf.b = 0xFFFC;
        func_800AEA3C(arg0, a, b, &buf.a);
        return 1;
    }
    D_802092EC++;
    D_802092EC %= 20;
    if (D_802092EC < 10) {
        buf.a = 0xCA;
        buf.b = 0xFFFC;
        func_800AEA3C(arg0, a, b, &buf.a);
    } else {
        buf.a = 0xFFFA;
        buf.b = 0xFFFC;
        func_800AEA3C(arg0, a, b, &buf.a);
    }
    return 0;
}
