#include "common.h"

extern int D_801342E0_func_801053E0;
extern unsigned char D_8020E920_func_801053E0;
extern unsigned char D_8020E921_func_801053E0;
extern char D_8020E8E0_func_801053E0[];
extern char D_8020E948_func_801053E0[];
extern char D_8020E960_func_801053E0[];
unsigned long long func_8010D890(void);
void func_80103990_func_801053E0(void *, void *, int);
void func_8010D920_func_801053E0(void *, unsigned long long, unsigned long long, void *, void *);
void func_80102070_func_801053E0(void *, void *, int);
void func_80105620_func_801053E0(int);
int func_8010DA00(int, void *);
void func_80105550_func_801053E0(int, int);
void func_8010DAB0_func_801053E0(void);
int func_801053E0(void *a0, int a1, int a2) {
    int x;
    int result;
    unsigned long long t;
    char buf2[32];
    char buf1[24];
    result = 0;
    if (D_801342E0_func_801053E0 != 0) return 0;
    D_801342E0_func_801053E0 = 1;
    t = func_8010D890();
    if (t < 0x0165a0bcULL) {
        func_80103990_func_801053E0(buf1, &x, 1);
        func_8010D920_func_801053E0(buf2, 0x0165a0bcULL - t, 0, buf1, &x);
        func_80102070_func_801053E0(buf1, &x, 1);
    }
    D_8020E921_func_801053E0 = 4;
    func_80105620_func_801053E0(0);
    result = func_8010DA00(1, D_8020E8E0_func_801053E0);
    func_80102070_func_801053E0(a0, &x, 1);
    result = func_8010DA00(0, D_8020E8E0_func_801053E0);
    func_80102070_func_801053E0(a0, &x, 1);
    func_80105550_func_801053E0(a1, a2);
    D_8020E920_func_801053E0 = 0;
    func_8010DAB0_func_801053E0();
    func_80103990_func_801053E0(D_8020E948_func_801053E0, D_8020E960_func_801053E0, 1);
    return result;
}
