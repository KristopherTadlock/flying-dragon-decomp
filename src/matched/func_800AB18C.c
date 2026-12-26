typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct S {
    s32 unk0;
    s32 unk4;
    struct S *unk8;
    s32 unkC;
    s32 unk10;
} S;
typedef struct {
    u8 unk0;
    char pad[3];
    s32 unk4;
    S *unk8;
} H;
extern H D_80200AD8;
extern S D_80200AE8[];
extern S D_80200AFC[];
extern S D_80200D54;
extern char D_801841F0;
void func_80107DA0(S *, S *);
s32 func_80107BB0(s32, s32, char *, s32, s32);
void func_800AAFF0(void);
void *func_800AB18C(H **arg0) {
    s32 i;
    S *q;
    if (D_80200AD8.unk0 == 0) {
        D_80200AD8.unk8 = &D_80200AE8[0];
        D_80200AD8.unk4 = 0;
        D_80200AD8.unk0 = 1;
        D_80200AE8[0].unk4 = 0;
        D_80200AE8[0].unk0 = 0;
        for (i = 0; i < 30; i++) {
            q = &D_80200AE8[i];
            func_80107DA0(&D_80200AFC[i], q);
            D_80200AE8[i].unk10 = func_80107BB0(0, 0, &D_801841F0, 1, 0x1000);
        }
        D_80200AE8[i].unk10 = func_80107BB0(0, 0, &D_801841F0, 1, 0x1000);
    }
    *arg0 = &D_80200AD8;
    return (void *)func_800AAFF0;
}
