#include "common.h"

typedef struct{float m[4][4];}M_func_80103298;
void func_80102FE0(M_func_80103298*,float,float,float,float,float,float,float,float,float);
void func_80103720(M_func_80103298*,void*);
void func_80103298(void *m, float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
M_func_80103298 mf;
func_80102FE0(&mf, a, b, c, d, e, f, g, h, i);
func_80103720(&mf, m);
}
