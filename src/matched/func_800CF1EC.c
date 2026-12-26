typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0xC]; s16 unkC; char pad2[0x188 - 0xE]; s32 unk188; char pad3[0x1A4 - 0x18C]; s32 unk1A4; char pad4[0x1AA - 0x1A8]; s16 unk1AA; } A;
typedef struct { char pad[4]; s16 unk4; char pad2[0x28 - 6]; u8 unk28; char pad3[0x36 - 0x29]; u8 unk36; } B;
extern A *D_8020AD60;
extern B *D_8020AD64;
extern s32 D_8020FED4;
void func_800D1D1C(void);
void func_800CE624(void);
void func_800CF1EC(s8 arg0) {
    if (arg0 == 0) {
        if (D_8020AD64->unk4 == 0) {
            D_8020AD60->unk188 = 1;
        }
    } else if (D_8020AD64->unk4 == 5) {
        D_8020AD60->unk188 = 1;
    }
    if (D_8020FED4 == 0 && D_8020AD60->unkC == 0x190) goto end;
    {
        func_800D1D1C();
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624();
            if (D_8020AD60->unk188 != 9) {
                D_8020AD60->unk188 = 1;
            }
        }
    }
    end:
    if (arg0 == 0) {
        D_8020AD60->unk1AA = D_8020AD60->unk1AA;
    } else {
        D_8020AD60->unk1AA |= 0x20;
    }
}
