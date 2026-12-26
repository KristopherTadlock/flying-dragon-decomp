struct S { char pad[0x4C]; unsigned char f4C; char pad2[1]; short f4E; short f50; unsigned char f52; char pad3[9]; unsigned char f5C; };
extern struct S *D_8020AD60;
void func_800DE630();
void func_800DE5E0(void) {
    D_8020AD60->f5C = 0;
    D_8020AD60->f4C = D_8020AD60->f4E = D_8020AD60->f50 = D_8020AD60->f52 = D_8020AD60->f5C;
    func_800DE630();
}
