#include "common.h"

void func_801116FC_func_8010A600(void*,short*,int);
struct S_func_8010A600{char pad[0x48];char unk48;};
void func_8010A600(struct S_func_8010A600*a0){short s[8]; s[0]=15; func_801116FC_func_8010A600(&a0->unk48,s,0);}

typedef struct S_func_8010A630 { char pad[0x2C]; int unk2C; } S_func_8010A630;
int func_8010A630(S_func_8010A630 *arg0) {
    return arg0->unk2C;
}
