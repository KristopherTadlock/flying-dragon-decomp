typedef unsigned char u8;
typedef unsigned short u16;
struct S64 { char pad[0x14]; u16 unk14; };
struct S60 { char pad[0x18]; float unk18; char pad1C[0x26-0x1C]; u8 unk26; char pad27[0x2C-0x27]; float unk2C; short unk30; char pad32[0x88-0x32]; u8 unk88; };
struct S5C { char pad[0x2C0]; u8 unk2C0; };
extern struct S64 *D_8020AD64;
extern struct S60 *D_8020AD60;
extern struct S5C *D_8020AD5C;
extern int D_801224A4;
extern int D_8020FED4;
void func_800DF4B0(void);
void func_800E0E28(void);
void func_800E14C4(void);
void func_800E1630(void);
void func_800E1D0C(void);
void func_800E1EE4(void);
void func_800E1FA0(void);
void func_800E2578(void);
void func_800E2930(void);
void func_800E2BE4(void);
void func_800E2FF0(void);
void func_800E3234(void);
void func_800E339C(void);
void func_800E3CDC(void);
void func_800E3F4C(void);
void func_800E3F64(void);
void func_800E3FC0(void);
void func_800E4380(void);
void func_800E4808(void);
void func_800E4E7C(void);
void func_800E500C(void);
void func_800E5074(void);
void func_800E52AC(void);
void func_800E5674(void);
void func_800E6D84(void);
void func_800E6E08(void);
void func_800E6EC4(void);
void func_800E78B4(void);
void func_800E7B64(void);
void func_800E7FA0(void);
void func_800E8080(void);
void func_800E8248(void);
void func_800E838C(void);
void func_800E83AC(void);
void func_800E85CC(void);
void func_800E86EC(void);
void func_800E8994(void);
void func_800E933C(void);
void func_800E984C(void);
void func_800E9D74(void);
void func_800E9ED0(void);
void func_800EA010(void);
void func_800EA084(void);
void func_800EA224(void);
void func_800EA34C(void);
void func_800EA444(void);
void func_800EA528(void);
void func_800EA614(void);
void func_800EA61C(void);
void func_800E2BE4(void);
void func_800EABD4(void);
void func_800EAC08(void);
void func_800EAC10(void);
void func_800E2BE4(void);
void func_800EAEF8(void);
void func_800EBB54(void);
void func_800EBB9C(void);
void func_800EBBFC(void);
void func_800EB9F8(void);
void func_800EBC94(void);
void func_800EBDF4(void);
void func_800EBE64(void);
void func_800EC148(void) {
    short v1;
    switch (D_8020AD64->unk14) {
    case 0:
        func_800DF4B0();
        break;
    case 1:
        func_800E0E28();
        break;
    case 2:
        func_800E14C4();
        break;
    case 3:
        func_800E1630();
        break;
    case 4:
        func_800E1D0C();
        break;
    case 5:
        func_800E1EE4();
        break;
    case 6:
        func_800E1FA0();
        break;
    case 7:
        func_800E2578();
        break;
    case 8:
        func_800E2930();
        break;
    case 9:
        func_800E2BE4();
        break;
    case 10:
        func_800E2FF0();
        break;
    case 11:
        func_800E3234();
        break;
    case 12:
        func_800E339C();
        break;
    case 13:
        func_800E3CDC();
        break;
    case 14:
        func_800E3F4C();
        break;
    case 15:
        func_800E3F64();
        break;
    case 16:
        func_800E3FC0();
        break;
    case 17:
        func_800E4380();
        break;
    case 18:
        func_800E4808();
        break;
    case 19:
        func_800E4E7C();
        break;
    case 20:
        func_800E500C();
        break;
    case 21:
        func_800E5074();
        break;
    case 22:
        func_800E52AC();
        break;
    case 23:
        func_800E5674();
        break;
    case 24:
        func_800E6D84();
        break;
    case 25:
        func_800E6E08();
        break;
    case 26:
        func_800E6EC4();
        break;
    case 27:
        func_800E78B4();
        break;
    case 28:
        func_800E7B64();
        break;
    case 29:
        func_800E7FA0();
        break;
    case 30:
        func_800E8080();
        break;
    case 31:
        func_800E8248();
        break;
    case 32:
        func_800E838C();
        break;
    case 33:
        func_800E83AC();
        break;
    case 34:
        func_800E85CC();
        break;
    case 35:
        func_800E86EC();
        break;
    case 36:
        func_800E8994();
        break;
    case 37:
        func_800E933C();
        break;
    case 38:
        func_800E984C();
        break;
    case 39:
        func_800E9D74();
        break;
    case 40:
        func_800E9ED0();
        break;
    case 41:
        func_800EA010();
        break;
    case 42:
        func_800EA084();
        break;
    case 43:
        func_800EA224();
        break;
    case 44:
        func_800EA34C();
        break;
    case 45:
        func_800EA444();
        break;
    case 46:
        func_800EA528();
        break;
    case 47:
        func_800EA614();
        break;
    case 48:
        func_800EA61C();
        break;
    case 49:
        func_800E2BE4();
        break;
    case 50:
        func_800EABD4();
        break;
    case 51:
        func_800EAC08();
        break;
    case 52:
        func_800EAC10();
        break;
    case 53:
        func_800E2BE4();
        break;
    case 54:
        func_800EAEF8();
        break;
    case 55:
        func_800EBB54();
        break;
    case 56:
        func_800EBB9C();
        break;
    case 57:
        func_800EBBFC();
        break;
    case 58:
        func_800EB9F8();
        break;
    case 59:
        func_800EBC94();
        break;
    case 60:
        func_800EBDF4();
        break;
    case 61:
        func_800EBE64();
        break;
    }
    if (!(D_801224A4 & 0x40000000)) {
        if (D_8020AD60->unk26 == 0) {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 += D_8020AD60->unk2C;
            } else {
                D_8020AD60->unk18 = (float)((double)D_8020AD60->unk18 + (double)D_8020AD60->unk2C * 0.5);
            }
            D_8020AD60->unk2C = 0.0f;
        } else {
            D_8020AD60->unk26 -= 1;
        }
        v1 = D_8020AD60->unk30;
        if (v1 != 0) {
            D_8020AD5C->unk2C0 = v1;
            D_8020AD60->unk88 = v1;
            D_8020AD60->unk30 = 0;
        }
    }
}
