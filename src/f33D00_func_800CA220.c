#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameStartFadeToColor_func_800CA220(s32, s32, s32);
void gameStartFadeFromColor_func_800CA220(s32, s32);
void gameStartColorOverlay_func_800CA220(s32, s32, s32, s32, s32, s32);
void func_8009AB54_func_800CA220(s32, s32);
void gameStartExpandingOverlay_func_800CA220(s32);
void gameLoadTilemapLayer_func_800CA220(s32, s32, s32);
void gameFreeTilemapLayers_func_800CA220();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */








void func_800CA220(char *arg0, s32 arg1, Struct_D_80122450 *arg2) {
    if (D_8012A084 != 0) {
        return;
    }
    switch (arg1 & 0x3FF) {
    case 0:
        gameStartFadeToColor_func_800CA220((*((u16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))), (arg2->unk2), (arg2->unk0));
        break;
    case 1:
        gameStartFadeFromColor_func_800CA220((arg2->unk2), (arg2->unk0));
        break;
    case 2:
        gameStartColorOverlay_func_800CA220((*((u16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))), (arg2->unk2), (arg2->unk0), (arg2->unk6), (arg2->unk4), (arg2->unkA));
        break;
    case 3:
    case 4:
        (*((s16*)((char*)(arg2)+0xC))) = 0;
        (*((s16*)((char*)(arg2)+0xE))) = (*((s16*)((char*)(arg2)+0xC)));
        (*((void**)((char*)(arg0)+0x278))) = (char *)arg2 - 4;
        break;
    case 5:
        (*((s16*)((char*)(arg2)+0xC))) = 0;
        (*((s16*)((char*)(arg2)+0xE))) = (*((s16*)((char*)(arg2)+0xC)));
        (*((void**)((char*)(arg0)+0x27C))) = (char *)arg2 - 4;
        break;
    case 6:
        D_8020C09C = 0x10;
        D_8020C0A0 = (*((s32*)((char*)(arg0)+0x4)));
        break;
    case 7:
        (*((u8*)((char*)(arg0)+0x2B8))) = (*((s16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8))))))));
        if (arg0 == (*((char**)&D_801224C0))) {
            (*((u8*)((char*)(D_801224C0)+0x590))) = (arg2->unk2);
        } else {
            (*((u8*)((char*)(D_801224C0)+0x2B8))) = (arg2->unk2);
        }
        if ((arg2->unk0) != 0) {
            D_801224A4 |= 0x40000000;
        } else {
            D_801224A4 &= 0xBFFFFFFF;
        }
        break;
    case 10:
        (*((f32*)((char*)(arg0)+0x30))) = (f32)(*((s16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))) / 1000.0;
        (*((f32*)((char*)(arg0)+0x34))) = (f32)(arg2->unk2) / 1000.0;
        (*((f32*)((char*)(arg0)+0x38))) = (f32)(arg2->unk0) / 1000.0;
        break;
    case 11:
        func_8009AB54_func_800CA220((*((s32*)((char*)(arg0)+0x4))), (arg0 == (*((char**)&D_801224C0))) ? 0 : 1);
        break;
    case 12:
        if ((*((s16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))) != 0) {
            (*((s32*)((char*)(arg0)+0x104))) |= 0x400;
        } else {
            (*((s32*)((char*)(arg0)+0x104))) &= ~0x400;
        }
        break;
    case 13:
        if ((arg2->unk2) != 3) {
            if ((*((s16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))) != 0) {
                gameLoadTilemapLayer_func_800CA220((arg2->unk2), 0, 2);
            } else {
                gameFreeTilemapLayers_func_800CA220((arg2->unk2));
            }
        } else {
            gameStartExpandingOverlay_func_800CA220((*((s16*)((char*)(&((*((char (*)[2])((char*)(arg2)+0x8)))))))));
        }
        break;
    }
}
