typedef unsigned char u8;
typedef signed short s16;
struct A { char pad0[0x2B9]; u8 unk2B9; };
struct B { char pad0[0x32]; s16 unk32; char pad34[0x2F0-0x34]; int unk2F0; char pad2F4[4]; int unk2F8; char pad2FC[0x400-0x2FC]; u8 unk400; char pad401[0x424-0x401]; int unk424; };
extern struct A *D_801224C0;
extern struct B D_8020B780[];
extern int D_8020C044;
extern int D_8020C104;
extern int D_8020FED8;
void func_800AC384(int, int);
void func_800B21DC(struct A *, int, int, int, int, int, int, int);
void func_800DAFB8(int arg0) {
    struct A *s0 = (struct A *)(arg0 * 0x2D8 + (char *)D_801224C0);
    struct B *t0;
    if (s0->unk2B9 != 0 && !(D_8020C044 & 0xF)) {
        func_800AC384(0xC2, arg0);
    }
    t0 = (struct B *)((char *)D_8020B780 + arg0 * 0x45C);
    if (t0->unk2F0 & 1) {
        switch (t0->unk400) {
        case 1:
            func_800B21DC(s0, 0, 0x10E, 0, 0x7F, 0, 0, 2);
            break;
        case 2:
            func_800B21DC(s0, 0, 0x10E, 0, 0xBF, 0, 0, 2);
            break;
        case 3:
            func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
            break;
        }
        }
    if (t0->unk2F0 & 0x800) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0, 0, 2);
        }
    if (t0->unk2F0 & 0x200000) {
        func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0x7F, 0x7D, 2);
        }
    if (t0->unk2F0 & 0x60000000) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0xFF, 0xBF, 2);
    }
    if (t0->unk424 != 0) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0, 0, 2);
    }
    if (t0->unk2F8 & 0x80) {
        func_800B21DC(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0) && t0->unk32 != 0) {
        func_800B21DC(s0, 0, 0x10E, 0, 0, 0xFF, 0, 2);
    }
}
