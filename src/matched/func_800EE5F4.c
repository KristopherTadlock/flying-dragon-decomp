typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { char pad[0x24]; u8 unk24; u8 unk25; char pad2[0x42-0x26]; s16 unk42; char pad3[0x87-0x44]; u8 unk87; char pad4[0xA3-0x88]; u8 unkA3; } A;
typedef struct { char pad[4]; s16 unk4; char pad2[0x19-6]; u8 unk19; char pad3[0x15C-0x1A]; u8 unk15C; char pad4[1]; s16 unk15E; char pad5[0x1A4-0x160]; u8 unk1A4; char pad6[0x2DF-0x1A5]; u8 unk2DF; char pad7[0x2F0-0x2E0]; s32 unk2F0; } B;
typedef struct { char pad[0x74]; s32 unk74; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; char pad2[4]; s32 unk8C; s32 unk90; s32 unk94; char pad3[0x100-0x98]; s16 *unk100; s16 *unk104; char pad4[0x160-0x108]; s16 *unk160; s16 *unk164; } C;
typedef struct { char pad[0x2F8]; s32 unk2F8; } D;
typedef struct { char pad[0x54]; s32 unk54; s32 unk58; char pad2[0x74-0x5C]; s32 unk74; } E;
s32 func_800AC384(); s32 func_800D04A8(); s32 func_800D5ED0(); s32 func_800DE5E0(); s32 func_800DED20();
s32 func_800ED978(); s32 func_800EEE94(); s32 func_800EF31C(); s32 func_800F06C0(); s32 func_800F0890(); s32 func_800F0DF0();
extern A *D_8020AD60; extern B *D_8020AD64; extern C *D_8020AD68; extern D *D_8020AD74;
extern s32 D_8020C104; extern s32 D_8020C2E4; extern E D_8020FE80; extern s32 D_8020FED4;
s32 func_800EE5F4(void) {
    u32 var_a2;
    s32 var_a3;
    s16 *var_v1;
    s16 var_a1;
    s16 var_v0;
    s32 var_t3;
    s32 temp_a0;

    if (D_8020AD64->unk19 & 0x20) {
        return 0;
    }
    if (D_8020AD60->unk87 != 0) {
        return func_800D04A8();
    }
    temp_a0 = D_8020AD64->unk15C;
    if (temp_a0 & 0xC3) {
        var_t3 = D_8020FE80.unk54;
        var_a3 = 0xC0;
        if ((var_t3 != 0) && (D_8020AD64->unk2F0 & 0x40000000) && ((temp_a0 & 0xC0) == var_a3)) {
            D_8020AD64->unk15C = 0U;
            if (D_8020AD60->unk24 & 0x10) {
                if (D_8020FE80.unk54 != 0) {
                    D_8020AD64->unk1A4 = (u8) (D_8020AD64->unk1A4 - D_8020AD64->unk2DF);
                } else {
                    func_800D5ED0();
                }
            }
            func_800ED978(D_8020AD64->unk15E);
            D_8020AD64->unk15E = 0;
            func_800DE5E0();
            func_800DED20();
            return 1;
        }
        var_a3 = 0xC0;
        if ((var_t3 != 0) && (D_8020AD64->unk2F0 & 0x30000)) {
            var_a2 = 0xFF;
            var_v1 = D_8020AD68->unk100;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64->unk4;
loop_17:
                if (var_a1 == var_v0) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64->unk15C = 0U;
                        if (D_8020AD60->unk24 & 0x10) {
                            if (D_8020FE80.unk54 != 0) {
                                D_8020AD64->unk1A4 = (u8) (D_8020AD64->unk1A4 - D_8020AD64->unk2DF);
                            } else {
                                func_800D5ED0();
                            }
                        }
                        func_800ED978(D_8020AD64->unk15E);
                        D_8020AD64->unk15E = 0;
                        func_800DE5E0();
                        func_800DED20();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        goto block_25;
                    }
                    goto block_62;
                }
block_25:
                var_v0 = var_v1[1];
                var_v1++;
                if (var_a2 != var_v0) {
                    goto loop_17;
                }
            }
        }
block_26:
        var_a2 = 0xFF;
        if ((var_t3 == 0) && (D_8020FE80.unk74 != 0) && !(D_8020AD60->unkA3 & 0x40)) {
            var_v1 = D_8020AD68->unk160;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64->unk4;
loop_31:
                if ((var_a1 == var_v0) && (D_8020AD60->unk25 & 1)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64->unk15C = 0U;
                        if (D_8020AD60->unk24 & 0x10) {
                            func_800D5ED0();
                        }
                        func_800ED978(D_8020AD64->unk15E);
                        D_8020AD64->unk15E = 0;
                        D_8020AD60->unk25 = (u8) (D_8020AD60->unk25 | 4);
                        func_800DE5E0();
                        func_800DED20();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_39;
                        }
                        goto loop_31;
                    }
                    goto block_62;
                }
                goto block_62;
            }
block_39:
            var_v1 = D_8020AD68->unk164;
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = D_8020AD64->unk4;
loop_41:
                if ((var_a1 == var_v0) && (D_8020AD60->unk25 & 2)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        D_8020AD64->unk15C = 0U;
                        if (D_8020AD60->unk24 & 0x10) {
                            func_800D5ED0();
                        }
                        func_800ED978(D_8020AD64->unk15E);
                        D_8020AD64->unk15E = 0;
                        func_800DE5E0();
                        func_800DED20();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_49;
                        }
                        goto loop_41;
                    }
                    goto block_62;
                }
                goto block_62;
            }
            goto block_49;
        }
block_49:
        var_v1 = D_8020AD68->unk104;
        var_v0 = *var_v1;
        if (var_a2 != var_v0) {
            var_a1 = D_8020AD64->unk4;
loop_51:
            if (var_a1 == var_v0) {
                if ((temp_a0 & 0xC0) == var_a3) {
                    D_8020AD64->unk15C = 0U;
                    if (D_8020AD60->unk24 & 0x10) {
                        if (D_8020FE80.unk54 != 0) {
                            D_8020AD64->unk1A4 = (u8) (D_8020AD64->unk1A4 - D_8020AD64->unk2DF);
                        } else {
                            func_800D5ED0();
                        }
                    }
                    func_800ED978(D_8020AD64->unk15E);
                    D_8020AD64->unk15E = 0;
                    func_800DE5E0();
                    func_800DED20();
                    return 1;
                }
                if (temp_a0 & 0x80) {
                    goto block_59;
                }
                goto block_62;
            }
block_59:
            var_v0 = var_v1[1];
            var_v1++;
            if (var_a2 != var_v0) {
                goto loop_51;
            }
        }
block_60:
        return 0;
    }
    if (&D_8020FE80) {}
    var_t3 = D_8020FED4;
block_62:
    if (var_t3 != 0) {
        if (((D_8020AD64->unk2F0 & 0x10) || (D_8020AD74->unk2F8 & 4)) && (D_8020AD60->unk42 & 0x100)) {
            func_800AC384(0xC9);
            func_800ED978(0x5A);
            return 1;
        }
        if ((D_8020FE80.unk58 != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0)) {
            if (func_800EEE94(D_8020AD68->unk74) == 1) return 1;
            if (func_800EF31C(D_8020AD68->unk78, 0) == 1) return 1;
        }
    }
    if (D_8020FE80.unk54 != 0) {
        if (func_800F0890(D_8020AD68->unk94) == 1) return 1;
        if (func_800EEE94(D_8020AD68->unk7C) == 1) return 1;
        if (func_800F0890(D_8020AD68->unk8C) == 1) return 1;
        if (func_800EEE94(D_8020AD68->unk80) == 1) return 1;
        if (func_800F0890(D_8020AD68->unk90) == 1) return 1;
        if (func_800EEE94(D_8020AD68->unk84) == 1) return 1;
        goto block_93;
    }
    if (func_800EEE94(D_8020AD68->unk7C) == 1) return 1;
    if (func_800F06C0(D_8020AD68->unk8C) == 1) return 1;
    if (func_800EEE94(D_8020AD68->unk80) == 1) return 1;
block_93:
    return func_800F0DF0();
}
