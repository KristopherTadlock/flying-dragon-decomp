/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void gameUpdateEffects(void)
{
    Struct_D_80129F40 *p;
    Struct_D_8020A7DC *q;
    int i;

    if (D_8020A7D8 != 0) {
        gameUpdateEffectCameraYaw();
        gameUpdateEffectRecordStream(0, (*((s32*)&D_8020A7EC)));
        gameUpdateEffectRecordStream(1, (*((s32*)&D_8020A7F0)));
        gameUpdateEffectRecordStream(2, (*((s32*)&D_8020A7F4)));
        p = (*((Struct_D_80129F40**)&D_8020A7D0));
        for (i = 0; i < 0x1A; i++) {
            if ((*((s32*)((char*)(p)+0x8))) != 0) {
                gameTickEffectSpawner(p);
            }
            p++;
        }
        q = D_8020A7DC;
        for (i = 0; i != 0x22; i++) {
            if ((q->unk0) & 0x8000) {
                gameUpdateEffectObject(q);
            }
            q++;
        }
        if (!(D_801224A4 & 0x40000000)) {
            (*((u8*)((char*)(D_801224C0)+0x599))) = 0;
            (*((u8*)((char*)(D_801224C0)+0x2C1))) = (*((u8*)((char*)(D_801224C0)+0x599)));
        }
    }
}
