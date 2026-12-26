typedef unsigned char u8;
struct S { char pad[8]; u8 f8; char pad2[0x2D8-9]; };
extern int D_80209004;
extern struct S *D_801224C0;
struct S *func_800B2F00();
void func_800B2EA8();
void func_800B2BD0(struct S *arg0) {
    struct S *p;
    if (D_80209004 == 0) {
        p = func_800B2F00(0xC);
        func_800B2EA8(p, 4, 0xC);
        p->f8 = ((unsigned int)arg0 - (unsigned int)D_801224C0) / 0x2D8;
    }
}
