
typedef int s32; typedef short s16;
struct S { s16 f; char pad[22]; };
extern struct S D_8035E16A[];
void func_80341890(s32 arg0, s32 arg1) { D_8035E16A[arg0].f = arg1; }
