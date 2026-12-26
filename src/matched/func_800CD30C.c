
typedef struct { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; } S;
typedef struct { char pad[0xf4]; unsigned short unkf4; char pad2[0x100-0xf6]; } T;
extern S D_8020FE80;
extern int D_8012249C;
extern T D_80215BC0[];
void func_800CD30C(int a) {
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        D_80215BC0[a].unkf4++;
    }
}
