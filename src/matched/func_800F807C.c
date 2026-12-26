typedef struct { char pad[0x18]; float unk18; float unk1C; float unk20; char pad2[0x2C-0x24]; float unk2C; short unk30; char pad4[0x37-0x32]; unsigned char unk37; char pad5[0x3E-0x38]; unsigned char unk3E; unsigned char unk3F; char pad6[0x45-0x40]; unsigned char unk45; char pad7[0x49-0x46]; unsigned char unk49; char pad8[0x88-0x4A]; unsigned char unk88; char pad9[0x104-0x89]; int unk104; char pad10[0x2C0-0x108]; unsigned char unk2C0; } S;
extern S *D_8020AD74;
extern S *D_8020AD64;
extern S *D_8020AD5C;
extern S *D_8020AD60;
extern S *D_8020AD6C;
extern S *D_8020AD70;
extern int D_8020AE80;
extern int D_8020AE9C;
extern int D_8020AEA0;
extern int D_8020C050;
extern int D_8020FF90;
void func_800DE5E0();
void func_800DED20();
void func_800DC480();
void func_800D5F2C();
void func_800F807C(unsigned char arg0) {
    D_8020AD74->unk49 |= 4;
    D_8020AE80 = 0;
    D_8020AD74->unk3E = arg0;
    D_8020AD74->unk3F |= 0x20;
    D_8020AD64->unk3F |= 0x10;
    D_8020AD74->unk37 = D_8020AE9C;
    D_8020AD64->unk37 = D_8020AEA0;
    D_8020AD74->unk45 = 0;
    D_8020AD64->unk45 = 0;
    D_8020AD5C->unk2C0 = 0;
    D_8020AD60->unk88 = D_8020AD5C->unk2C0;
    D_8020AD60->unk30 = 0;
    D_8020AD6C->unk2C0 = 0;
    D_8020AD70->unk88 = D_8020AD6C->unk2C0;
    D_8020AD70->unk30 = 0;
    D_8020AD5C->unk104 &= 0xDFFFFFFF;
    D_8020AD6C->unk104 &= 0xDFFFFFFF;
    D_8020AD70->unk2C = 0.0f;
    D_8020AD70->unk18 = D_8020AD70->unk20 = D_8020AD70->unk2C;
    func_800DE5E0();
    func_800DED20();
    if (!(D_8020C050 & 0x80)) {
        func_800DC480();
        if (D_8020FF90 != 0) {
            func_800D5F2C(0xC8);
        } else {
            func_800D5F2C(0x96);
        }
        func_800DC480();
    }
}
