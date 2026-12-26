struct S { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; };
struct T { char pad[0xBE]; short unkBE; char pad2[0x40]; };
extern struct S D_8020FE80;
extern struct T D_80215C00[];
void func_800CD058(int arg0) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215C00[arg0].unkBE = 1;
    }
}
