typedef float f32;
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { char pad[0x30]; f32 unk30; f32 unk34; f32 unk38; char pad2[4]; } S;
void func_80103820(S *);
int func_80103720();
int func_80103358(int a0, Vec v) {
    S buf;
    char pad[16];
    func_80103820(&buf);
    buf.unk30 = v.x;
    buf.unk34 = v.y;
    buf.unk38 = v.z;
    return func_80103720(&buf, a0);
}
