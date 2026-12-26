typedef struct{float m[4][4];}M;
void func_80102FE0(M*,float,float,float,float,float,float,float,float,float);
void func_80103720(M*,void*);
void func_80103298(void *m, float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
M mf;
func_80102FE0(&mf, a, b, c, d, e, f, g, h, i);
func_80103720(&mf, m);
}
