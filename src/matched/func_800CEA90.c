typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;
struct S { char pad[0x87]; unsigned char f87; char pad2[0x100]; int f188; char pad3[0x48]; union { short s; struct { unsigned char lo; unsigned char hi; } b; } f1d4; };
extern struct S *D_8020AD60;
void func_800CFD68();
void func_800CEA90(void) {
    unsigned char v;
    v = D_8020AD60->f1d4.b.hi;
    if ((v & 0xc0) != 0xc0) {
        func_800CFD68(D_8020AD60->f1d4.s);
        D_8020AD60->f87 = 0;
        if (D_8020AD60->f188 < 9) {
            D_8020AD60->f188++;
        }
    } else {
        D_8020AD60->f87 = v & 0x3f;
        if (D_8020AD60->f188 < 9) {
            D_8020AD60->f188++;
        }
    }
}
