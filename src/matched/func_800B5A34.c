#include "common.h"
typedef struct { char pad2[2]; u8 unk2; char pad30[0x30 - 4]; s16 unk30; } SB7;
typedef struct { char pad10[0x10]; s32 unk10; } S500;
typedef struct { s16 unk0; char pad8[6]; s16 unk8; } SAB8;
typedef struct { u16 unk0; char padA[8]; u16 unkA; } SACC;
extern char D_8020B780[];
extern S500 D_8016B500;
extern SAB8 D_8012AAB8;
extern SACC D_8012AACC;
extern char D_8016B3D0;
extern s32 D_80122488;
extern s32 D_80122490;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 D_8013FA0C;
extern s32 D_8016B514;
extern s32 D_8016B528;
extern s32 D_8020C038;
extern s32 D_8020C03C;
extern s32 D_8020C040;
extern s32 D_8020C05C;
extern s32 D_8020C060;
extern s32 D_8020C070;
extern s32 D_8020C104;
extern s32 D_8020FED4;
extern s32 D_8020FED8;
void func_800B51BC(s32, s32 *);
void func_800B713C(void);
void func_800B3F88(s32, s32, s32);
void func_800B405C(s32, s32, s32);
void func_800B4304(s32, s32);
void func_800B4FB8(s32);
void func_800B44D0(s32);
void func_800ADBC8(void *, s32, s32, void *);
void func_800ADAC4(void *, s32, s32, s32, s32, s32);
void func_80098AF0(s32);
void func_800A9384(void);
void func_800ACA94(void);
void func_800ABA5C(void);
void func_80098E8C(void);
void func_8009BB2C(s32, s32, f32, f32);
void func_800AE02C(void);
void func_80115F10(void *, s32);

void func_800B5A34(s32 arg0) {
    s32 var_s3;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 buttons;
    s32 sp4C;
    SB7 *temp_v0;
    if (arg0 != 0) {
        sp60 = D_8013F984;
    } else {
        sp60 = D_8013F97C;
    }
    if (D_8020C070 == 0) {
        temp_v0 = (SB7 *)(D_8020B780 + arg0 * 0x45C);
        if ((temp_v0->unk2 != 0) && (temp_v0->unk30 != 0)) {
            func_800B51BC(arg0, &sp60);
            if (sp60 & 0x1000) {
                sp4C = D_8016B514;
                if ((D_8016B500.unk10 != 0) && ((D_8020FED8 != 1) || (D_8020C104 != 0))) {
                    D_8016B514 = 1;
                }
                D_8020C038 = arg0;
                D_8020C040 = 0;
                D_8020C03C |= 0x80;
                sp5C = buttons = D_80122488;
                sp58 = D_8020C05C;
                sp54 = D_8020C060;
                D_80122490 = 2;
                if ((D_8020FED8 == 1) && (D_8020C104 == 0)) {
                    var_s3 = 0;
                    func_800B713C();
                } else {
                    var_s3 = 0;
                    do {
                        buttons = D_80122488;
                        if (buttons & 8) {
                            if (D_8013FA0C == 0) {
                                func_800B3F88(9, 8, 0x14);
                            } else {
                                func_800B3F88(7, 9, 0x1A);
                            }
                        } else if (D_8013FA0C == 0) {
                            func_800B405C(9, 8, 4);
                        } else {
                            func_800B405C(7, 8, 4);
                        }
                        if (D_8013FA0C != 0) {
                            if (D_8020FED8 == 2) {
                                func_800B3F88(8, 5, 0x1C);
                                func_800B4FB8(1);
                            }
                            if (D_8016B528 != 0) {
                                func_800B4304(0, 0xFF00);
                                func_800B4304(1, 0xFF00);
                            }
                        }
                        func_800B44D0(0);
                        if (arg0 != 0) {
                            sp60 = D_8013F984;
                        } else {
                            sp60 = D_8013F97C;
                        }
                        if (sp60 & 0x4000) {
                                        break;
                        }
                        if (sp60 & 0x9000) {
                            goto loop_out;
                        }
                        if (sp60 & 0x300) {
                            var_s3 = (var_s3 + 1) & 1;
                        }
                        D_8012AACC.unkA = 0;
                        D_8012AACC.unk0 = 0;
                        D_8012AAB8.unk8 = 0;
                        D_8012AAB8.unk0 = 0;
                        if (var_s3 == 0) {
                            D_8012AAB8.unk0 = 0xC;
                            D_8012AACC.unk0 = 1;
                        } else {
                            D_8012AAB8.unk8 = 0xC;
                            D_8012AACC.unkA = 1;
                        }
                        if (D_8013FA0C == 0) {
                            func_800ADBC8(&D_8016B500, 6, 6, &D_8012AAB8);
                        } else {
                            func_800ADBC8(&D_8016B500, 5, 5, &D_8012AACC);
                        }
                    } while (1);
                    loop_out0:
                    var_s3 = 0;
                    goto loop_out;
                    loop_out:
                    func_800ADAC4(&D_8016B500, 4, 5, 0xC, 5, 0xFFFF);
                }
                if (var_s3 != 0) {
                    func_80098AF0(0);
                    func_800A9384();
                    D_8020C038 = arg0;
                    D_80122490 = 0;
                    D_8020C03C &= 0x7F;
                    func_800ACA94();
                    func_800ABA5C();
                    func_80098E8C();
                    if (D_8020FED4 == 0) {
                        func_8009BB2C(0, 0, 1.0f, 1.0f);
                    }
                    func_800AE02C();
                    func_80115F10(&D_8016B3D0, -1);
                }
                D_8016B514 = sp4C;
                D_80122488 = sp5C;
                D_8020C05C = sp58;
                D_8020C060 = sp54;
                D_80122490 = 0;
                D_8020C03C &= 0x7F;
            }
        }
    }
}
