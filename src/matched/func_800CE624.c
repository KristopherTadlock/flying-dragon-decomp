typedef int s32;
struct A { char pad[0x1A4]; s32 unk1A4; char pad2[0x14]; s32 unk1BC; };
struct B { char pad[0x120]; s32 *unk120; };
extern struct A *D_8020AD60;
extern struct B *D_8020AD68;
void func_800CE624(void) {
    D_8020AD60->unk1BC = D_8020AD68->unk120[D_8020AD60->unk1A4];
}
