/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_8009A708(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (D_8013F598 < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = D_80122910[D_8013F598];
        a0 = D_80122910[D_8013F598 + 1];
        v1 = D_80122910[D_8013F598 + 2];
    }
    if (D_8013F590 >= D_8013F594) {
        if (D_80122450.unkC == 0xFF && D_80122450.unkD == 0xFF && D_80122450.unkE == 0xFF && D_80122450.unkF == 0xFF) {
            return;
        }
        if (D_80122450.unkC >= 0xF5) {
            D_80122450.unkC = 0xFF;
        } else {
            D_80122450.unkC += 0xA;
        }
        if (D_80122450.unkD >= 0xF5) {
            D_80122450.unkD = 0xFF;
        } else {
            D_80122450.unkD += 0xA;
        }
        if (D_80122450.unkE >= 0xF5) {
            D_80122450.unkE = 0xFF;
        } else {
            D_80122450.unkE += 0xA;
        }
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    } else {
        D_8013F590++;
        D_80122450.unkC = a1 * D_8013F590 / D_8013F594;
        D_80122450.unkD = a0 * D_8013F590 / D_8013F594;
        D_80122450.unkE = v1 * D_8013F590 / D_8013F594;
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    }
}
