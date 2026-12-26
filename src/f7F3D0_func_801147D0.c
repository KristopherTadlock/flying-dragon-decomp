#include "common.h"


typedef struct { char pad[2]; u8 f2; u8 f3; } Ent_func_801147D0;
extern u8 D_8020E921_func_801147D0;
extern char D_8020FDB0_func_801147D0;
void func_8010DB00_func_801147D0(void);
void func_80114970_func_801147D0(int);
int func_8010DA00(int, void *);
void func_80102070_func_801147D0(void *, void *, int);
void func_80114A40_func_801147D0(u8 *, Ent_func_801147D0 *);
void func_8010DB44_func_801147D0(void);
int func_801147D0(void *a0, u8 *out) {
    int result;
    int local38;
    u8 var37;
    Ent_func_801147D0 buf[4];
    int i;
    u8 mask;
    int retries;
    result = 0;
    mask = 0;
    retries = 3;
    func_8010DB00_func_801147D0();
    do {
        func_80114970_func_801147D0(0);
        result = func_8010DA00(1, &D_8020FDB0_func_801147D0);
        func_80102070_func_801147D0(a0, &local38, 1);
        result = func_8010DA00(0, &D_8020FDB0_func_801147D0);
        func_80102070_func_801147D0(a0, &local38, 1);
        func_80114A40_func_801147D0(&var37, buf);
        for (i = 0; i < D_8020E921_func_801147D0; i++) {
            if (!(buf[i].f2 & 4)) {
                retries--;
                break;
            }
        }
        if (i == D_8020E921_func_801147D0) {
            retries = 0;
        }
    } while (retries > 0);
    for (i = 0; i < D_8020E921_func_801147D0; i++) {
        if (buf[i].f3 == 0 && (buf[i].f2 & 1)) {
            mask |= 1 << i;
        }
    }
    func_8010DB44_func_801147D0();
    *out = mask;
    return result;
}
