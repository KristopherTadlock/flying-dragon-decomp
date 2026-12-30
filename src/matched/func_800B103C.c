/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* Prepare a player object (wave192, tentative name): clears the
 * per-frame fields and resolves model_entry from model_archive's
 * offset table at index unk8+1. */
void gamePreparePlayerModel(Struct_D_8020836C *arg0) {
    s32 temp;
    if (D_8013FCF4 < 8) {
        if (!(arg0->unk104 & 0x2000)) {
            func_800AFB10();
        }
        arg0->unk104 &= ~0x2000;
    }
    arg0->unk124 = 0;
    arg0->unk126 = 0;
    arg0->unk128 = 0;
    arg0->unk12A = 0;
    arg0->unk12C = 0;
    arg0->unk12E = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
    arg0->unk148 = 0;
    arg0->unk14A = 0;
    arg0->unk14C = 0;
    arg0->unk150 = 0;
    arg0->unk152 = 0;
    arg0->unk154 = 0;
    arg0->unk156 = 0;
    arg0->unk2AC = 0;
    if (arg0->unk13C < 2) {
        arg0->unk134 = 0;
        arg0->unk136 = 0;
        arg0->unk138 = 0;
        arg0->unk104 &= 0xFFFDFFFF;
    }
    if (arg0->unk104 & 0x04000000) {
        arg0->unk104 &= 0xF00FFBFF;
    } else {
        arg0->unk104 &= 0xF8CFFBFF;
    }
    if (arg0->model_archive != 0) {
        temp = ((s32 *) arg0->model_archive)[arg0->unk8 + 1];
        if (temp != 0) {
            temp = arg0->model_archive + temp;
        }
        arg0->model_entry = temp;
    }
    if ((gameTilemapLayerSlot2 != 0) && (arg0 == D_8020836C)) {
        gameFreeTilemapLayers(arg0);
    }
}
