typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0xE4]; int unk188; } A;
typedef struct { char pad[0x188]; short unk188; } B;
typedef struct { char pad[0x4C]; unsigned char unk4C; } C;
extern A *D_8020AD60;
extern B *D_8020AD5C;
extern C *D_8020AD64;
void func_800D2574(void) {
    if (D_8020AD60->unkA3 & 0x40) {
        if ((D_8020AD5C->unk188 & 0x7FFF) == 0) {
            D_8020AD64->unk4C = 1;
            D_8020AD60->unk188 = 0;
        }
    }
}
