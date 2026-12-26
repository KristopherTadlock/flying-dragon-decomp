
typedef struct { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; } S;
typedef struct { char pad[0xec]; int unkec; char pad2[0x100-4]; int unk1ec; } T;
extern S D_8020FE80;
extern T D_80215BC0;
void func_800CDBF0(void) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2) {
        D_80215BC0.unkec++;
        D_80215BC0.unk1ec++;
    }
}
