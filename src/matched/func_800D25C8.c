void func_800D26BC();
typedef struct { char pad[0x18C]; int unk18C; int unk190; } A;
typedef struct { char pad[4]; short unk4; char pad2[0x14-6]; short unk14; char pad3[0x28-0x16]; unsigned char unk28; char pad4[3]; unsigned char unk2C; char pad5[0x4C-0x2D]; unsigned char unk4C; } B;
typedef struct { char pad[0x104]; int unk104; char pad2[0x126-0x108]; unsigned short unk126; } C;
extern A *D_8020AD5C;
extern B *D_8020AD64;
extern C *D_8020AD6C;
void func_800D25C8(void) {
    unsigned char v0;
    v0 = D_8020AD64->unk2C;
    if (v0 == 0 || v0 == 5) {
        D_8020AD64->unk28 &= 0x6F;
        return;
    }
    if (((D_8020AD6C->unk104 & 0x200000) && !(D_8020AD6C->unk104 & 0x4000000)) || (D_8020AD64->unk4C != 0 && (D_8020AD64->unk4 == 0 || D_8020AD5C->unk18C >= D_8020AD5C->unk190 + 5 || (D_8020AD64->unk14 == 0x1F && D_8020AD5C->unk190 >= 10)) && D_8020AD6C->unk126 == 0)) {
        func_800D26BC(0, D_8020AD6C, &D_8020AD64);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD64->unk28 |= 0x10;
            D_8020AD64->unk4C = 0;
        }
    }
}
