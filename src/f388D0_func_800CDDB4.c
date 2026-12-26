#include "common.h"


typedef struct { char p4[4]; s32 f4; } S6C_func_800CDDB4;
extern s32 D_8012F0B0[], D_8012F23C[], D_8012F268[], D_8012F4D0[], D_8012F4FC_func_800CDDB4[];
extern s32 D_8012F528[], D_8012F554[], D_8012F580[], D_8012F604[], D_8012F630[], D_8012F65C_func_800CDDB4[];
extern S6C_func_800CDDB4 *D_8020AD6C_func_800CDDB4;
s32 func_800CDD70(); s32 func_80098B28();
s32 func_800CDDB4(s32 a0, s32 a1, s32 a2){
  s32 t; s32 v1 = 0;
  s32 a3 = a0 - 9;
  t = func_800CDD70(a3, a1, a2);
  switch (t) {
  case 0:
    if (a2 & 1) {
      v1 = D_8012F0B0[a3];
      if (a2 & 2) v1 += D_8012F0B0[a3 + 11];
      if (a2 & 4) v1 += D_8012F0B0[a3 + 22];
    } else if (a2 & 8) {
      v1 = D_8012F0B0[a3 + 33];
      if (a2 & 2) v1 += D_8012F0B0[a3 + 44];
      if (a2 & 4) v1 += D_8012F0B0[a3 + 55];
    }
    break;
  case 1:
    if (a2 & 1) {
      v1 = D_8012F0B0[a3 + 66];
      if (a2 & 0x10) v1 += D_8012F0B0[a3 + 77];
      if (a2 & 2) v1 += D_8012F0B0[a3 + 88];
    }
    break;
  case 2:
    if (a2 & 8) v1 = D_8012F23C[a3];
    else if (a2 & 0x20) v1 = D_8012F268[a3];
    break;
  case 3:
    if (a2 & 8) {
      v1 = D_8012F0B0[a3 + 121];
      if (a2 & 2) v1 += D_8012F0B0[a3 + 132];
    } else if (a2 & 0x40) {
      v1 = D_8012F0B0[a3 + 143];
      if (a2 & 0x80) v1 += D_8012F0B0[a3 + 154];
    }
    break;
  case 4:
    if (D_8020AD6C_func_800CDDB4->f4 == 0x10) goto case4a;
    v1 = D_8012F0B0[a3 + 165];
    if (a2 & 2) v1 += D_8012F0B0[a3 + 176];
    break;
  case4a:
    if (a2 & 0x40) {
      v1 = D_8012F0B0[a3 + 187];
      if (a2 & 0x80) v1 += D_8012F0B0[a3 + 198];
    }
    break;
  case 5:
    if (a2 & 0x100) {
      v1 = D_8012F0B0[a3 + 209];
      if (a2 & 2) v1 += D_8012F0B0[a3 + 220];
      if (a2 & 0x200) v1 += D_8012F0B0[a3 + 231];
      if (a2 & 0x400) v1 += D_8012F0B0[a3 + 242];
      if (a2 & 0x800) v1 += D_8012F0B0[a3 + 253];
    }
    break;
  case 6:
    if (a2 & 2) v1 = D_8012F4D0[a3];
    else if (a2 & 0x20) v1 = D_8012F4FC_func_800CDDB4[a3];
    break;
  case 7:
    if (a2 & 0x1000) v1 = D_8012F528[a3];
    else if (a2 & 0x2000) v1 = D_8012F554[a3];
    else if (a2 & 0x4000) v1 = D_8012F580[a3];
    break;
  case 8:
    if (a2 & 2) {
      v1 = D_8012F0B0[a3 + 319];
      if (a2 & 0x80) v1 += D_8012F0B0[a3 + 330];
    } else if (a2 & 0x20) v1 = D_8012F604[a3];
    break;
  case 9:
    if (a2 & 0x10000) v1 = D_8012F630[a3];
    break;
  case 10:
    if (a2 & 0x10000) v1 = D_8012F65C_func_800CDDB4[a3];
    break;
  case 11:
    break;
  }
  if (v1 > 0) goto pos;
  return 0;
pos:
  if (v1 < 100) goto call;
  return 0;
call:
  v1 = (func_80098B28() % 100 < v1) ? 1 : 0;
  return v1;
}
