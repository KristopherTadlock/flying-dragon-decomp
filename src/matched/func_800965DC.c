float func_800AF910(float, float);
float func_801021B0(float, float);
extern double D_801347D0;
typedef struct { float unk0; float unk4; float unk8; int unkC; } S;
extern S D_801224CC[];
extern S D_8012263C;
int func_800965DC(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    S *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)func_800AF910(y, x) * D_801347D0);
    w = func_801021B0(x * x + y * y, x);
    p = D_801224CC; result = 0; while (1) { if (p->unk0 < w && w < p->unk4 && p->unk8 <= z) { result = p->unkC; break; } p++; if (p == &D_8012263C) break; }
    return result;
}
