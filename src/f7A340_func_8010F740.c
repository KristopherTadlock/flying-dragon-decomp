#include "common.h"

void func_8010F300(void*,void*,void*);void func_80115424(void*,int,void*);void func_8010F7E0(void*,int,void*);
typedef struct{char pad[0x20];char sub[44];} Elem_func_8010F740;typedef struct{char pad[0x30];void *f30;Elem_func_8010F740 *f34;} A0_func_8010F740;
void *func_8010F740(A0_func_8010F740 *a0, short a1, void *a2, void *a3) {
    func_8010F300((a0->f34 + a1)->sub, a2, a3);
    func_80115424((a0->f34 + a1)->sub, 1, &a0->f34[a1]);
    func_8010F7E0(a0->f30, 2, (a0->f34 + a1)->sub);
    return (a0->f34 + a1)->sub;
}
