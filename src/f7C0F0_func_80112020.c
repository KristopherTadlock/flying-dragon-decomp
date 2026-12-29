#include "types.h"
#include "structs.h"
#include "prototypes.h"

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct { unsigned char b0; unsigned char b1; unsigned char b2; unsigned char b3; } R_func_80112020;
typedef struct { char pad[4]; R_func_80112020 *f4; } E_func_80112020;
typedef struct { char pad[0xC]; E_func_80112020 *arr[1]; } T_func_80112020;
typedef struct { T_func_80112020 *f0; char pad[0xC]; } Entry_func_80112020;
typedef struct { char pad[0x60]; Entry_func_80112020 *f60; } S_func_80112020;
E_func_80112020 *func_80112020_func_80112020(S_func_80112020 *a0, unsigned char a1, unsigned char a2, unsigned char a3) {
    T_func_80112020 *t = a0->f60[a3].f0;
    int lo = 1;
    int hi = *(short *)((char *)t + 0xE);
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        R_func_80112020 *r = t->arr[mid]->f4;
        if (a1 >= r->b2 && a1 <= r->b3 && a2 >= r->b0 && a2 <= r->b1) {
            return t->arr[mid];
        }
        if (a1 < r->b2 || (a2 < r->b0 && a1 <= r->b3)) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return 0;
}
