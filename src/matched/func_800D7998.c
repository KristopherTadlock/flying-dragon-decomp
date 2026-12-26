typedef unsigned char u8;
typedef short s16;
struct A { char pad[0x14]; s16 unk14; char pad2[0x192]; int unk1A8; int unk1AC; };
struct B { char pad[4]; s16 unk4; char pad2[0x73]; u8 unk79; char pad3[0x112]; int unk18C; char pad4[0x274]; s16 unk404; char pad5[2]; u8 unk408; char pad6[2]; u8 unk40B; };
struct C { char pad[0x84]; s16 unk84; };
extern struct A *D_8020AD74;
extern struct B *D_8020AD64;
extern struct C *D_8020AD70;
void func_800F33E0(void);
void func_800D7998(void) {
    if (D_8020AD74->unk14 == 0xA || D_8020AD74->unk14 == 0xB) {
        if (D_8020AD64->unk18C != 0) {
            if (D_8020AD64->unk40B != 0) {
                if (D_8020AD64->unk408 < 0x10) {
                    D_8020AD64->unk408++;
                }
                D_8020AD64->unk40B = 0;
            } else {
                D_8020AD64->unk404 = D_8020AD64->unk4;
                D_8020AD64->unk408 = 1;
            }
        }
        if (!(D_8020AD64->unk79 & 8)) {
            D_8020AD74->unk1A8 += D_8020AD70->unk84;
            if (D_8020AD74->unk1AC < 0x64) {
                D_8020AD74->unk1AC++;
            }
            if (D_8020AD74->unk1AC >= 0xA) {
                func_800F33E0();
            }
        }
    } else {
        D_8020AD74->unk1A8 = D_8020AD70->unk84;
        D_8020AD74->unk1AC = 1;
    }
}
