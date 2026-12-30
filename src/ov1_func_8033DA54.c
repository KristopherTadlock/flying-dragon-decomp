#include "common.h"

       
typedef struct { u8 unk0; char pad1[3]; s32 unk4; char pad8[4]; } Cell_func_8033DA54;
typedef struct { char pad0[0x30]; Cell_func_8033DA54 cells[96]; } Row_func_8033DA54;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; } Save_func_8033DA54;
extern s32 D_8035AD78_func_8033DA54;
extern s32 D_8035AD7C_func_8033DA54;
extern Save_func_8033DA54 D_8020ACF0_func_8033DA54;
extern s32 D_8035ACFC_func_8033DA54;
extern s32 D_8035AD04_func_8033DA54;
extern s32 D_8035AD0C_func_8033DA54;
extern s32 D_8035AD14_func_8033DA54;
extern s32 D_8035AD1C_func_8033DA54;
extern s32 D_8035AD24_func_8033DA54;
extern s32 D_8035AD2C_func_8033DA54;
extern s32 D_8035AD34_func_8033DA54;
extern s32 D_8035E11C_func_8033DA54;
extern s32 D_8035E148_func_8033DA54;
void func_8033B734_func_8033DA54(s32);
u16 func_8033D544(s32, s32);
s32 func_800BAEC4(u8);
void func_80344BE4_func_8033DA54(s32);
void func_80344978_func_8033DA54(s32);
void func_8034443C_func_8033DA54(s32);
void func_800CC4C0_func_8033DA54(s32);
void func_8033BD54_func_8033DA54(void);
void func_8033F868_func_8033DA54(void);
void func_8033D930_func_8033DA54(s32, s32);
void func_8033D804_func_8033DA54(s32);
void func_8033D8C4_func_8033DA54(s32);
void gameLoadSequence_func_8033DA54(s32);
void gameStartLoadedSequence_func_8033DA54(void);
s32 func_8033DA54(s32 arg0, s32 arg1) {
    u16 pad;
    s32 i;
    s32 ch;
    s32 off;
    off = arg0 * 0xC;
    while (1) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734_func_8033DA54(i);
        }
        pad = func_8033D544(arg0, *(s32 *) ((s8 *) &D_8035AD7C_func_8033DA54 + D_8035ACFC_func_8033DA54 * 0x4B0 + off));
        if (func_800BAEC4(*(u8 *) ((s8 *) &D_8035AD78_func_8033DA54 + D_8035ACFC_func_8033DA54 * 0x4B0 + off)) != 0 && (pad & 0x1000)) {
            ch = *(u8 *) ((s8 *) &D_8035AD78_func_8033DA54 + D_8035ACFC_func_8033DA54 * 0x4B0 + off);
            switch (ch) {
            case 0x6A:
                func_80344BE4_func_8033DA54(ch);
                i = 1;
                break;
            case 0x6B:
                func_80344978_func_8033DA54(ch);
                i = 1;
                break;
            case 0x6C:
                func_8034443C_func_8033DA54(ch);
                i = 1;
                break;
            case 0x6D:
                D_8020ACF0_func_8033DA54.unk0 = D_8035AD04_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk4 = D_8035ACFC_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk8 = D_8035AD0C_func_8033DA54;
                D_8020ACF0_func_8033DA54.unkC = D_8035AD14_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk10 = D_8035AD1C_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk14 = D_8035AD24_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk18 = D_8035AD2C_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk1C = D_8035AD34_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk20 = arg0;
                D_8020ACF0_func_8033DA54.unk24 = D_8035E148_func_8033DA54;
                D_8020ACF0_func_8033DA54.unk28 = arg1;
                D_8020ACF0_func_8033DA54.unk2C = D_8035E11C_func_8033DA54;
                func_800CC4C0_func_8033DA54(ch);
                D_8035AD04_func_8033DA54 = D_8020ACF0_func_8033DA54.unk0;
                D_8035ACFC_func_8033DA54 = D_8020ACF0_func_8033DA54.unk4;
                D_8035AD0C_func_8033DA54 = D_8020ACF0_func_8033DA54.unk8;
                D_8035AD14_func_8033DA54 = D_8020ACF0_func_8033DA54.unkC;
                D_8035AD1C_func_8033DA54 = D_8020ACF0_func_8033DA54.unk10;
                D_8035AD24_func_8033DA54 = D_8020ACF0_func_8033DA54.unk14;
                D_8035AD2C_func_8033DA54 = D_8020ACF0_func_8033DA54.unk18;
                D_8035AD34_func_8033DA54 = D_8020ACF0_func_8033DA54.unk1C;
                arg0 = D_8020ACF0_func_8033DA54.unk20;
                D_8035E148_func_8033DA54 = D_8020ACF0_func_8033DA54.unk24;
                arg1 = D_8020ACF0_func_8033DA54.unk28;
                D_8035E11C_func_8033DA54 = D_8020ACF0_func_8033DA54.unk2C;
                if (D_8035E148_func_8033DA54 == 0) {
                    func_8033BD54_func_8033DA54();
                } else {
                    func_8033F868_func_8033DA54();
                }
                i = 1;
                break;
            case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77: case 0x78:
            case 0x79: case 0x7A: case 0x7B: case 0x7C: case 0x7D: case 0x7E: case 0x7F: case 0x80:
            case 0x81: case 0x82: case 0x83: case 0x84: case 0x85: case 0x86: case 0x87: case 0x88:
            case 0x89: case 0x8A: case 0x8B: case 0x8C: case 0x8D: case 0x8E: case 0x8F: case 0x90:
            case 0x91: case 0x92:
                func_8033D930_func_8033DA54(ch, ch - 0x71);
                i = 1;
                break;
            case 0x93:
                func_8033D804_func_8033DA54(ch);
                i = 1;
                break;
            case 0x94:
                func_8033D8C4_func_8033DA54(ch);
                i = 1;
                break;
            case 0xAD:
            case 0xAE:
                func_8033D930_func_8033DA54(ch, ch - 0x8B);
                i = 1;
                break;
            default:
                i = 0;
                break;
            }
            if (i != 0) {
                off = arg0 * 0xC;
                i = 0;
                gameLoadSequence_func_8033DA54(0x31);
                gameStartLoadedSequence_func_8033DA54();
                continue;
            }
        }
        if (pad & 0x200) {
            do {
                arg0--;
                if (arg0 < D_8035AD24_func_8033DA54) {
                    arg0 = D_8035AD2C_func_8033DA54 - 1;
                }
                off = arg0 * 12;
            } while (*(u8 *) ((s8 *) &D_8035AD78_func_8033DA54 + D_8035ACFC_func_8033DA54 * 0x4B0 + off) == 0xFF);
            continue;
        }
        if (pad & 0x100) {
            do {
                arg0++;
                if (arg0 >= D_8035AD2C_func_8033DA54) {
                    arg0 = D_8035AD24_func_8033DA54;
                }
                off = arg0 * 12;
            } while (*(u8 *) ((s8 *) &D_8035AD78_func_8033DA54 + D_8035ACFC_func_8033DA54 * 0x4B0 + off) == 0xFF);
            continue;
        }
        break;
    }
    func_8033B734_func_8033DA54(0x3E);
    func_8033B734_func_8033DA54(0x3F);
    return arg0;
}
