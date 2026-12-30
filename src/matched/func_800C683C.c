/* Converted wave181 w2 tranche 11: swap == operands D_8020A7D8 == D_8020A7D4.
   Shared headers only; local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void gameInitEffectsForFighter(void *a0) {
    s32 i;
    s32 pad;
    s32 a3;
    Struct_D_801224CC *p;
    Struct_D_8020A7DC *q;
    if (a0 != 0 && ((((s32*)((char*)(a0)+0x4))[0]) >= 0x15 || (((s32*)((char*)(a0)+0x4))[0]) == 0xF)) {
        return;
    }
    if ((*((void**)&D_8020A7D4)) == 0) {
        (*((void**)&D_8020A7D4)) = gameMalloc(0xAA0);
        (*((Struct_D_801224CC**)&D_8020A7E0)) = gameMalloc(0x268);
        (*((Struct_D_801224CC**)&D_8020A7E4)) = (Struct_D_801224CC *)((char *)(*((Struct_D_801224CC**)&D_8020A7E0)) + 0x134);
        (*((void**)&D_8020A7D0)) = gameMalloc(0x270);
        D_8020A7DC = gameMalloc(0xFF0);
        p = (Struct_D_801224CC *)(*((void**)&D_8020A7D4));
        for (i = 0; i < 0xAA; i++, p++) {
            (((u16*)((char*)(p)))[0]) = 0xFFFF;
            (((s32*)((char*)(p)+0x4))[0]) = 0;
            (((s32*)((char*)(p)+0x8))[0]) = 0;
            (p->unkC) = 0;
        }
        for (i = 0, q = D_8020A7DC; i < 0x22; i++, q++) {
            (q->unk14) = func_8011E048();
            (((s16*)((char*)(q)))[0]) = 0;
        }
        (*((void**)&D_8020A7EC)) = gameMalloc(0x10);
        (*((void**)&D_8020A7F0)) = gameMalloc(0x10);
        (*((void**)&D_8020A7F4)) = gameMalloc(0x10);
        *(s32 *)(*((void**)&D_8020A7EC)) = *(s32 *)(*((void**)&D_8020A7F0)) = *(s32 *)(*((void**)&D_8020A7F4)) = 0;
        ((s32 *)(*((void**)&D_8020A7EC)))[1] = ((s32 *)(*((void**)&D_8020A7F0)))[1] = ((s32 *)(*((void**)&D_8020A7F4)))[1] = 0;
        gameResetEffectState();
        (*((void**)&D_8020A7D8)) = (*((void**)&D_8020A7D4));
    }
    if (a0 == 0) {
        gameLoadEffectChunk(0x20, 0, 0, 1);
        gameLoadEffectRegistryResources();
        return;
    }
    a3 = ((((s32*)((char*)(a0)+0x4))[0]) == 0x14 || (((s32*)((char*)(a0)+0x4))[0]) < 9) ? 0 : 1;
    if ((*((void**)&D_8020A7D8)) == (*((void**)&D_8020A7D4))) {
        gameLoadEffectChunk(0, 0, 0, a3);
    }
    gameLoadEffectChunk((((s32*)((char*)(a0)+0x4))[0]) + 1, (((u8*)((char*)(a0)+0x284))[0]), (((u8*)((char*)(a0)+0x2C2))[0]), a3);
    if (a3 != 0) {
        gameLoadEffectChunk(0x1F, (((u8*)((char*)(a0)+0x284))[0]), 0, a3);
    }
    if (D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])] != 0 && (((u8*)((char*)(a0)+0x2C2))[0]) == 0) {
        gameLoadEffectChunk(D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])], (((u8*)((char*)(a0)+0x284))[0]), 0, 2);
    }
    gameLoadEffectRegistryResources();
    gameSpawnExtraExtentEffectObject(a0);
}
