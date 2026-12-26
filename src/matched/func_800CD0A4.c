typedef int s32;
struct Elem { s32 unk[49]; };
struct Big { char pad[0x54]; s32 unk54; s32 unk58; char pad2[8]; s32 unk64; char pad3[0x11F0-0x68]; struct Elem arr[2][2][9]; };
struct Src { struct Elem e; char pad[60]; };
extern struct Big D_8020FE80;
extern struct Src D_80215BC0[];
void func_800A1CF4(struct Big *);
void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if (D_8020FE80.unk54 != 0) {
        return;
    }
    v = D_8020FE80.unk64;
    if (v >= 2) {
        return;
    }
    if (D_8020FE80.unk58 != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    D_8020FE80.arr[arg0][v][arg1] = D_80215BC0[arg0].e;
    func_800A1CF4(&D_8020FE80);
}
