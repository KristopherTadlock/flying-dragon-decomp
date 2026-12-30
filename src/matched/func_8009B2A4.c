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
int gameLoadOverlay(int arg0, int arg1) {
    GameOverlayEntry *s;
    s = &(((GameOverlayEntry*)&gameOverlayTable)[arg0]);
    if (s->loadAddr != 0) {
    osInvalICache(s->textStart, s->textEnd - s->textStart);
    osInvalDCache(s->dataStart, s->dataEnd - s->dataStart);
    osPiStartDma(gameOverlayDmaMesg, 0, 0, s->romStart, s->loadAddr, s->romEnd - s->romStart, ((char*)&gameDmaMsgQueue));
    if (s->bssStart != 0) {
        bzero(s->bssStart, s->bssEnd - s->bssStart);
    }
    osRecvMesg(((char*)&gameDmaMsgQueue), 0, 1);
        return (*(s32 (**)(s32))&s->entry)(arg1);
    }
    return 0;
}
