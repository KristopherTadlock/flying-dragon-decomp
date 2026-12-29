/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009A954(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = D_8013F598;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = D_80122910[idx];
        b = D_80122910[idx + 1];
        c = D_80122910[idx + 2];
    }
    t = --D_8013F590;
    if (t <= 0) {
        D_80122450.unk0 = 0;
        D_80122460 = 0;
    }
    D_80122450.unkC = a * t / D_8013F594;
    D_80122450.unkD = b * t / D_8013F594;
    D_80122450.unkE = c * t / D_8013F594;
    if (D_80122450.unkF < 0xB) {
        D_80122450.unkF = 0;
    } else {
        D_80122450.unkF -= 0xA;
    }
}
