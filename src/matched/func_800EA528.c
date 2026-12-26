typedef struct {
    char pad0[0x79];
    unsigned char unk79;
} A;
typedef struct {
    char pad0[0x130];
    unsigned short unk130;
    char pad132[0x190 - 0x132];
    int unk190;
} B;
typedef struct {
    char pad0[0x42];
    short unk42;
    char pad44[0xA3 - 0x44];
    unsigned char unkA3;
} C;
extern A *D_8020AD64;
extern B *D_8020AD5C;
extern C *D_8020AD60;
void func_800E0E28(void);
void func_800ED978(int);
void func_800EA528(void) {
    func_800E0E28();
    if (D_8020AD64->unk79 & 4) {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            D_8020AD64->unk79 &= 0xFB;
            func_800ED978(0xA7);
        }
    } else {
        if (D_8020AD5C->unk130 != 0 && D_8020AD5C->unk190 + 1 >= D_8020AD5C->unk130) {
            if (D_8020AD60->unkA3 & 0x40) {
                D_8020AD64->unk79 |= 4;
            }
            if (D_8020AD60->unk42 & 0x100) {
                D_8020AD64->unk79 |= 4;
            }
        }
    }
}
