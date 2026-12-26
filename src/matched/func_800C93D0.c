struct Vec { float x; float y; float z; float w; };
struct S { char pad[0x20]; int f20; char pad2[0x10]; float f34; char pad3[4]; float f3C; char pad4[0x30]; int f70; };
void func_800CA190();
int func_800C93D0(struct S *a0) {
    struct Vec in;
    struct Vec out;
    in.x = 15.0f;
    in.z = 0.0f;
    in.y = 0.0f;
    func_800CA190(a0->f70, &in, &out, a0->f20);
    a0->f34 = out.x;
    a0->f3C = out.z;
    return 1;
}
