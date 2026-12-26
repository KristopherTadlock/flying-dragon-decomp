typedef unsigned short u16;
struct S { u16 f0; char pad[0x78-2]; };
extern struct S *D_8020A7DC;
void func_800C86D0();
void func_800C7F5C(void) {
    struct S *p;
    int i;
    p = D_8020A7DC;
    for (i = 0; i < 0x22; i++) {
        if (p->f0 & 0x8000) {
            func_800C86D0(p);
        }
        p++;
    }
}
