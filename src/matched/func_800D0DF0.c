typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct FE { char pad[0x54]; s32 f54; s32 f58; };
struct S64 { char pad[0x184]; s32 f184; char pad2[0x1A4-0x188]; u8 f1A4; char pad3[0x2DF-0x1A5]; u8 f2DF; char pad4[0x2F8-0x2E0]; s32 f2F8; };
struct S60 { char pad[0xC]; s16 fC; };
extern struct FE D_8020FE80[];
extern s32 D_8020C104;
extern struct S64 *D_8020AD64;
extern struct S60 *D_8020AD60;
s32 func_800D07A0();
void func_800D5ED0();
s32 func_800D0DF0(s32 (*arg0)(), s32 arg1) {
    if (D_8020FE80[0].f58 == 1 && D_8020C104 == 0) {
        return arg0(arg1);
    }
    if (D_8020AD64->f184 != 0) {
        if (D_8020FE80[0].f54 != 0) {
            if ((D_8020FE80[0].f58 != 1 || D_8020C104 != 0) && !(D_8020AD64->f2F8 & 1) && D_8020AD64->f1A4 < D_8020AD64->f2DF) {
                return func_800D07A0();
            }
            if (arg0(arg1) == 1) {
                D_8020AD64->f1A4 -= D_8020AD64->f2DF;
                return 1;
            }
            goto shared;
        }
        if (D_8020AD60->fC != 0x190) {
            return func_800D07A0();
        }
        if (arg0(arg1) == 1) {
            func_800D5ED0();
            return 1;
        }
        goto shared;
    }
    return func_800D07A0();
shared:
    return func_800D07A0();
}
