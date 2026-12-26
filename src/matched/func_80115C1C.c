typedef struct { char pad[0x18]; short x; } S;
extern double D_80137558;
float func_80115C1C(S *s, int b, unsigned int c) { return (float)b * (float)c / ((float)s->x * D_80137558); }
