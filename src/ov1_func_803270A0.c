#include "common.h"

       
typedef struct { s32 unk0; u8 unk4; char pad[3]; s32 unk8; } Entry_func_803270A0;
typedef struct { s32 unk0; s32 unk4; Entry_func_803270A0 *unk8; } Arg0_func_803270A0;
typedef struct { u8 f[4]; char pad[2]; } Y_func_803270A0;
typedef struct { u16 unk0; char pad[16]; } A_func_803270A0;
typedef struct { char pad[0x2E5E]; u16 x[2][11][100]; Y_func_803270A0 y[2][11]; char pad2[0x424E - 0x4012]; A_func_803270A0 a[2][100]; } Big_func_803270A0;
extern Big_func_803270A0 D_8020FE80_func_803270A0;
extern s32 D_8020C038_func_803270A0;
extern u8 D_803550AC_func_803270A0[][4][2];
extern u8 D_80355104_func_803270A0[];
void func_800CB6A0_func_803270A0(u16, u8 *);
s32 func_80339D10(u16);
s32 func_80098B28(void);
void func_803270A0(Arg0_func_803270A0 *arg0, s32 arg1, u8 arg2) {
    s32 pad; s32 i; s32 j; s32 found; s32 v; s32 s1; s32 k; s32 t;
    s32 a1;
    u8 buf[24];
    for (i = arg0->unk0; i < arg0->unk4; i++) {
        arg0->unk8[i].unk0 = 0xFF;
        arg0->unk8[i].unk4 = 0xFF;
        arg0->unk8[i].unk8 = 0;
    }
    for (i = 0; i < 100; i++) {
        if (D_8020FE80_func_803270A0.a[D_8020C038_func_803270A0][i].unk0 != 0xFF) {
            for (found = j = 0; j < 11; j++) {
                if (j != arg1 && (i == D_8020FE80_func_803270A0.y[D_8020C038_func_803270A0][j].f[0] || i == D_8020FE80_func_803270A0.y[D_8020C038_func_803270A0][j].f[1] || i == D_8020FE80_func_803270A0.y[D_8020C038_func_803270A0][j].f[2] || i == D_8020FE80_func_803270A0.y[D_8020C038_func_803270A0][j].f[3])) {
                    found = 1;
                    break;
                }
            }
            if (found == 0) {
                func_800CB6A0_func_803270A0(D_8020FE80_func_803270A0.a[D_8020C038_func_803270A0][i].unk0, buf);
                v = func_80339D10(D_8020FE80_func_803270A0.x[D_8020C038_func_803270A0][arg1][D_8020FE80_func_803270A0.a[D_8020C038_func_803270A0][i].unk0]);
                s1 = 0;
                switch (arg1) {
                case 0: s1 = buf[0xA]; break;
                case 1: s1 = buf[0xB]; break;
                case 2: s1 = buf[0xC]; break;
                case 3: s1 = buf[0xD]; break;
                case 4: s1 = buf[0xE]; break;
                case 5: s1 = buf[0xF]; break;
                case 6: break;
                case 7: s1 = buf[0x10]; break;
                case 8: s1 = buf[0x11]; break;
                case 9: s1 = buf[0x12]; break;
                case 10: s1 = buf[0x13]; break;
                }
                if (v >= s1 && (u8)arg2 == buf[0]) {
                    arg0->unk8[arg0->unk0].unk0 = i;
                    arg0->unk8[arg0->unk0].unk4 = D_8020FE80_func_803270A0.a[D_8020C038_func_803270A0][i].unk0;
                    s1 = D_80355104_func_803270A0[buf[4]];
                    t = D_8020FE80_func_803270A0.x[D_8020C038_func_803270A0][arg1][D_8020FE80_func_803270A0.a[D_8020C038_func_803270A0][i].unk0];
                    for (k = 0; k < 2; k++) {
                        a1 = (D_803550AC_func_803270A0[arg1][arg2][k] != 0xFF && buf[0x15] == D_803550AC_func_803270A0[arg1][arg2][k]) ? 3 : 0;
                    }
                    arg0->unk8[arg0->unk0].unk8 = func_80098B28() % 4 + s1 + t + a1;
                    arg0->unk0++;
                }
            }
        }
    }
}
