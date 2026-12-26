typedef struct {
    char pad0[0x126];
    unsigned short unk126;
} S5C;
typedef struct {
    char pad0[0x4D];
    unsigned char unk4D;
} S74;
typedef signed int s32;
void func_800F8330(s32);
extern S5C *D_8020AD5C;
extern S74 *D_8020AD74;
extern s32 D_8020AE80;
void func_800F8218(void) {
    if (D_8020AE80 == 4) {
        return;
    }
    if (D_8020AD74->unk4D == 5) {
        func_800F8330(0xBC);
        return;
    }
    if (D_8020AD74->unk4D == 4) {
        func_800F8330(0xBD);
        return;
    }
    switch (D_8020AD5C->unk126) {
    case 1:
        func_800F8330(0xBA);
        D_8020AD74->unk4D = 2;
        break;
    case 2:
        func_800F8330(0xBB);
        D_8020AD74->unk4D = 3;
        break;
    case 3:
        func_800F8330(0xBC);
        D_8020AD74->unk4D = 5;
        break;
    case 11:
        func_800F8330(0xBD);
        D_8020AD74->unk4D = 4;
        break;
    case 7:
    case 12:
        func_800F8330(0xB9);
        D_8020AD74->unk4D = 1;
        break;
    case 0:
        break;
    }
}
