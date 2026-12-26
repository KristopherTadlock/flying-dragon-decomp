typedef struct { char pad[4]; short unk4; char pad2[0x29-6]; unsigned char unk29; } A;
typedef struct { char pad[0x188]; short unk188; } B;
extern A *D_8020AD64;
extern B *D_8020AD5C;
void func_800EABD4(void) {
    D_8020AD64->unk29 &= 0x7F;
    D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
}
