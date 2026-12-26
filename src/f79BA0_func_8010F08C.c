#include "common.h"

extern void func_80114B10_func_8010F08C();
extern int func_80107BB0_func_8010F08C();
extern int func_80110480_func_8010F08C;
extern int func_8011056C_func_8010F08C;
typedef struct { char pad[0x14]; int unk14; float unk18; int unk1C; float unk20; int unk24; int unk28; int unk2C; int unk30; } A_func_8010F08C;
void func_8010F08C(A_func_8010F08C *a, int arg1) {
func_80114B10_func_8010F08C(a, &func_8011056C_func_8010F08C, &func_80110480_func_8010F08C, 1);
a->unk14 = func_80107BB0_func_8010F08C(0, 0, arg1, 1, 0x20);
a->unk24 = 1;
a->unk30 = 0;
a->unk1C = 0;
a->unk28 = 0;
a->unk2C = 0;
a->unk20 = 0.0f;
a->unk18 = 1.0f;
}
