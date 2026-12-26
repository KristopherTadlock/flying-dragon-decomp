struct S_func_800CE274 { char pad[0x180]; int unk180; char pad2[4]; int unk188; char pad3[0x14]; int unk1A0; char pad4[4]; short unk1A8; short unk1AA; char pad5[8]; int unk1B4; int unk1B8; int unk1BC; int unk1C0; char pad6[0x12]; short unk1D6; int unk1D8; int unk1DC; int unk1E0; int unk1E4; int unk1E8; int unk1EC; int unk1F0; };
extern struct S_func_800CE274 *D_8020AD60;
void func_800DC350(int, int);
void func_800CE274(int arg0, int arg1) {
    func_800DC350(arg0, arg0 ^ 1);
    D_8020AD60->unk180 = arg1;
    D_8020AD60->unk188 = 0;
    D_8020AD60->unk1A0 = 0;
    D_8020AD60->unk1A8 = 0;
    D_8020AD60->unk1AA = 0;
    D_8020AD60->unk1B4 = 0;
    D_8020AD60->unk1B8 = 0;
    D_8020AD60->unk1BC = 0;
    D_8020AD60->unk1C0 = 0;
    D_8020AD60->unk1D6 = 0;
    D_8020AD60->unk1D8 = 0;
    D_8020AD60->unk1DC = 0;
    D_8020AD60->unk1E0 = 0;
    D_8020AD60->unk1E4 = 0;
    D_8020AD60->unk1E8 = 0;
    D_8020AD60->unk1EC = 0;
    D_8020AD60->unk1F0 = 0;
}
