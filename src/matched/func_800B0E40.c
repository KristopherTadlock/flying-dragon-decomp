typedef struct { char pad0[0x10]; int unk10; char pad14[4]; float unk18; float unk1C; float unk20; char pad24[0xDC]; float unk100; int unk104; char pad108[0x74]; int unk17C; char pad180[0xC]; int unk18C; int unk190; char pad194[8]; int unk19C; float unk1A0; float unk1A4; float unk1A8; float unk1AC; char pad1B0[8]; float unk1B8; float unk1BC; float unk1C0; float unk1C4; unsigned short *unk1C8; char pad1CC[4]; int unk1D0; char pad1D4[0xDC]; float unk2B0; } S;
extern int D_8012A084;
extern int D_80208FA0;
void func_800B0E40(S *a) {
    float old;
    if (a->unk19C != 0) {
        a->unk19C--;
    }
    if (a->unk10 == 0) {
        if (a->unk190 < a->unk18C && a->unk19C == 0) {
            a->unk190++;
        }
    } else {
        if (a->unk190 != 0 && a->unk19C == 0) {
            a->unk190--;
        }
    }
    if (D_8012A084 == 0) {
        a->unk1D0 = a->unk1C8[a->unk17C] & 3;
    } else {
        a->unk1D0 = 0;
    }
    a->unk104 &= ~0x1000;
    if (a->unk1D0 != 0) {
        if (D_80208FA0 == 0) {
            old = a->unk1C4;
            a->unk1B8 += a->unk1A0;
            a->unk1BC += a->unk1A4;
            a->unk1C0 += a->unk1A8;
            a->unk1C4 += a->unk1AC;
            if (old < a->unk1C4) {
                a->unk104 |= 0x1000;
            }
        } else {
            a->unk1BC += a->unk1A4;
        }
        a->unk2B0 = a->unk1BC;
    } else {
        if (D_80208FA0 == 0) {
            old = a->unk100;
            a->unk18 += a->unk1A0;
            a->unk1C += a->unk1A4;
            a->unk20 += a->unk1A8;
            a->unk100 += a->unk1AC;
            if (old < a->unk100) {
                a->unk104 |= 0x1000;
            }
        } else {
            a->unk1C += a->unk1A4;
        }
        a->unk2B0 = a->unk1C;
    }
}
