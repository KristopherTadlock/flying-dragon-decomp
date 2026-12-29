#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800D1D1C_func_800CE5B4();
void func_800CE624_func_800CE5B4();
void func_800CE650_func_800CE5B4();
void func_800CE5B4(void) {
    func_800D1D1C_func_800CE5B4();
    if ((D_8020AD64->unk28 & 0x80) != 0) {
        D_8020AD60->unk1A4 = D_8020AD64->unk36;
        func_800CE624_func_800CE5B4();
        if (D_8020AD60->unk188 < 9) {
            D_8020AD60->unk188++;
        }
        func_800CE650_func_800CE5B4();
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CE624(void) {
    D_8020AD60->unk1BC = D_8020AD68->unk120[D_8020AD60->unk1A4];
}

typedef struct {
    char pad0[0x70];
    unsigned char unk70;
    unsigned char unk71;
    char pad72[0x9E - 0x72];
    short unk9E;
    char padA0[0x188 - 0xA0];
    union {
        int unk188;
        struct {
            short pad188;
            short unk18A;
        } s_func_800CE650;
    } u_func_800CE650;
    char pad18C[0x1C0 - 0x18C];
    int unk1C0;
} S_func_800CE650;
extern S_func_800CE650 *D_8020AD60_func_800CE650;
int func_800CE6C8_func_800CE650(void);
void func_800CE828_func_800CE650(void);
void func_800CE650(void) {
    short v;
    v = func_800CE6C8_func_800CE650();
    D_8020AD60_func_800CE650->unk1C0 = v & 0xFF;
    if ((D_8020AD60_func_800CE650->unk1C0 & 0x80) == 0) {
        func_800CE828_func_800CE650();
    } else {
        D_8020AD60_func_800CE650->u_func_800CE650.unk188 = 0;
        v = D_8020AD60_func_800CE650->u_func_800CE650.s_func_800CE650.unk18A;
        D_8020AD60_func_800CE650->unk9E = v;
        D_8020AD60_func_800CE650->unk71 = v;
        D_8020AD60_func_800CE650->unk70 = v;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

unsigned char func_800CE6C8(void){if((*((u8**)&(D_8020AD60->unk1BC)))==0) return 0; return *(*((u8**)&(D_8020AD60->unk1BC)))++;}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800CE6C8_func_800CE6F4(void);
void func_800CE6F4(void) { D_8020AD60->s_unk1D5.unk1D5 = func_800CE6C8_func_800CE6F4(); (*((u8*)&(D_8020AD60->unk1D4))) = func_800CE6C8_func_800CE6F4(); }

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CE6F4_func_800CE730(void); int func_800CE6C8_func_800CE730(void);

void func_800CE730(void){func_800CE6F4_func_800CE730(); D_8020AD60->unk1D8=func_800CE6C8_func_800CE730();}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800CE730_func_800CE764();
int func_800CE6C8_func_800CE764();
void func_800CE764(void) { func_800CE730_func_800CE764(); D_8020AD60->unk1DC = func_800CE6C8_func_800CE764(); }

struct S_func_800CE798 { char pad[0x1e0]; int f; };
extern struct S_func_800CE798 *D_8020AD60_func_800CE798;
int func_800CE764_func_800CE798();
int func_800CE6C8_func_800CE798();
void func_800CE798(void) {
    func_800CE764_func_800CE798();
    D_8020AD60_func_800CE798->f = func_800CE6C8_func_800CE798();
}

typedef struct { char pad[0x1D4]; unsigned char a; unsigned char b; unsigned char c; unsigned char d; } S_func_800CE7CC;
extern S_func_800CE7CC *D_8020AD60_func_800CE7CC;
int func_800CE6C8_func_800CE7CC(void);
void func_800CE7CC(void) {
    D_8020AD60_func_800CE7CC->b = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->a = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->d = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->c = func_800CE6C8_func_800CE7CC();
}
