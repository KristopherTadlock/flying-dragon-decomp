typedef int s32;
struct S { char pad[0x17C]; s32 unk17C; char pad2[0x1C]; s32 unk19C; };
void func_800B085C(struct S *);
void func_800B1004(struct S *arg0) {
    if ((arg0->unk17C >= 0) && (arg0->unk19C == 0)) {
        func_800B085C(arg0);
    }
}
