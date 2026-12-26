typedef struct { char pad0[0x14]; short f14; char pad16[0xF]; unsigned char f25; char pad26[0xA]; short f30; char pad32[0x10]; short f42; char pad44[5]; unsigned char f49; unsigned char f4A; char pad4B[0x2D]; unsigned char f78; unsigned char f79; unsigned char f7A; } S;
typedef struct { char pad[0x104]; int f104; } S2;
typedef struct { char pad[0x76]; unsigned char f76; } S3;
extern S *D_8020AD64;
extern S2 *D_8020AD5C;
extern S3 *D_8020AD60;
extern int D_8020FED4;
extern int D_801224A8;
extern int D_8020AEA0;
void func_800E83B4();
void func_800FC52C();
int func_800FC374(void) {
    int r;
    r = 0;
    if (D_8020FED4 != 0) {
        if (D_8020AD64->f14 == 0xF && !(D_8020AD64->f4A & 0x10)) return 0;
    } else {
        if (D_8020AD64->f14 == 0xF && !(D_8020AD64->f4A & 0x10) && !(D_8020AD5C->f104 & 0x2000000)) return 0;
    }
    if (D_8020AD64->f25 & 0x20) {
        D_8020AD64->f4A &= 0xED;
        D_8020AD64->f78 &= 7;
        D_8020AD64->f79 &= 0xD8;
        D_8020AD64->f7A &= 0xFE;
        if (D_8020AD64->f14 == 0x22 || D_8020AD64->f14 == 0x23) D_801224A8 = 0;
        if (D_801224A8 == D_8020AEA0 + 1) func_800E83B4(&D_8020AD64);
        if (!(D_8020AD64->f49 & 4)) {
            if (D_8020AD64->f30 != 0) D_8020AD60->f76 |= 1;
            func_800FC52C(&D_8020AD64);
            D_8020AD64->f42 = 1;
            r = 1;
        }
    }
    D_8020AD64->f25 &= 0x5F;
    D_8020AD64->f49 &= 0xFB;
    return r;
}
