/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

unsigned short func_8010DB70(u8 *a, int n)
{
    register int s = 0;
    register u8 *p = a;
    register int i;
    for (i = 0; i < n; i++)
        s += *p++;
    return (unsigned short)(s & 0xffff);
}
