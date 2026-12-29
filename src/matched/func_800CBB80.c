/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009B2A4(s32, s32);
void func_800BE0F4(s32);
void func_800A1CF4(void *);
void func_800CBB80(void) {
    s32 i;
    s32 j;
    s32 k;
    u16 *src;
    u16 val;
    D_8035EAE4 = 0;
    func_8009B2A4(1, 0x63);
    for (i = 0; i < 2; i++) {
    if (&D_8012E534) {}
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = 0xFF;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[1] = 0;
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[8] = 0;
        }
        j = 0;
        do {
            val = D_8012E540[j];
            ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][18])(((char*)(&D_8020FE80)+0x424E)))[i][j]))))[k + 2] = D_8012E534[k];
            }
            j++;
        } while (D_8012E5E4 != &D_8012E540[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 100; j++) {
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = 0xFF;
        }
        j = 0;
        do {
            val = D_8012E5E4[j];
            ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[0] = val;
            D_8035EAE4 = val;
            func_800BE0F4(val);
            for (k = 0; k < 6; k++) {
                ((u16*)((char*)(&(((char (*)[100][14])(((char*)(&D_8020FE80)+0x505E)))[i][j]))))[k + 1] = D_8012E534[k];
            }
            j++;
        } while (&D_8012E65A != &D_8012E5E4[j]);
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 15; k++) {
                ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][k] = 0xFF;
            }
        }
        for (j = 0; j < 11; j++) {
            ((u8 (*)[11][15])((char*)(&D_8020FE80)+0x5B4E))[i][j][0] = 0xC1;
        }
    }
    func_800BE0F4(0xC1);
    func_800A1CF4(((char*)&D_8020FE80));
}
