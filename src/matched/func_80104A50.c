typedef unsigned char u8;
typedef struct { char pad[8]; u8 *f8; } S;
extern S *D_801343B0;
int func_8010B2F0();
void func_8010B310();
int func_80104A50(void) {
    register int mask = func_8010B2F0();
    register int ret = *D_801343B0->f8;
    func_8010B310(mask);
    return ret;
}
