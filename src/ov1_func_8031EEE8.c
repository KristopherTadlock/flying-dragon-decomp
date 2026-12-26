#include "common.h"











extern s32 D_8020ABB4_func_8031EEE8;
extern s32 D_8020A870_func_8031EEE8;
extern s32 func_8031FD4C_func_8031EEE8(void);
extern s32 func_80321920_func_8031EEE8(void);
extern s32 func_803229C0_func_8031EEE8(void);
extern s32 func_803248FC_func_8031EEE8(void);
extern s32 func_803253E0_func_8031EEE8(void);
extern s32 func_80325DD8_func_8031EEE8(void);
extern s32 func_8034EBC0_func_8031EEE8(void);
extern s32 func_8034F164_func_8031EEE8(void);
extern s32 func_803279F8_func_8031EEE8(void);
s32 func_8031EEE8(s32 arg0) {
    arg0 -= 0x28;
    switch (arg0) {
    case 0: D_8020ABB4_func_8031EEE8 = func_8031FD4C_func_8031EEE8(); break;
    case 1: D_8020ABB4_func_8031EEE8 = func_80321920_func_8031EEE8(); break;
    case 2: D_8020A870_func_8031EEE8 = func_803229C0_func_8031EEE8(); break;
    case 3: func_803248FC_func_8031EEE8(); break;
    case 4: func_803253E0_func_8031EEE8(); break;
    case 5: D_8020A870_func_8031EEE8 = func_80325DD8_func_8031EEE8(); break;
    case 6: D_8020A870_func_8031EEE8 = func_8034EBC0_func_8031EEE8(); break;
    case 7: D_8020A870_func_8031EEE8 = func_8034F164_func_8031EEE8(); break;
    case 8: func_803279F8_func_8031EEE8(); break;
    }
    return 0;
}
