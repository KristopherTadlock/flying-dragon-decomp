/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern s32 osTvType;

void osCreateMesgQueue(char *, char *, s32);
void func_800AAE30(void);
void func_800AB7E0(s32);
void func_800ABAA4(void);
void func_8009B390(char *, s32, s32);
void func_800AB78C(char *);
void func_8009BCD0(void);
void func_8009C120(char *);
void osViSetSpecialFeatures(s32);
void func_800AA280(void);
void func_800AABF0(char *);
void func_800A10B0(char *);
void gameThreadEntry(s32 arg0) {
    osCreateMesgQueue(&D_80181D98, &D_80181D90, 1);
    func_800AAE30();
    func_800AB7E0(0);
    func_800ABAA4();
    D_80123120.unk0 = 0x803B5000;
    D_80123120.unk4 = 0x803DA800;
    D_80122420 = D_80122434 = 0x140;
    D_80122424 = D_80122438 = 0xF0;
    D_80122428 = 0;
    if (osTvType == 1) {
        func_8009B390(&D_80140580, 2, 2);
    } else {
        func_8009B390(&D_80140580, 0x1E, 2);
    }
    func_800AB78C(&D_80140580);
    func_8009BCD0();
    func_8009C120(&D_80140580);
    osViSetSpecialFeatures(0x4A);
    func_800AA280();
    func_800AABF0(&D_80140580);
    D_80140C00 = 0;
    func_800A10B0(&D_80140580);
}
