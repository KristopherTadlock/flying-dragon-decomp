typedef unsigned short u16; typedef int s32;
struct A { char pad[0x54]; s32 f54; s32 f58; char pad2[0x64-0x5C]; s32 f64; };
extern struct A D_8020FE80;
extern int D_8012249C;
struct B { char pad[0xF6]; u16 fF6; char pad2[0x100-0xF8]; };
extern struct B D_80215BC0[];
void func_800CD370(int arg0) {
    if (D_8020FE80.f54 == 0 && D_8020FE80.f64 < 2 && D_8020FE80.f58 == 2 && D_8012249C == 0) {
        D_80215BC0[arg0].fF6++;
    }
}
