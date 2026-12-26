typedef struct { char pad[0x58]; int unk58; char pad2[0x100]; int unk15C; char pad3[4]; int unk164; int unk168; char pad4[4]; int unk170; } S;
typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0x2FB]; unsigned char unk39F; } T;
extern S D_8020FE80;
extern T D_8020AEA8;
extern int D_8020C104;
int func_800F8840(void) {
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        return 1;
    }
    if (D_8020FE80.unk58 == 2) {
        if ((D_8020AEA8.unkA3 & 0xC0) == 0x40 && (D_8020FE80.unk164 != 0 || D_8020FE80.unk15C == 0x11 || D_8020FE80.unk15C == 0x14)) {
            return 1;
        }
        if ((D_8020AEA8.unk39F & 0xC0) == 0x40 && (D_8020FE80.unk170 != 0 || D_8020FE80.unk168 == 0x11 || D_8020FE80.unk168 == 0x14)) {
            return 1;
        }
    }
    return 0;
}
