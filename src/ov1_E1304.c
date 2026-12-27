#include "common.h"









struct S_func_8034D504 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_80098B58_func_8034D504(s32);
void func_8034D504(struct S_func_8034D504 *arg0, struct S_func_8034D504 *arg1) {
    arg1->unk4 = arg0->unk8 - arg1->unk8;
    arg1->unk4--;
    arg1->unk4 += func_80098B58_func_8034D504(2);
    if (arg1->unk4 < 0) {
        arg1->unk4 = 1;
    }
    if (arg1->unk4 >= 10) {
        arg1->unk4 = 10;
    }
}
