#include "types.h"
typedef struct { u16 key; u16 unk2; u16 glyphs[6]; u16 unk10; } Entry; /* GlyphEntryA, structs.h */
typedef struct { u16 key; u16 glyphs[6]; } Entry2; /* GlyphEntryB */
typedef struct { u8 pad[0x424E]; Entry glyphEntriesA[2][100]; Entry2 glyphEntriesB[2][100]; } State;
extern State D_8020FE80;
extern s32 D_8020C038;
s32 gameLookupGlyphEntry(u16 *arg0, s32 arg1) {
    s32 i;
    s32 j;
    for (i = 0; i < 100; i++) {
        if (arg1 == D_8020FE80.glyphEntriesA[D_8020C038][i].key) {
            for (j = 0; j < 6; j++) {
                arg0[j] = D_8020FE80.glyphEntriesA[D_8020C038][i].glyphs[j];
            }
            arg0[j] = 0xFF80;
            return j;
        }
    }
    for (i = 0; i < 100; i++) {
        if (arg1 == D_8020FE80.glyphEntriesB[D_8020C038][i].key) {
            for (j = 0; j < 6; j++) {
                arg0[j] = D_8020FE80.glyphEntriesB[D_8020C038][i].glyphs[j];
            }
            arg0[j] = 0xFF80;
            return j;
        }
    }
    for (j = 0; j < 6; j++) {
        arg0[j] = 0xA8;
    }
    arg0[j] = 0xFF80;
    return j;
}
