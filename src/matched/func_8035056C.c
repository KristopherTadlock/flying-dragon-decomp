typedef int s32;
struct S { char pad[0x54]; s32 f54; s32 f58; char pad2[0x100]; s32 f15C; };
extern struct S D_8020FE80;
void func_80350604(s32, s32);
void func_8035056C(void) {
    if (D_8020FE80.f54 != 0 && D_8020FE80.f58 == 2) {
        func_80350604(0, D_8020FE80.f15C - 9);
    }
}
