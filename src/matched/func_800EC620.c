typedef short s16;
struct S { char pad[4]; s16 f; };
extern struct S *D_8020AD64;
void func_800EC620(int a) { D_8020AD64->f = a; }
