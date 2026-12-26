typedef struct { char pad[0x54]; int unk54; int unk58; } SFE;
typedef struct { char pad[0x74]; int unk74; char pad2[0x184-0x78]; int unk184; char pad3[0x1A4-0x188]; unsigned char unk1A4; unsigned char unk1A5; } S64;
typedef struct { char pad[0xC]; short unkC; short unkE; char pad2[0xF0-0x10]; int unkF0; } S60;
extern SFE D_8020FE80;
extern int D_8020C104;
extern S64 *D_8020AD64;
extern S60 *D_8020AD60;
void func_800D5F2C(int arg0) {
    short v;
    int a;
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        return;
    }
    if (D_8020AD64->unk184 == 0) {
        return;
    }
    v = D_8020AD60->unkC;
    a = v + arg0;
    if (a >= 0x190) {
        if (v < 0x190) {
            D_8020AD60->unkF0++;
        }
        if (D_8020FE80.unk54 != 0) {
            if (D_8020AD64->unk1A4 < 8 && D_8020AD64->unk1A4 < D_8020AD64->unk1A5) {
                D_8020AD60->unkC = 0;
                D_8020AD64->unk1A4++;
            } else {
                D_8020AD60->unkC = 0x190;
            }
            D_8020AD64->unk74 = 0;
        } else {
            D_8020AD60->unkC = 0x190;
            D_8020AD64->unk74 = 0x12C;
        }
    } else {
        D_8020AD60->unkC = a;
    }
    D_8020AD60->unkE = 0;
}
