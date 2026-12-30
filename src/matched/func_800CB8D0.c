#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
typedef struct { u16 unk0; u16 unk2; u16 vals[6]; u16 unk10; } EntryA;
typedef struct { u16 unk0; u16 vals[6]; } EntryB;
void func_800CB8D0(void) {
    s32 p;
    Struct_8020FE80 *state;
    s32 i;
    s32 j;
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 100; i++) {
            ((EntryA (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk0 = i;
            ((EntryA (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk2 = 0;
            ((EntryA (*)[100])D_8020FE80.glyphEntriesA)[p][i].unk10 = 0;
            for (j = 0; j < 6; j++) {
                ((EntryA (*)[100])D_8020FE80.glyphEntriesA)[p][i].vals[j] = D_8012E528[j];
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 85; i++) {
            ((EntryB (*)[100])D_8020FE80.glyphEntriesB)[p][i].unk0 = i + 100;
            for (j = 0; j < 6; j++) {
                ((EntryB (*)[100])D_8020FE80.glyphEntriesB)[p][i].vals[j] = D_8012E528[j];
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 11; i++) {
            for (j = 0; j < 15; j++) {
                if (!i) {
                }
                D_8020FE80.unk5B4E[p][i][j] = j + 0xB9;
            }
        }
    }
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 6; i++) {
            D_8020FE80.unk5C98[p][i] = -1;
        }
        *(s32 *)((u8 *)D_8020FE80.unk5C98 + p * 0x1C + 0x18) = 0xFF;
    }
    for (p = 0; p < 2; p++) {
        for (j = 0; j < 11; j++) {
            for (i = 0; i < 100; i++) {
                D_8020FE80.unk2E5E[p][j][i] = 0x226;
            }
            if (1) { }
        }
    }
    D_8020FE80.unk11EC[0] = (D_8020FE80.unk11EC[1] = 0x270F);
    state = &D_8020FE80;
    gameUpdateStateChecksum(state);
}
