typedef struct { char pad24[0x24]; unsigned char unk24; char pad30[0xB]; short unk30; short unk32; char pad2F8[0x2C4]; int unk2F8; char pad403[0x107]; unsigned char unk403; char pad42C[0x28]; int unk42C; } S;
typedef struct { char pad58[0x58]; int unk58; } T;
extern T D_8020FE80;
extern int D_8020C104;
extern int D_8020C2E4;
void func_800DB350(S *a0, int a1, S *a2, S *a3) {
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        goto dec30;
    }
    if (a0->unk32 != 0) {
        a0->unk32 -= a1;
        if (a0->unk32 < 0) {
            a0->unk32 = 0;
            a0->unk30 = a0->unk32;
        }
    } else {
dec30:
        a0->unk30 -= a1;
    }
    if (a0->unk30 < 0) {
        a0->unk30 = 0;
    }
    if (a0->unk30 == 0 && a0->unk32 == 0 && (a0->unk2F8 & 0x100)) {
        if (a0->unk403 < 10) {
            a0->unk32 = 200 - a0->unk403 * 20;
            a0->unk403++;
        }
    }
    if ((a0->unk2F8 & 0x80) && a1 > 0) {
        if (a3->unk24 & 0x80) {
            a3->unk24 &= 0x7F;
        } else {
            if (a2->unk32 != 0) {
                a2->unk32 -= a1;
                if (a2->unk32 < 0) {
                    a2->unk32 = 0;
                    a2->unk30 = a2->unk32;
                }
            } else {
                a2->unk30 -= a1;
            }
            if (a2->unk30 < 0) {
                a2->unk30 = 0;
            }
        }
    }
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
            a0->unk30 = 200;
            return;
        }
        if (a0->unk30 == 0) {
            a0->unk30 = 1;
        }
        a0->unk42C = 0x50;
    }
}
