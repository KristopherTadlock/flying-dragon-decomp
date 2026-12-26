typedef struct { char pad[0xA3]; unsigned char unkA3; } A;
typedef struct { char pad[4]; int unk4; } B;
typedef struct { char pad[0x2EF]; unsigned char unk2EF; } C;
extern B *D_8020AD5C;
extern A *D_8020AD60;
extern C *D_8020AD64;
extern int D_8020AE9C;
extern char D_8020C150;
extern char D_8020C158;
extern char D_8020C170;
extern char D_8020C178;
extern char D_8020FE80;
extern void func_800DAC34();
extern void func_800A1CF4();
extern void func_800F2D08();
extern void func_800F2D5C();
void func_800EAD8C(void) {
    if (D_8020AD64->unk2EF == 1) {
        func_800DAC34((char *)D_8020AD64 + 0x1F8,
                      &D_8020FE80 + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x40A6,
                      &D_8020C150, (char *)D_8020AD64 + 0x25C, &D_8020C170, D_8020AD60);
        func_800A1CF4(&D_8020FE80);
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D08();
        }
    } else {
        func_800DAC34((char *)D_8020AD64 + 0x202,
                      &D_8020FE80 + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x4156,
                      &D_8020C158, (char *)D_8020AD64 + 0x29C, &D_8020C178, D_8020AD60);
        func_800A1CF4(&D_8020FE80);
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D5C();
        }
    }
}
