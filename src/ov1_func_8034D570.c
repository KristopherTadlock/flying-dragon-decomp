#include "common.h"









     

typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Out_func_8034D570;
typedef struct { s32 unk0; u8 unk4; u8 pad[3]; s32 unk8; } Entry_func_8034D570;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Arg_func_8034D570;
extern u8 D_803577B4_func_8034D570[];
extern u8 D_803577F0_func_8034D570[];
extern void func_800CB6A0_func_8034D570(s32, u8 *);
extern s32 func_8034D48C_func_8034D570(u8 *, s32);
extern s32 func_80098B28_func_8034D570(void);
void func_8034D570(s32 arg0, s32 arg1, Arg_func_8034D570 *arg2, Out_func_8034D570 *arg3, s32 arg4) {
    s32 count;
    s32 i;
    u8 buf[24];
    Entry_func_8034D570 entries[100];
    s32 v;
    arg3->unk0 = 0xFF;
    arg3->unk4 = 1;
    arg3->unk8 = 0;
    count = 0;
    i = 0; while (1) {
        entries[count].unk4 = 0xFF;
        func_800CB6A0_func_8034D570(i, buf);
        v = func_8034D48C_func_8034D570(buf, arg0);
        if (buf[0] == arg4 && buf[4] == D_803577F0_func_8034D570[D_803577B4_func_8034D570[arg2->unk8 * 4 + arg4]] && v != 0xFF && arg1 >= v) {
            switch (i) {
            case 0x35:
            case 0x3A:
            case 0x3B:
            case 0x47:
            case 0x48:
            case 0x49:
            case 0x4A:
            case 0x4B:
            case 0x4C:
            case 0x4D:
            case 0x4E:
            case 0x4F:
            case 0x50:
                break;
            default:
                entries[count].unk4 = i;
                entries[count].unk8 = arg2->unk4;
                count++;
                break;
            }
        }
        i++;
        if (i < 100) continue;
        break;
    }
    if (count != 0) {
        s32 idx = func_80098B28_func_8034D570() % count;
        arg3->unk0 = entries[idx].unk4;
        arg3->unk4 = entries[idx].unk8;
    }
}
