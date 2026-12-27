typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad0[0x16C]; s32 unk16C; } A;
typedef struct { char pad0[0x28]; u8 unk28; char pad29[0xD]; u8 unk36; char pad37[0x2B9]; s32 unk2F0; } B;
typedef struct { char pad0[0x124]; u16 unk124; u16 unk126; } C;
typedef struct { char pad0[0x174]; s32 unk174; } D;
typedef struct { char pad0[2]; u8 unk2; } E;
extern A *D_8020AD5C;
extern B *D_8020AD64;
extern C *D_8020AD6C;
extern D *D_8020AD74;
extern E *D_8020AD60;
extern u8 D_80130540[];
extern s32 D_8020FED4;
s32 func_800CE1A0(u8);
void func_800D4868(u8);
void func_800D1ACC(void);
void func_800D35CC(void) {
    if ((u32)D_8020AD5C->unk16C >= 0x5A) return;
    if (D_8020AD64->unk2F0 & 0x20) return;
    if (D_8020AD6C->unk126) return;
    if (D_8020AD6C->unk124 && D_8020AD6C->unk124 != 1 && D_8020AD6C->unk124 != 5) return;
    if (func_800CE1A0(D_80130540[D_8020AD74->unk174]) == 0) return;
    D_8020AD64->unk36 = 10;
    func_800D4868(D_8020AD64->unk36);
    D_8020AD64->unk28 |= 0xC0;
    D_8020AD60->unk2 = 8;
    if (D_8020FED4 == 0) D_8020AD60->unk2 = 0x10;
    func_800D1ACC();
}
