typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct A { char pad[0x188]; s32 unk188; char pad2[0x18]; s32 unk1A4; char pad3[2]; s16 unk1AA; char pad4[0x28]; s16 unk1D4; char pad5[2]; s32 unk1D8; };
struct B { char pad[0x28]; u8 unk28; char pad2[0xD]; u8 unk36; };
struct C { char pad[0x104]; s32 unk104; };
extern struct A *D_8020AD60;
extern struct B *D_8020AD64;
extern struct C *D_8020AD6C;
extern s32 D_8020C080;
extern s32 D_8020C0C0;
extern s32 D_8020C104;
extern s32 D_8020FED8;
s32 func_800CE624(); s32 func_800CFD68(); s32 func_800D1D1C();
void func_800CEB18(void) {
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2 && D_8020C0C0 == 3) {
        D_8020AD60->unk1AA = 0x4020;
        return;
    }
    if (D_8020AD60->unk1D8 == 0) {
        if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 != 2) {
            D_8020AD60->unk1AA = 0x20;
            if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
            goto done;
        } else {
            func_800D1D1C(&D_8020AD60, D_8020FED8);
            if (D_8020AD64->unk28 & 0x80) {
                D_8020AD60->unk1A4 = D_8020AD64->unk36;
                func_800CE624(&D_8020AD60);
                if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
            }
            goto done;
        }
    }
    if (D_8020AD60->unk1D8 != 0xFF) {
        D_8020AD60->unk1D8--;
    } else {
        func_800D1D1C(&D_8020AD60, D_8020FED8);
        if (D_8020AD64->unk28 & 0x80) {
            D_8020AD60->unk1A4 = D_8020AD64->unk36;
            func_800CE624(&D_8020AD60);
            if (D_8020AD60->unk188 != 9) D_8020AD60->unk188 = 1;
        }
    }
    if (D_8020AD60->unk1D8 != 0 || !(D_8020AD6C->unk104 & 0x200000) || (D_8020AD6C->unk104 & 0x4000000)) {
        D_8020AD60->unk1AA = 0x20;
        goto done;
    } else {
        D_8020AD60->unk1AA = 0x20;
        if (D_8020AD60->unk188 < 9) D_8020AD60->unk188++;
        return;
    }
done:
    func_800CFD68(D_8020AD60->unk1D4);
}
