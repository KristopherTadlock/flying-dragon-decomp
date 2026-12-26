typedef int s32;
struct S { s32 unk0; s32 unk4; };
extern s32 D_8012DFD0[];
void func_800C90C8(struct S **arg0, s32 arg1) {
    struct S *temp;
    temp = (*arg0)++;
    temp->unk0 = 0x06000000;
    temp->unk4 = D_8012DFD0[arg1] + 0x80000000;
}
