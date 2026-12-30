#include "types.h"
#include "structs.h"
#include "globals.h"

typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 unk4; u8 unk5; u8 unk6; u8 unk7; u8 unk8; u8 unk9; } Row10_func_80336140;
typedef struct { u16 unk0; u8 pad[0x10]; } EntryA_func_80336140;
typedef struct { u16 unk0; u8 pad[0xC]; } EntryB_func_80336140;
extern Row10_func_80336140 D_8035EC50_func_80336140[];
s32 func_80336140(s32 arg0, s32 arg1) {
    s32 count = 0;
    s32 i;
    switch (arg0) {
    case 0: count = D_8035EC50_func_80336140[arg1].unk0; break;
    case 1: count = D_8035EC50_func_80336140[arg1].unk1; break;
    case 2: count = D_8035EC50_func_80336140[arg1].unk2; break;
    case 3: count = D_8035EC50_func_80336140[arg1].unk3; break;
    case 4: count = D_8035EC50_func_80336140[arg1].unk4; break;
    case 5: count = D_8035EC50_func_80336140[arg1].unk5; break;
    case 6: count = D_8035EC50_func_80336140[arg1].unk6; break;
    case 7: count = D_8035EC50_func_80336140[arg1].unk7; break;
    case 8: count = D_8035EC50_func_80336140[arg1].unk8; break;
    case 9: count = D_8035EC50_func_80336140[arg1].unk9; break;
    case 0x50:
        for (i = 0; i < 100; i++) {
            if (((EntryA_func_80336140 (*)[100])D_8020FE80.glyphEntriesA)[arg1][i].unk0 != 0xFF) {
                count++;
            }
        }
        break;
    case 0x51:
        for (i = 0; i < 100; i++) {
            if (((EntryB_func_80336140 (*)[100])D_8020FE80.glyphEntriesB)[arg1][i].unk0 != 0xFF) {
                count++;
            }
        }
        break;
    }
    return count;
}
