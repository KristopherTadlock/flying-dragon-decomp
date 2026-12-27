#include "common.h"


extern u32 D_8035ACB4_func_8034CA68;
extern s32 D_8035ACC4_func_8034CA68;
extern s16 D_8035E158_func_8034CA68[];
s32 func_80098B28(s32 *);
void func_8034CA68(void) {
    switch (D_8035ACB4_func_8034CA68) {
    case 0:
        if (D_8035ACC4_func_8034CA68 == 0) {
            D_8035E158_func_8034CA68[0x2F6] = (s16) (D_8035E158_func_8034CA68[0x2F6] - 8);
            if (D_8035E158_func_8034CA68[0x2F6] == 0x70) {
                D_8035ACC4_func_8034CA68 += 1;
            }
        } else {
            D_8035E158_func_8034CA68[0x2F6] = (s16) (D_8035E158_func_8034CA68[0x2F6] + 8);
            if (D_8035E158_func_8034CA68[0x2F6] == 0x80) {
                D_8035ACB4_func_8034CA68 = (u32) (func_80098B28(&D_8035ACC4_func_8034CA68) % 5);
                D_8035ACC4_func_8034CA68 = 0;
            }
        }
        break;
    case 1:
        if (D_8035ACC4_func_8034CA68 == 0) {
            D_8035E158_func_8034CA68[0x2F6] = (s16) (D_8035E158_func_8034CA68[0x2F6] + 8);
            if (D_8035E158_func_8034CA68[0x2F6] == 0x90) {
                D_8035ACC4_func_8034CA68 += 1;
            }
        } else {
            D_8035E158_func_8034CA68[0x2F6] = (s16) (D_8035E158_func_8034CA68[0x2F6] - 8);
            if (D_8035E158_func_8034CA68[0x2F6] == 0x80) {
                D_8035ACB4_func_8034CA68 = (u32) (func_80098B28(&D_8035ACC4_func_8034CA68) % 5);
                D_8035ACC4_func_8034CA68 = 0;
            }
        }
        break;
    case 2:
        if (D_8035ACC4_func_8034CA68 == 0) {
            D_8035E158_func_8034CA68[0x2F7] = (s16) (D_8035E158_func_8034CA68[0x2F7] - 8);
            if (D_8035E158_func_8034CA68[0x2F7] == 0x40) {
                D_8035ACC4_func_8034CA68 += 1;
            }
        } else {
            D_8035E158_func_8034CA68[0x2F7] = (s16) (D_8035E158_func_8034CA68[0x2F7] + 8);
            if (D_8035E158_func_8034CA68[0x2F7] == 0x50) {
                D_8035ACB4_func_8034CA68 = (u32) (func_80098B28(&D_8035ACC4_func_8034CA68) % 5);
                D_8035ACC4_func_8034CA68 = 0;
            }
        }
        break;
    case 3:
        if (D_8035ACC4_func_8034CA68 == 0) {
            D_8035E158_func_8034CA68[0x2F7] = (s16) (D_8035E158_func_8034CA68[0x2F7] + 8);
            if (D_8035E158_func_8034CA68[0x2F7] == 0x60) {
                D_8035ACC4_func_8034CA68 += 1;
            }
        } else {
            D_8035E158_func_8034CA68[0x2F7] = (s16) (D_8035E158_func_8034CA68[0x2F7] - 8);
            if (D_8035E158_func_8034CA68[0x2F7] == 0x50) {
                D_8035ACB4_func_8034CA68 = (u32) (func_80098B28(&D_8035ACC4_func_8034CA68) % 5);
                D_8035ACC4_func_8034CA68 = 0;
            }
        }
        break;
    case 4:
        if (D_8035ACC4_func_8034CA68 == 0) {
            D_8035E158_func_8034CA68[0x2FE] = (s16) (D_8035E158_func_8034CA68[0x2FE] - 0x30);
            D_8035E158_func_8034CA68[0x2FF] = (s16) (D_8035E158_func_8034CA68[0x2FF] - 0x30);
            if (D_8035E158_func_8034CA68[0x2FE] < 0x311) {
                D_8035ACC4_func_8034CA68 += 1;
            }
        } else {
            D_8035E158_func_8034CA68[0x2FE] = (s16) (D_8035E158_func_8034CA68[0x2FE] + 0x30);
            if (D_8035E158_func_8034CA68[0x2FE] >= 0x400) {
                D_8035E158_func_8034CA68[0x2FE] = 0x400;
            }
            D_8035E158_func_8034CA68[0x2FF] = (s16) (D_8035E158_func_8034CA68[0x2FF] + 0x30);
            if (D_8035E158_func_8034CA68[0x2FF] >= 0x400) {
                D_8035E158_func_8034CA68[0x2FF] = 0x400;
            }
            if (D_8035E158_func_8034CA68[0x2FE] == 0x400) {
                D_8035ACB4_func_8034CA68 = (u32) (func_80098B28(&D_8035ACC4_func_8034CA68) % 5);
                D_8035ACC4_func_8034CA68 = 0;
            }
        }
        break;
    default:
        break;
    }
}
