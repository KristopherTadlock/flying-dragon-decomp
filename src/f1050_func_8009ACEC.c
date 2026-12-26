#include "common.h"


void func_8009A708_func_8009ACEC(void);
void func_8009A954_func_8009ACEC(void);
void func_8009AB24_func_8009ACEC(void);
void func_8009AB60_func_8009ACEC(void);
void func_8009AC04_func_8009ACEC(void);
extern s32 D_80122460_func_8009ACEC;
extern s32 D_8012249C_func_8009ACEC;
void func_8009ACEC(void) {
    if (D_8012249C_func_8009ACEC == 0) {
        switch (D_80122460_func_8009ACEC) {
        case 1:
            func_8009A708_func_8009ACEC();
            break;
        case 2:
            func_8009A954_func_8009ACEC();
            break;
        case 3:
            func_8009AB24_func_8009ACEC();
            break;
        case 4:
            func_8009AB60_func_8009ACEC();
            break;
        case 5:
            func_8009AC04_func_8009ACEC();
            break;
        }
    }
}
