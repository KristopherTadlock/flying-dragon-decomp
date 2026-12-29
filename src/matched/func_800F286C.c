/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef unsigned char u8; typedef signed char s8; typedef int s32;
struct P { char pad[0x27B]; unsigned char head; unsigned char e[32]; };
extern struct P *D_8020AD60;
extern u8 *D_80130ADC[];
extern s32 D_8020FED4;
struct S {
    u8 *p;
    unsigned char code;
    char idx;
    char pad[2];
    int i;
    int sum;
    int head;
    int limit;
    int pad2;
    int pad3;
};
s32 func_800F286C(s32 arg0) {
    struct S s;
    struct S *q;
    q = &s;
    if (D_8020FED4 != 0) {
        q->limit = 8;
    } else {
        q->limit = 8;
    }
    q->p = D_80130ADC[arg0];
    q->head = D_8020AD60->head;
    q->i = 0;
    while (1) {
        q->sum = 0;
        while (1) {
            q->idx = (q->head - q->i) & 0x1E;
            q->code = D_8020AD60->e[q->idx] & 0xF;
            q->sum = q->sum + D_8020AD60->e[q->idx + 1];
            q->i += 2;
            if (q->code != *q->p) {
                if (q->sum >= q->limit) {
                    return 1;
                }
                if (q->i >= 0x1F) {
                    return 1;
                }
                continue;
            }
            q->p++;
            if (*q->p == 0xFF) {
                return 0;
            }
            if (q->sum >= q->limit) {
                return 1;
            }
            break;
        }
    }
}
