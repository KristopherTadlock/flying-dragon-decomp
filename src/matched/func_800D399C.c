/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D399C(void) {
 if (D_8020AD5C->unk4 == 12 && D_8020AD64->unk2F0 & 0x40000000) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x76; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x10) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x72; goto tail; }
  return;
 } else if (D_8020AD64->unk2F8 & 0x20) {
  if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x75; goto tail; }
  return;
 } else if (D_8020AD64->unk430 == 3) {
  if (D_8020AD64->unk2F8 & 0x200) {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x71; goto tail; }
   return;
  } else {
   if (func_800CE1A0(0x14)) { D_8020AD64->unk36 = 0x70; goto tail; }
   return;
  }
 } else return;
tail:
 D_8020AD64->unk28 |= 0xA0;
 D_8020AD60->unk1C8 = 0;
 D_8020AD60->unk2 = 8;
 if (!D_8020FED4) D_8020AD60->unk2 = 0x10;
 func_800D1ACC();
}
