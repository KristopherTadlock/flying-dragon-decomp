typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 unk0; char pad1[3]; s32 unk4; char pad8[4]; } Cell;
typedef struct { char pad0[0x30]; Cell cells[96]; } Row;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; } Save;
extern s32 D_8035AD78;
extern s32 D_8035AD7C;
extern Save D_8020ACF0;
extern s32 D_8035ACFC;
extern s32 D_8035AD04;
extern s32 D_8035AD0C;
extern s32 D_8035AD14;
extern s32 D_8035AD1C;
extern s32 D_8035AD24;
extern s32 D_8035AD2C;
extern s32 D_8035AD34;
extern s32 D_8035E11C;
extern s32 D_8035E148;
void func_8033B734(s32);
u16 func_8033D544(s32, s32);
s32 func_800BAEC4(u8);
void func_80344BE4(s32);
void func_80344978(s32);
void func_8034443C(s32);
void func_800CC4C0(s32);
void func_8033BD54(void);
void func_8033F868(void);
void func_8033D930(s32, s32);
void func_8033D804(s32);
void func_8033D8C4(s32);
void gameLoadSequence(s32);
void gameStartLoadedSequence(void);
s32 func_8033DA54(s32 arg0, s32 arg1) {
    u16 pad;
    s32 i;
    s32 ch;
    s32 off;
    off = arg0 * 0xC;
    while (1) {
        for (i = 0; i < 0x40; i++) {
            func_8033B734(i);
        }
        pad = func_8033D544(arg0, *(s32 *) ((s8 *) &D_8035AD7C + D_8035ACFC * 0x4B0 + off));
        if (func_800BAEC4(*(u8 *) ((s8 *) &D_8035AD78 + D_8035ACFC * 0x4B0 + off)) != 0 && (pad & 0x1000)) {
            ch = *(u8 *) ((s8 *) &D_8035AD78 + D_8035ACFC * 0x4B0 + off);
            switch (ch) {
            case 0x6A:
                func_80344BE4(ch);
                i = 1;
                break;
            case 0x6B:
                func_80344978(ch);
                i = 1;
                break;
            case 0x6C:
                func_8034443C(ch);
                i = 1;
                break;
            case 0x6D:
                D_8020ACF0.unk0 = D_8035AD04;
                D_8020ACF0.unk4 = D_8035ACFC;
                D_8020ACF0.unk8 = D_8035AD0C;
                D_8020ACF0.unkC = D_8035AD14;
                D_8020ACF0.unk10 = D_8035AD1C;
                D_8020ACF0.unk14 = D_8035AD24;
                D_8020ACF0.unk18 = D_8035AD2C;
                D_8020ACF0.unk1C = D_8035AD34;
                D_8020ACF0.unk20 = arg0;
                D_8020ACF0.unk24 = D_8035E148;
                D_8020ACF0.unk28 = arg1;
                D_8020ACF0.unk2C = D_8035E11C;
                func_800CC4C0(ch);
                D_8035AD04 = D_8020ACF0.unk0;
                D_8035ACFC = D_8020ACF0.unk4;
                D_8035AD0C = D_8020ACF0.unk8;
                D_8035AD14 = D_8020ACF0.unkC;
                D_8035AD1C = D_8020ACF0.unk10;
                D_8035AD24 = D_8020ACF0.unk14;
                D_8035AD2C = D_8020ACF0.unk18;
                D_8035AD34 = D_8020ACF0.unk1C;
                arg0 = D_8020ACF0.unk20;
                D_8035E148 = D_8020ACF0.unk24;
                arg1 = D_8020ACF0.unk28;
                D_8035E11C = D_8020ACF0.unk2C;
                if (D_8035E148 == 0) {
                    func_8033BD54();
                } else {
                    func_8033F868();
                }
                i = 1;
                break;
            case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77: case 0x78:
            case 0x79: case 0x7A: case 0x7B: case 0x7C: case 0x7D: case 0x7E: case 0x7F: case 0x80:
            case 0x81: case 0x82: case 0x83: case 0x84: case 0x85: case 0x86: case 0x87: case 0x88:
            case 0x89: case 0x8A: case 0x8B: case 0x8C: case 0x8D: case 0x8E: case 0x8F: case 0x90:
            case 0x91: case 0x92:
                func_8033D930(ch, ch - 0x71);
                i = 1;
                break;
            case 0x93:
                func_8033D804(ch);
                i = 1;
                break;
            case 0x94:
                func_8033D8C4(ch);
                i = 1;
                break;
            case 0xAD:
            case 0xAE:
                func_8033D930(ch, ch - 0x8B);
                i = 1;
                break;
            default:
                i = 0;
                break;
            }
            if (i != 0) {
                off = arg0 * 0xC;
                i = 0;
                gameLoadSequence(0x31);
                gameStartLoadedSequence();
                continue;
            }
        }
        if (pad & 0x200) {
            do {
                arg0--;
                if (arg0 < D_8035AD24) {
                    arg0 = D_8035AD2C - 1;
                }
                off = arg0 * 12;
            } while (*(u8 *) ((s8 *) &D_8035AD78 + D_8035ACFC * 0x4B0 + off) == 0xFF);
            continue;
        }
        if (pad & 0x100) {
            do {
                arg0++;
                if (arg0 >= D_8035AD2C) {
                    arg0 = D_8035AD24;
                }
                off = arg0 * 12;
            } while (*(u8 *) ((s8 *) &D_8035AD78 + D_8035ACFC * 0x4B0 + off) == 0xFF);
            continue;
        }
        break;
    }
    func_8033B734(0x3E);
    func_8033B734(0x3F);
    return arg0;
}
