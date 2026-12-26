typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned char u8; typedef float f32;
typedef struct { char pad[4]; s32 unk4; s32 unk8; char pad2[0x10]; f32 unk1C; char pad3[0xE0]; f32 unk100; u32 unk104; char pad4[0x88]; s32 unk190; char pad5[0x12C]; u8 unk2C0; } A;
typedef struct { char pad[4]; s16 unk4; char pad2[2]; s16 unk8; char pad3[0x1B]; u8 unk25; char pad4[3]; u8 unk29; } B;
typedef struct { char pad[0x118]; u8 *unk118; } C;
extern A *D_8020AD5C; extern B *D_8020AD64; extern C *D_8020AD68; extern s32 D_8020FED4;
s32 func_800F1F90(void) {
    s32 threshold;
    u32 flags;
    u8 table;
    f32 limit;
    if (D_8020AD5C->unk2C0 != 0 || D_8020AD5C->unk8 == -1) {
        return 0;
    }
    threshold = 8;
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk4 == 0xC2) threshold = 0x18;
        if (D_8020AD64->unk4 == 0x72) threshold = 0x18;
        if (D_8020AD5C->unk4 == 0x13 && D_8020AD64->unk4 == 0x72) threshold = 0x14;
    } else {
        if (D_8020AD64->unk4 == 0xC4) threshold = 0x18;
    }
    if (D_8020AD5C->unk190 < threshold) {
        return 0;
    }
    flags = D_8020AD5C->unk104;
    if ((flags >> 0x1E) == 0 && !(D_8020AD64->unk25 & 0x20)) {
        if (D_8020FED4 != 0) {
            limit = 20.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 8) limit = 80.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 0x80) limit = 120.0f;
            if ((D_8020AD68->unk118[D_8020AD64->unk4] & 0x88) == 0x88) limit = 20.0f;
            if (D_8020AD64->unk4 == 0x2E) {
                if (D_8020AD5C->unk4 == 0x12) limit = 100.0f; else limit = 120.0f;
            }
            if (D_8020AD64->unk4 == 0x31) limit = 60.0f;
            if (D_8020AD5C->unk4 == 0x10 && D_8020AD64->unk4 == 0x136) limit = 50.0f;
            if (D_8020AD64->unk4 == 0x72 || D_8020AD64->unk4 == 0x135) limit = 0.0f;
            if (D_8020AD64->unk4 == 0x72 && D_8020AD5C->unk4 == 0xE) limit = -20.0f;
            if (D_8020AD64->unk4 == 0x72 && D_8020AD5C->unk4 == 0x13) limit = -20.0f;
        } else {
            limit = 0.0f;
            if (D_8020AD5C->unk4 == 3 || D_8020AD5C->unk4 == 7) limit = -10.0f;
            if (D_8020AD5C->unk4 == 0x14) limit = -20.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 8) limit = 90.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 0x80) limit = 110.0f;
            if ((D_8020AD68->unk118[D_8020AD64->unk4] & 0x88) == 0x88) {
                if (D_8020AD5C->unk4 == 5) limit = 130.0f; else limit = 130.0f;
            }
        }
        if ((flags & 0x1000) || D_8020AD64->unk4 == 0x155 || D_8020AD64->unk4 == 0x134 ||
            (D_8020FED4 != 0 && ((D_8020AD5C->unk4 == 0x10 && D_8020AD64->unk4 == 0x136) || D_8020AD64->unk4 == 0xD || D_8020AD64->unk4 == 0xE ||
             D_8020AD64->unk4 == 0xF || D_8020AD64->unk4 == 0x2E || D_8020AD64->unk4 == 0x72 || D_8020AD64->unk4 == 0x67 || D_8020AD64->unk4 == 0x6A ||
             D_8020AD64->unk4 == 0x6D || D_8020AD64->unk4 == 0x68 || D_8020AD64->unk4 == 0x6B || D_8020AD64->unk4 == 0x6E)) ||
            (D_8020AD5C->unk4 == 0x13 && D_8020AD64->unk4 == 0x72)) {
            if (D_8020FED4 != 0) {
                if (D_8020AD5C->unk100 - D_8020AD5C->unk1C * 2 < limit) {
                    return 0;
                }
            } else {
                if (D_8020AD5C->unk100 - D_8020AD5C->unk1C * 2 < limit) {
                    return 0;
                }
            }
            D_8020AD5C->unk100 = 0.0f;
        } else {
            return 0;
        }
    }
    D_8020AD64->unk8 = 0;
    if (D_8020AD64->unk4 != 0xE7) {
        D_8020AD64->unk29 &= 0x77;
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
    }
    return 1;
}
