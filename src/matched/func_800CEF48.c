typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x188]; s32 unk188; char pad2[0x18]; s32 unk1A4; char pad3[0x2C]; s16 unk1D4; char pad4[2]; s32 unk1D8; } A;
typedef struct { char pad[0x28]; u8 unk28; char pad2[0xD]; u8 unk36; } B;
typedef struct { char pad[0x104]; s32 unk104; char pad2[0x1E]; u16 unk126; } C;
typedef struct { char pad[0x79]; u8 unk79; } D;
extern A *D_8020AD60;
extern B *D_8020AD64;
extern C *D_8020AD6C;
extern D *D_8020AD70;
extern s32 D_8020C080;
extern s32 D_8020C0C0;
extern s32 D_8020C104;
extern s32 D_8020FED8;
void func_800CE624(void);
void func_800CF1DC(C *);
void func_800CFD68(s16, s32);
void func_800D2A08(C *);
void func_800D3438(C *);
void func_800D35CC(void);
void func_800D36D4(void);
void func_800CEF48(void) {
    s32 x = D_8020FED8;
    if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 2) {
        func_800CFD68(D_8020AD60->unk1D4, x);
        return;
    }
    if (D_8020AD60->unk1D8 != 0) {
        D_8020AD60->unk1D8--;
        func_800CFD68(D_8020AD60->unk1D4, x);
        if ((D_8020AD6C->unk126 != 0 && (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000))) || D_8020AD70->unk79 != 0) {
            func_800D2A08(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0xC0) == 0xC0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624();
                if (D_8020AD60->unk188 != 9) {
                    D_8020AD60->unk188 = 1;
                }
            }
        }
    } else {
        if (!(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000) || D_8020AD70->unk79 != 0) {
            func_800CFD68(D_8020AD60->unk1D4, x);
        } else if (x == 1 && D_8020C104 == 0 && D_8020C080 < 2) {
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
            return;
        }
        if (D_8020AD6C->unk126 == 0 || ((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000))) {
            func_800CF1DC(D_8020AD6C);
            if (D_8020AD60->unk188 < 9) {
                D_8020AD60->unk188++;
            }
        } else {
            func_800D3438(D_8020AD6C);
            if ((D_8020AD64->unk28 & 0x80) == 0) {
                func_800D35CC();
                if ((D_8020AD64->unk28 & 0x80) == 0) {
                    func_800D36D4();
                }
            }
            if ((D_8020AD64->unk28 & 0x80) != 0) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624();
                D_8020AD60->unk188 = 1;
            }
        }
    }
}
