#include "common.h"

  
typedef struct { char pad[0x28]; f32 f28; char pad2[0x144]; f32 f170; } P_func_800F580C;
extern P_func_800F580C *D_8020AD5C_func_800F580C; extern P_func_800F580C *D_8020AD64_func_800F580C;
void func_800F53E0_func_800F580C(void *, void *);
void func_800F580C(void) {
    f32 a;
    f32 b;
    f32 diff;
    a = D_8020AD5C_func_800F580C->f28;
    b = 180.0 - D_8020AD5C_func_800F580C->f170;
    if (a < 0.0) {
        a += 360.0;
    }
    if (b < 0.0) {
        b += 360.0;
    }
    diff = a - b;
    if (diff < 0.0) {
        diff += 360.0;
    }
    if (diff < 90.0) {
        if (diff > 30.0) {
            D_8020AD5C_func_800F580C->f28 -= 30.0;
        }
    } else if (diff < 180.0) {
        if (180.0 - diff > 30.0) {
            D_8020AD5C_func_800F580C->f28 += 30.0;
        }
    } else if (diff < 270.0) {
        if (diff - 180.0 > 30.0) {
            D_8020AD5C_func_800F580C->f28 -= 30.0;
        }
    } else if (360.0 - diff > 30.0) {
        D_8020AD5C_func_800F580C->f28 += 30.0;
    }
    if (D_8020AD5C_func_800F580C->f28 < 0.0) {
        D_8020AD5C_func_800F580C->f28 += 360.0;
    }
    if (D_8020AD5C_func_800F580C->f28 >= 360.0) {
        D_8020AD5C_func_800F580C->f28 -= 360.0;
    }
    func_800F53E0_func_800F580C(D_8020AD5C_func_800F580C, D_8020AD64_func_800F580C);
}
