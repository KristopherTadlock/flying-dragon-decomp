/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800BB65C(int n, unsigned char *a) {
    int i;
    int j;
    int min;
    unsigned char m;
    for (i = 0; i < n - 1; i++) {
        m = a[i];
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < m) {
                m = a[j];
                min = j;
            }
        }
        a[min] = a[i];
        a[i] = m;
    }
}
