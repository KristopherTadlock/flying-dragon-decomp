typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[4]; s16 unk4; char pad2[0x14 - 6]; s16 unk14; char pad3[0x29 - 0x16]; u8 unk29; char pad4[0x3F - 0x2A]; u8 unk3F; } A;
typedef struct { char pad[0x87]; u8 unk87; } B;
typedef struct { char pad[0xE4]; u8 *unkE4; } C;
extern A *D_8020AD64;
extern B *D_8020AD60;
extern C *D_8020AD68;
extern s32 D_8020FED4;
s32 func_800D07A0(s32, s32, A **);
void func_800ED978(s32);
s32 func_800D1730(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk29 & 0x80) || D_8020AD64->unk14 != 0) {
            return func_800D07A0(arg0, arg1, &D_8020AD64);
        }
    } else if ((D_8020AD64->unk29 & 0x80) || (D_8020AD64->unk14 != 0x17 && D_8020AD64->unk14 != 0x10 && D_8020AD64->unk14 != 0x12)) {
        return func_800D07A0(arg0, arg1, &D_8020AD64);
    }
    func_800ED978(arg0);
    p = D_8020AD68->unkE4;
    if (D_8020AD64->unk4 == p[0]) {
        D_8020AD64->unk3F |= 4;
    }
    if (D_8020AD64->unk4 == p[1]) {
        D_8020AD64->unk3F |= 5;
    }
    if (D_8020AD64->unk4 == p[2]) {
        D_8020AD64->unk3F |= 6;
    }
    if (D_8020AD64->unk4 == p[3]) {
        D_8020AD64->unk3F |= 7;
    }
    D_8020AD60->unk87 = 0;
    return 1;
}
