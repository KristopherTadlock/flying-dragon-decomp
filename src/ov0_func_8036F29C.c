#include "common.h"

       
extern s32 func_8036E64C_func_8036F29C(s32);
extern s32 D_80376090_func_8036F29C;
struct T_func_8036F29C { u8 unk0; u8 unk1; u8 unk2; };
extern struct T_func_8036F29C D_80374088_func_8036F29C[];
void func_8036F29C(s32 a0, s32 a1, s16 *a2) {
    s32 i; s16 *p; u16 acc; u16 mask; s32 v;
    for (i = 0; i < 16; i++) a2[i] = 0xFF;
    a1 -= 9;
    v = func_8036E64C_func_8036F29C(D_80376090_func_8036F29C); D_80376090_func_8036F29C++;
    if ((u16)v == 0) { for (i = 0, acc = 0; i < 16; i++) { acc = func_8036E64C_func_8036F29C(D_80376090_func_8036F29C) + acc * 2;
 D_80376090_func_8036F29C++; } } else acc = 0;
    for (i = 0, mask = 0x8000; i < 16; i++) { if (acc & mask) { switch (i) { case 13: *a2 = D_80374088_func_8036F29C[a1].unk0; break; case 14: *a2 = D_80374088_func_8036F29C[a1].unk1; break; case 15: *a2 = D_80374088_func_8036F29C[a1].unk2; break; default: *a2 = i + 0x64; break; } a2++; } mask >>= 1; }
}
