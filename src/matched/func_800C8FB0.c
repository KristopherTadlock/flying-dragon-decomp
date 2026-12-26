typedef struct { float a; float b; float c; float d; float e; float f; } S;
extern S D_8013F790;
extern double D_80135BC0;
extern double D_80135BC8;
extern float D_8020A7E8;
float func_800AF910(float, float);
void func_800C8FB0(void) {
    D_8020A7E8 = func_800AF910(D_8013F790.a - D_8013F790.d, D_8013F790.c - D_8013F790.f) * D_80135BC0 - D_80135BC8;
}
