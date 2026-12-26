typedef struct { char pad[0x14]; int f14; int f18; int f1C; } S;
void func_80114B10();
int func_801113E0();
int func_80111410();
void func_8010F038(S *a0, int a1, int a2) {
    func_80114B10(a0, func_80111410, func_801113E0, 6);
    a0->f14 = 0;
    a0->f18 = a2;
    a0->f1C = a1;
}
