struct S_func_800AB6E4 { char pad[2]; short unk2; };
extern struct S_func_800AB6E4 *D_801295B8;
extern int D_801841F0[];
struct S_func_800AB6E4 *func_80107BB0(int, int, int *, int, int);
void func_80096730(int, struct S_func_800AB6E4 *, int);
void func_800AB6E4(int arg0) {
    int size;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, 4), 4);
    size = D_801295B8->unk2 * 8 + 4;
    func_80096730(arg0, D_801295B8 = func_80107BB0(0, 0, D_801841F0, 1, size), size);
}
