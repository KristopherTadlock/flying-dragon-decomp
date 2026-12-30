/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void osInvalICache(int, int);
void osInvalDCache(int, int);
void osPiStartDma(char *, int, int, int, int, int, char *);
void bzero(int, int);
void osRecvMesg(char *, int, int);
int func_8009B2A4(int arg0, int arg1) {
    Struct_D_80122990 *s;
    s = &(((Struct_D_80122990*)&D_80122990)[arg0]);
    if (s->unk0 != 0) {
    osInvalICache(s->unk4, s->unk8 - s->unk4);
    osInvalDCache(s->unkC, s->unk10 - s->unkC);
    osPiStartDma(D_80181DB0, 0, 0, s->unk1C, s->unk0, s->unk20 - s->unk1C, ((char*)&gameDmaMsgQueue));
    if (s->unk14 != 0) {
        bzero(s->unk14, s->unk18 - s->unk14);
    }
    osRecvMesg(((char*)&gameDmaMsgQueue), 0, 1);
        return (*(s32 (**)(s32))&s->unk24)(arg1);
    }
    return 0;
}
