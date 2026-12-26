#include "common.h"

typedef struct { int unk0; char pad[0xC]; } Entry_func_800EACC0;
typedef struct { char pad[0x214]; Entry_func_800EACC0 unk214[13]; int unk2E4; } T_func_800EACC0;
typedef struct { char pad[0x2F0]; int unk2F0; char pad2[8]; int unk2FC[32]; int unk37C[32]; int unk3FC; } S_func_800EACC0;
extern T_func_800EACC0 *D_8020AD64_func_800EACC0;
void func_800EACC0(S_func_800EACC0 *arg0, int arg1, int arg2, int arg3) {
    arg0->unk2F0 |= arg1;
    arg0->unk2FC[arg2] = arg3;
    arg0->unk37C[arg2] = arg0->unk3FC * 20 + 0x14;
    switch (D_8020AD64_func_800EACC0->unk2E4) {
    case 1: D_8020AD64_func_800EACC0->unk214[0].unk0 = arg3; break;
    case 2: D_8020AD64_func_800EACC0->unk214[1].unk0 = arg3; break;
    case 3: D_8020AD64_func_800EACC0->unk214[2].unk0 = arg3; break;
    case 4: D_8020AD64_func_800EACC0->unk214[3].unk0 = arg3; break;
    case 5: D_8020AD64_func_800EACC0->unk214[4].unk0 = arg3; break;
    case 6: D_8020AD64_func_800EACC0->unk214[5].unk0 = arg3; break;
    case 7: D_8020AD64_func_800EACC0->unk214[6].unk0 = arg3; break;
    case 8: D_8020AD64_func_800EACC0->unk214[7].unk0 = arg3; break;
    case 9: D_8020AD64_func_800EACC0->unk214[8].unk0 = arg3; break;
    case 10: D_8020AD64_func_800EACC0->unk214[9].unk0 = arg3; break;
    case 11: D_8020AD64_func_800EACC0->unk214[10].unk0 = arg3; break;
    case 12: D_8020AD64_func_800EACC0->unk214[11].unk0 = arg3; break;
    case 13: D_8020AD64_func_800EACC0->unk214[12].unk0 = arg3; break;
    }
}
