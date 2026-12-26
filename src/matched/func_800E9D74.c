typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[4]; s16 unk4; char pad2[0x70 - 6]; s32 unk70; char pad4[4]; u8 unk78; u8 unk79; char pad3[0x8A - 0x7A]; s16 unk8A; } A;
typedef struct { char pad[4]; s32 unk4; s32 unk8; char pad2[0x104 - 0xC]; u32 unk104; } B;
extern A *D_8020AD64;
extern B *D_8020AD5C;
void func_800E0E28(void);
void func_800E9D74(void) {
    func_800E0E28();
    if (D_8020AD64->unk79 & 8) {
        switch (D_8020AD5C->unk4) {
        case 3:
            if (D_8020AD5C->unk8 == -1 || (D_8020AD5C->unk104 >> 30) != 0) {
                D_8020AD64->unk70 = 0x1E0;
                D_8020AD64->unk78 |= 1;
            }
            break;
        case 6:
            D_8020AD64->unk70 = 0x1E0;
            D_8020AD64->unk78 |= 2;
            break;
        case 4:
        case 7:
            D_8020AD64->unk70 = 0x258;
            D_8020AD64->unk78 |= 1;
            break;
        case 8:
            D_8020AD64->unk70 = 0x1E0;
            D_8020AD64->unk78 |= 3;
            break;
        case 20:
            if (D_8020AD64->unk4 == 0x9D) {
                D_8020AD64->unk70 = 0x1E0;
                D_8020AD64->unk78 |= 1;
            } else {
                if (D_8020AD64->unk8A == 0x9E) {
                    D_8020AD64->unk70 = 0x12C;
                    D_8020AD64->unk78 |= 4;
                }
                D_8020AD64->unk8A = D_8020AD64->unk4;
            }
            break;
        }
    }
}
