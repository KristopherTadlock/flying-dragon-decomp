typedef unsigned char u8;
struct Elem { int unk0; char pad[0xC]; };
struct A0 { char pad[0x34]; u8 unk34; char pad2[0x2B]; struct Elem *unk60; };
extern void func_80111974(struct A0 *, int);
void func_80113064(struct A0 *arg0) {
    int i;
    for (i = 0; i < arg0->unk34; i++) {
        arg0->unk60[i].unk0 = 0;
        func_80111974(arg0, i);
    }
}
