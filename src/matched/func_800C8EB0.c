typedef struct { float unk0; float unk4; float unk8; } Vec;
extern double D_80135BB0;
extern double D_80135BB8;
float func_80102590(float);
float func_80102420(float);
void func_800C8EB0(Vec *arg0, Vec *arg1, float arg2) {
    float x;
    float z;
    float pad;
    float s;
    x = arg0->unk0;
    z = arg0->unk8;
    if (arg2 < 180.0f) {
        arg2 += 180.0f;
    } else {
        arg2 -= 180.0f;
    }
    arg2 = (float)((double)arg2 * D_80135BB0 / D_80135BB8);
    s = func_80102590(arg2);
    arg1->unk0 += z * s - x * func_80102420(arg2);
    arg1->unk4 += arg0->unk4;
    s = func_80102590(arg2);
    arg1->unk8 += z * func_80102420(arg2) + x * s;
}
