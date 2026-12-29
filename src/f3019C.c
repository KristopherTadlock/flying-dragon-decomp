#include "types.h"
#include "structs.h"
#include "globals.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C559C.s")

       
typedef struct { s8 pad[0x3F8E]; u8 unk3F8E; u8 unk3F8F; u8 unk3F90; u8 unk3F91; } Big_func_800C5B6C;
typedef struct { s8 pad[6]; } E_func_800C5B6C;
typedef struct { E_func_800C5B6C e[11]; } Row_func_800C5B6C;
extern E_func_800C5B6C D_8020FE80_func_800C5B6C[][11]; void func_800A1CF4_func_800C5B6C(E_func_800C5B6C *);
void func_800C5B6C(s32 arg0, s32 arg1) {
 s32 i; s32 j; Big_func_800C5B6C *p; s32 v = arg1;
 for(i=0;i<4;i++) for(j=0;j<0xB;j++) switch(i) {
case 0: p = (Big_func_800C5B6C *)&D_8020FE80_func_800C5B6C[arg0][j]; if (v == p->unk3F8E) p->unk3F8E = 0xFF; break;
case 1: p = (Big_func_800C5B6C *)&D_8020FE80_func_800C5B6C[arg0][j]; if (v == p->unk3F8F) p->unk3F8F = 0xFF; break;
case 2: p = (Big_func_800C5B6C *)&D_8020FE80_func_800C5B6C[arg0][j]; if (v == p->unk3F90) p->unk3F90 = 0xFF; break;
case 3: p = (Big_func_800C5B6C *)&D_8020FE80_func_800C5B6C[arg0][j]; if (v == p->unk3F91) p->unk3F91 = 0xFF; break;
 }
 func_800A1CF4_func_800C5B6C(&D_8020FE80_func_800C5B6C[0][0]);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5CC8.s")

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18[i]; i++) {
    }
    return 10 - i;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CB6A0();
int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800C62D4(int a0, int a1) { ((s16*)&D_8020A7C4)[a0] += a1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C62F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C6330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C65D0.s")
