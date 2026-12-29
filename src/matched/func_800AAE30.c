/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void func_800AAE30(void) {
    alHeapInit(((char*)&D_801841F0), &D_80184200, 0x7A120);
    D_801FE320 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x9C40);
    D_801FE324 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x9C40);
    D_801FE328 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x40);
    D_801FE32C = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x40);
    D_801FE330 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    D_801FE334 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    D_801FE338 = alHeapAlloc(0, 0, ((char*)&D_801841F0), 1, 0x8000);
    osCreateMesgQueue(&D_801FE350, &D_801FE380, 1);
    osCreateMesgQueue(&D_801FE368, &D_801FE384, 1);
    D_80200888.unk18 = osAiSetFrequency(0x5622);
    D_80200888.unk0 = 0x40;
    D_80200888.unk4 = 0x30;
    D_80200888.unk8 = 0x40;
    D_80200888.unk10 = func_800AB18C;
    D_80200888.unk1C = 1;
    D_80200888.unk14 = ((char*)&D_801841F0);
    D_80200888.unk20 = 0;
    func_80107DFC(&D_80200838, &D_80200888);
    (*((u8*)&D_80200AD8)) = 0;
}
