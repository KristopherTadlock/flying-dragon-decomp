#include "common.h"


  
typedef struct { char pad[0x49]; u8 unk49; } A_func_800D60E8;
typedef struct { char pad[0xA3]; u8 unkA3; } B_func_800D60E8;
typedef struct { char pad[0x12C]; s16 unk12C; } C_func_800D60E8;
extern s32 D_8020FF70; extern B_func_800D60E8 *D_8020AD70; extern B_func_800D60E8 *D_8020AD60;
extern C_func_800D60E8 *D_8020AD5C; extern A_func_800D60E8 *D_8020AD74;
s32 func_800D60E8(s32 arg0) {
    if (arg0 == 0) return arg0;
    switch (D_8020FF70) {
    case 1:
    case 2:
        if (D_8020AD70->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        break;
    case 5:
        if (D_8020AD60->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        break;
    case 6:
    case 7:
        if (D_8020AD60->unkA3 & 0x40) arg0 = arg0 * 9 / 10;
        else arg0 += arg0 / 10;
        break;
    }
    if (D_8020AD5C->unk12C != 0) {
        if (arg0 == 0 && !(D_8020AD74->unk49 & 4)) arg0 = 1;
    }
    return arg0;
}
