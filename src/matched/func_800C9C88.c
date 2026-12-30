/* Converted wave181 w2 tranche 11: swap == operands p/q unk1E (beam swap==).
   Shared headers only; local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 int func_800C9C88(Struct_D_8020A7DC *a) { Struct_D_8016B470 *p; Struct_D_8016B470 *q; int i; if (gameStepEffectObjectHeadingWithSpawnId(a, 0) != 0 && (*((u8*)((char*)((*((Struct_801224C0**)((char*)(a)+0x70))))+0x2C1))) == 0) { return 1; } q = (*((Struct_D_8016B470**)((char*)(a)+0x74))); i = 0; if (D_801224C0 == (*((Struct_801224C0**)((char*)(a)+0x70)))) { p = D_8020A7E0; } else { p = D_8020A7E4; } for (; i < 7; i++, p++) { if (p != q && (*((u16*)((char*)(p)+0x14))) != 0xFFFF && (*((u16*)((char*)(q)+0x1E))) == (*((u16*)((char*)(p)+0x1E)))) { break; } } if (i != 7) { (*((u16*)((char*)(p)+0x14))) = 0xFFFF; (*((u16*)((char*)((*((char**)((char*)(p)))))))) |= 0x1000; } (*((u16*)((char*)(q)+0x14))) = 0xFFFF; return 0; }
