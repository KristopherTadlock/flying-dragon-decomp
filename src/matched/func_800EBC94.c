typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef struct A { char pad[0x104]; u32 unk104; char pad2[0x1E]; u16 unk126; char pad3[0x68]; int unk190; } A;
typedef struct B { char pad[0x18]; float unk18; char pad2[4]; float unk20; char pad3[0x20]; u8 unk44; } B;
typedef struct C { char pad[4]; s16 unk4; char pad2[0x40A]; int unk410; } C;
extern A * volatile D_8020AD5C;
extern B *D_8020AD60;
extern C *D_8020AD64;
extern int D_8020FED4;
void func_800FCFC4(void);
int func_800E696C(void);
void func_800DF2C0(int, float, B **);
void func_800EBC94(void) {
    s16 x;
    int y;
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4();
    }
    D_8020AD60->unk20 /= 6.0;
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if ((D_8020AD5C->unk104 >> 30) != 0) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 == 0 || ((x = D_8020AD64->unk4) != 0x13C && x != 0x13D) ||
        D_8020AD5C->unk190 < 0x2F || func_800E696C() != 1) {
        y = D_8020AD5C->unk190;
        if (y >= 0x20 && y < 0x2F) {
            func_800DF2C0(D_8020AD60->unk44 & 0xC0, 10.0f, &D_8020AD60);
        }
    }
}
