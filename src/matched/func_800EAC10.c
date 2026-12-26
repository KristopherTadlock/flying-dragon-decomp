typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct S5C { char pad[0x126]; u16 f126; char pad2[0x190-0x128]; s32 f190; };
struct S64 { char pad[4]; s16 f4; };
struct S60 { char pad[0x44]; u8 f44; };
extern struct S5C *D_8020AD5C;
extern struct S64 *D_8020AD64;
extern struct S60 *D_8020AD60;
void func_800FCFC4();
void func_800DF2C0(s32, f32);
void func_800EAC10(void) {
    s16 a1;
    s32 x;
    s16 c = 0x83;
    if (D_8020AD5C->f126 != 0) {
        func_800FCFC4();
    }
    a1 = D_8020AD64->f4;
    if (c == a1) {
        if (D_8020AD5C->f190 >= 0xB) {
            return;
        }
    } else if (D_8020AD5C->f190 < 0x17 || D_8020AD5C->f190 >= 0x3D) {
        return;
    }
    x = D_8020AD60->f44 & 0xC0;
    if (c == a1) {
        func_800DF2C0(x, 10.0f);
    } else {
        func_800DF2C0(x, 14.0f);
    }
}
