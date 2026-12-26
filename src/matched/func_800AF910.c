typedef struct { float f[512]; } Table;
extern Table D_80134DC0;
extern float D_801355C0;
extern double D_801355E0;
extern double D_801355E8;
extern double D_801355F0;
extern double D_801355F8;
extern double D_80135600;
extern double D_80135608;
extern double D_80135610;
float func_800AF910(float fa0, float fa1) {
    Table local;
    int v0;
    float r;
    float t;
    local = D_80134DC0;
    if (fa1 == 0.0 && fa0 == 0.0) return 0;
    v0 = 0;
    if (fa1 < 0) {
        fa1 = -fa1;
        v0 = 1;
    }
    if (fa0 < 0) {
        fa0 = -fa0;
        v0 |= 2;
    }
    if (fa1 < fa0) {
        t = fa1;
        fa1 = fa0;
        fa0 = t;
        v0 |= 4;
    }
    if (fa0 == fa1) r = D_801355C0;
    else r = local.f[(int)(fa0 / fa1 * 512.0)];
    switch (v0) {
    case 1: r = D_801355E0 - r; break;
    case 2: r = D_801355E8 - r; break;
    case 3: r = r + D_801355F0; break;
    case 4: r = D_801355F8 - r; break;
    case 5: r = r + D_80135600; break;
    case 6: r = r + D_80135608; break;
    case 7: r = D_80135610 - r; break;
    }
    return r;
}
