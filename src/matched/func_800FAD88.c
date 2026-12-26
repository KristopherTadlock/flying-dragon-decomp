void func_800FB548();
typedef struct { char pad[0x114]; int unk114; char pad2[0x148-0x118]; unsigned short unk148; unsigned short unk14A; unsigned char *unk14C; char pad3[0x190-0x150]; int unk190; } S6C;
typedef struct { char pad[4]; short unk4; } S74;
extern S6C *D_8020AD6C;
extern S74 *D_8020AD74;
int func_800FAD88(int arg0) {
    unsigned char *p;
    if (D_8020AD74->unk4 == 0xBE || D_8020AD74->unk4 == 0xBF) {
        return 0;
    }
    p = D_8020AD6C->unk14C;
    if (p == 0) {
        return 0;
    }
    if (D_8020AD6C->unk190 < D_8020AD6C->unk148 + 1 || D_8020AD6C->unk14A + 1 < D_8020AD6C->unk190) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            if (arg0 == 0) {
                func_800FB548(1, D_8020AD6C, arg0);
            }
            return 1;
        }
    }
    return 0;
}
