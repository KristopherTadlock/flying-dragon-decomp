extern double D_80134800;
extern double D_80134808;
extern double D_80134810;
extern double D_80134818;
float func_80098888(float arg0, float arg1, float arg2) {
    float d;
    float ad;
    float r;
    d = arg1 - arg0;
    if (arg1 < arg0) {
        if ((double)d < D_80134800) {
            d = (float)((double)d + D_80134808);
        }
    } else {
        if ((double)d > D_80134810) {
            d = (float)((double)d - D_80134818);
        }
    }
    ad = 0 < d ? d : -d;
    if (d >= 0) {
        if (ad <= arg2) r = arg1; else r = arg0 + arg2;
    } else {
        if (ad <= arg2) r = arg1; else r = arg0 - arg2;
    }
    return r;
}
