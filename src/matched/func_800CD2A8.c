struct S { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; };
struct T { char pad[0xF2]; unsigned short fF2; char pad2[0xC]; };
extern struct S D_8020FE80;
extern struct T D_80215BC0[];
extern int D_8012249C;
void func_800CD2A8(int a0) {
    if (D_8020FE80.f54 == 0 && D_8020FE80.f64 < 2 && D_8020FE80.f58 == 2 && D_8012249C == 0) {
        D_80215BC0[a0].fF2++;
    }
}
