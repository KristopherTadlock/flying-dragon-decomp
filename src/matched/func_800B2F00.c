/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

char *func_800B2F00(int a) {
    char *p;
    char *q;
    *(int *)(*((char**)&D_80208FB0)) = 0;
    p = (*((char**)&D_80208FB0));
    q = p + a;
    if (q >= (*((char**)&D_80208FAC))) {
        if ((*((char**)&D_80208FA8)) >= p) {
            (*((char**)&D_80208FA8)) = (*((char**)&D_80208FA4));
        }
        p = (*((char**)&D_80208FA4));
        q = p + a;
    }
    while ((*((char**)&D_80208FA8)) >= p && q >= (*((char**)&D_80208FA8))) {
        if ((*((char**)&D_80208FA8))[1] != 0) {
            (*((char**)&D_80208FA8)) += (unsigned char)(*((char**)&D_80208FA8))[1];
        } else {
            (*((char**)&D_80208FA8)) = (*((char**)&D_80208FA4));
            break;
        }
    }
    (*((char**)&D_80208FB0)) = q;
    return p;
}
