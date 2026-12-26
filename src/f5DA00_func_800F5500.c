#include "common.h"

float func_800F5500(float arg0, float arg1) {
    float d;
    if (arg0 < arg1) {
        d = (float)((360.0 - (double)arg1) - (double)arg0);
    } else {
        d = (float)((360.0 - (double)arg0) - (double)arg1);
    }
    if (d < 0.0f) d = -d;
    if (180.0 < (double)d) d = (float)(360.0 - (double)d);
    return d;
}
