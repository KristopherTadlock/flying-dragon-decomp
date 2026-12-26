typedef struct { char pad0[8]; int unk8; char padC[0x1BC]; unsigned short *unk1C8; char pad1CC[0xEC]; unsigned char unk2B8; unsigned char unk2B9; char pad2BA[9]; unsigned char unk2C3; char pad2C4[0x14]; } S;
extern S *D_801224C0;
extern int D_80209048;
extern int D_8020AD40;
extern int D_801224A4;
void func_800B03E4();
void func_800B1184();
void func_800B035C();
void func_800B1004();
void func_800B0E40();
void func_800B3844(int arg0) {
    S *p;
    int i;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk2B8 != 0 || p->unk2B9 != 0) {
            if (D_80209048 == 0) {
                func_800B03E4(p);
            }
            if (p->unk2B8 != 0) {
                p->unk2B8 -= arg0;
            }
        } else {
            if (p->unk2C3 != 0) {
                p->unk2C3 -= arg0;
                func_800B1184(p);
                func_800B035C(p);
                func_800B1004(p);
                func_800B0E40(p);
                if (D_80209048 == 0) {
                    func_800B03E4(p);
                }
            }
            func_800B035C(p);
            func_800B1184(p);
            if (p->unk2B8 != 0) {
                if (D_80209048 == 0) {
                    func_800B03E4(p);
                }
            } else {
                func_800B1004(p);
                func_800B0E40(p);
                if (D_80209048 == 0) {
                    func_800B03E4(p);
                }
            }
        }
        p++;
    }
    if (D_8020AD40 == 0) {
        if (D_801224C0[0].unk8 != -1) {
            D_801224A4 |= D_801224C0[0].unk1C8[D_801224C0[0].unk8] & 8;
        }
        if (D_801224C0[1].unk8 != -1) {
            D_801224A4 |= D_801224C0[1].unk1C8[D_801224C0[1].unk8] & 8;
        }
    }
}
