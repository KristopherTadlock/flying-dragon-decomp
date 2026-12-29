#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80104320(void);
void func_8010B310_func_80104320(s32);
void func_8010B99C_func_80104320(void*);
void func_8010BA9C_func_80104320(void*, void*);
void* func_8010BAE4_func_80104320(void*);
void func_8010BAF4_func_80104320(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */






void func_80104320(Struct_D_80134320 *t) {
    register int s;
    s = func_8010B2F0_func_80104320();
    switch (t->unk10) {
    case 8:
        t->unk10 = 2;
        func_8010BA9C_func_80104320(&D_80134318, t);
        break;
    case 1:
        if (t->unk8 == 0 || t->unk8 == &D_80134318) {
            t->unk10 = 2;
            func_8010BA9C_func_80104320(&D_80134318, t);
        } else {
            t->unk10 = 8;
            func_8010BA9C_func_80104320(t->unk8, t);
            func_8010BA9C_func_80104320(&D_80134318, func_8010BAE4_func_80104320(t->unk8));
        }
        break;
    }
    if (D_80134320 == 0) {
        func_8010BAF4_func_80104320();
    } else if (D_80134320->unk4 < D_80134318->unk4) {
        D_80134320->unk10 = 2;
        func_8010B99C_func_80104320(&D_80134318);
    }
    func_8010B310_func_80104320(s);
}
