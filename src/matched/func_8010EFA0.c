void func_80114B10();
void func_80111524();
void func_801114F0();
struct S{char pad[0x14];int a;int b;};
void func_8010EFA0(struct S *s)
{
func_80114B10(s,func_80111524,func_801114F0,3);
s->a = 0;
s->b = 1;
}
