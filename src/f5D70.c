#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern s32 osTvType_func_8009B170;

void osCreateMesgQueue_func_8009B170(char *, char *, s32);
void func_800AAE30_func_8009B170(void);
void func_800AB7E0_func_8009B170(s32);
void func_800ABAA4_func_8009B170(void);
void func_8009B390_func_8009B170(char *, s32, s32);
void func_800AB78C_func_8009B170(char *);
void func_8009BCD0_func_8009B170(void);
void func_8009C120_func_8009B170(char *);
void osViSetSpecialFeatures_func_8009B170(s32);
void func_800AA280_func_8009B170(void);
void func_800AABF0_func_8009B170(char *);
void func_800A10B0_func_8009B170(char *);
void func_8009B170(s32 arg0) {
    osCreateMesgQueue_func_8009B170(&D_80181D98, &D_80181D90, 1);
    func_800AAE30_func_8009B170();
    func_800AB7E0_func_8009B170(0);
    func_800ABAA4_func_8009B170();
    D_80123120.unk0 = 0x803B5000;
    D_80123120.unk4 = 0x803DA800;
    D_80122420 = D_80122434 = 0x140;
    D_80122424 = D_80122438 = 0xF0;
    D_80122428 = 0;
    if (osTvType_func_8009B170 == 1) {
        func_8009B390_func_8009B170(&D_80140580, 2, 2);
    } else {
        func_8009B390_func_8009B170(&D_80140580, 0x1E, 2);
    }
    func_800AB78C_func_8009B170(&D_80140580);
    func_8009BCD0_func_8009B170();
    func_8009C120_func_8009B170(&D_80140580);
    osViSetSpecialFeatures_func_8009B170(0x4A);
    func_800AA280_func_8009B170();
    func_800AABF0_func_8009B170(&D_80140580);
    D_80140C00 = 0;
    func_800A10B0_func_8009B170(&D_80140580);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_80103BE0_func_8009B2A4(int, int);
void func_80102260_func_8009B2A4(int, int);
void func_80102310(char *, int, int, int, int, int, char *);
void func_80103C60_func_8009B2A4(int, int);
void osRecvMesg(char *, int, int);
int func_8009B2A4(int arg0, int arg1) {
    Struct_D_80122990 *s;
    s = &(((Struct_D_80122990*)&D_80122990)[arg0]);
    if (s->unk0 != 0) {
    func_80103BE0_func_8009B2A4(s->unk4, s->unk8 - s->unk4);
    func_80102260_func_8009B2A4(s->unkC, s->unk10 - s->unkC);
    func_80102310(D_80181DB0, 0, 0, s->unk1C, s->unk0, s->unk20 - s->unk1C, ((char*)&D_80181D98));
    if (s->unk14 != 0) {
        func_80103C60_func_8009B2A4(s->unk14, s->unk18 - s->unk14);
    }
    osRecvMesg(((char*)&D_80181D98), 0, 1);
        return (*(s32 (**)(s32))&s->unk24)(arg1);
    }
    return 0;
}
