/* Exact only in tu_bank.c TU context (-O3, helpers inlined). */
typedef unsigned char u8; typedef short s16; typedef int s32; typedef unsigned int u32;
typedef struct Entry { s16 count; u8 flag; char pad; int pad4; int off8; int offs[1]; } Entry;
typedef struct S { s16 magic; s16 count; int offs[1]; } S;
void func_8010992C(Entry *, S *, int);
void func_80109934(S *arg, int a1) {
    int i;
    if (arg->magic == 0x4231) {
        for (i = 0; i < arg->count; i++) {
            arg->offs[i] += (int)arg;
            if (arg->offs[i] != 0) func_8010992C((Entry *)arg->offs[i], arg, a1);
        }
    }
}
