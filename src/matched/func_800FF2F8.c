typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char pad[0x18C]; int f18C; } A;
typedef struct { char pad[0x35]; unsigned char f35; } T;
extern A *D_801224C0;
extern T D_8020BBDC;
extern T D_8020B780;
extern T D_8020B610;
extern T D_8020B4A0;
int func_800FF29C(A *, T *, T *);
int func_800FF2F8(A *arg0, float arg1) {
    int result;
    T *a1;
    T *a2;
    if (arg0 == D_801224C0) {
        a1 = &D_8020BBDC;
    } else {
        a1 = &D_8020B780;
    }
    if (arg0 == D_801224C0) {
        a2 = &D_8020B610;
    } else {
        a2 = &D_8020B4A0;
    }
    if (func_800FF29C(arg0, a1, a2) != 0) {
        return 0;
    }
    if (a1->f35 & 0xC) {
        return 0;
    }
    result = (int)((float)arg0->f18C / arg1);
    result = arg0->f18C - result;
    result = arg0->f18C / result;
    return result;
}
