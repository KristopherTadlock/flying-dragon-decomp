struct S { unsigned short unk0; char pad[2]; short unk4; char pad2[2]; int unk8; char pad3[0x6C - 0xC]; int (*unk6C)(struct S *); };
extern int D_801224A4;
int func_800C80A8(struct S *);
int func_800C8270(struct S *);
void func_800C86D0(struct S *);
void func_800C8B40(struct S *);
void func_800C7FBC(struct S *arg0) {
    if (arg0->unk8 != 0) {
        if (!(arg0->unk0 & 0x40) && (D_801224A4 & 0x40000000)) {
            if (!(arg0->unk0 & 0x10) && arg0->unk4 != 0) {
                func_800C86D0(arg0);
            }
        } else {
            if (arg0->unk6C != 0 && arg0->unk6C(arg0) == 0) {
                func_800C8B40(arg0);
                return;
            }
            if (func_800C80A8(arg0) != 0 && func_800C8270(arg0) != 0) {
                func_800C86D0(arg0);
                return;
            }
            if (arg0->unk0 & 0x800) {
                arg0->unk0 ^= 0x6000;
            } else {
                func_800C8B40(arg0);
            }
        }
    }
}
