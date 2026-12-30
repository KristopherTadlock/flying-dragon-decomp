#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameWaitFrames_func_800CC4C0();
s32 gameLoadOverlay_func_800CC4C0();
void gameUpdateStateChecksum_func_800CC4C0();
s32 func_800A6424_func_800CC4C0(s32,s32,s32,s32,void (*)(),s32 (*)(),void (*)(),s32 (*)());
void gameStopSequence_func_800CC4C0(void);
void func_800CC97C_func_800CC4C0(void);
void func_800CC9E0_func_800CC4C0(void);
void func_800CCA1C_func_800CC4C0(void);
void func_800CCA80_func_800CC4C0(void);
void func_800CCABC_func_800CC4C0(void);
void func_800CCB20_func_800CC4C0(void);
void func_800CCB5C_func_800CC4C0(void);
void func_800CCBC0_func_800CC4C0(void);
void func_800CCBFC_func_800CC4C0(void);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_800C501C(void *, s32, s32, void *, s32, s32);
void func_800A56E4(void *, s32, s32, void *, s32, s32, void *, s32, s32, s32);

void func_800A6220(void *, s32, s32, void *, void *);











void func_800CC4C0(void) {
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    D_8020ACD0 = D_8020ACD4 = 4;
    D_8020ACDC = D_8020ACE8 = 0;
    D_8020ACE0 = 0;
    D_8020ACE4 = 0x80;
    D_8020ACD8 = 0xB;
    gameStopSequence_func_800CC4C0();
    gameWaitFrames_func_800CC4C0(0);
    while (1) {
        gameLoadOverlay_func_800CC4C0(1, 0x47);
        if (D_8020ACE8 != 0x80) {
            break;
        }
        switch (D_8020ACDC) {
        case 0:
            D_8020A71C = D_8020A720 = 0;
            func_800C501C(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD4], 1, 0);
            break;
        case 1:
            func_800C501C(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD4], 1, -1);
            break;
        case 2:
            func_800C501C(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD4], 2, -1);
            break;
        case 3:
            D_8020A71C = 1;
            func_800C501C(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD4], 1, 0);
            break;
        case 4:
            D_8020A720 = 1;
            func_800C501C(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD4], 1, 0);
            break;
        case 5:
            func_800A56E4(((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD0], 1, 0, ((char**)&D_8012E670)[D_8020ACD0], 0, 5, 1);
            break;
        case 6:
            func_800A56E4(((char**)&D_8012E670)[D_8020ACD0], 1, 0, ((char**)&D_8012E670)[D_8020ACD0], 0, 0, ((char**)&D_8012E670)[D_8020ACD0], 0, 5, 2);
            break;
        case 7:
            func_800A56E4(((char**)&D_8012E670)[D_8020ACD0], 0, 5, ((char**)&D_8012E670)[D_8020ACD0], 1, 0, ((char**)&D_8012E670)[D_8020ACD0], 0, 0, 3);
            break;
        case 8:
            func_800A6424_func_800CC4C0(((char**)&D_8012E670)[D_8020ACD0], 0, 0, 0, func_800CC97C_func_800CC4C0, func_800CC9E0_func_800CC4C0, 0, 0);
            break;
        case 9:
            func_800A6424_func_800CC4C0(((char**)&D_8012E670)[D_8020ACD0], 0, 5, 0, func_800CCA1C_func_800CC4C0, func_800CCA80_func_800CC4C0, 0, 0);
            break;
        case 10:
            func_800A6220(((char**)&D_8012E670)[D_8020ACD0], 0, 0, func_800CCABC_func_800CC4C0, func_800CCB20_func_800CC4C0);
            break;
        case 11:
            func_800A6220(((char**)&D_8012E670)[D_8020ACD0], 0, 0, func_800CCB5C_func_800CC4C0, func_800CCBC0_func_800CC4C0);
            break;
        case 12:
            var_s3 = (*((s32*)((char*)(&D_8020FE80)+0x15C)));
            var_s4 = (*((s32*)((char*)(&D_8020FE80)+0x160)));
            var_s5 = (*((s32*)((char*)(&D_8020FE80)+0x164)));
            (*((s32*)((char*)(&D_8020FE80)+0x15C))) = (s32)((char**)&D_8012E670)[D_8020ACD0];
            (*((s32*)((char*)(&D_8020FE80)+0x160))) = (*((s32*)((char*)(&D_8020FE80)+0x164))) = 0;
            D_8020C288 = 0;
            gameUpdateStateChecksum_func_800CC4C0(((char*)&D_8020FE80));
            func_800CCBFC_func_800CC4C0();
            (*((s32*)((char*)(&D_8020FE80)+0x15C))) = var_s3;
            (*((s32*)((char*)(&D_8020FE80)+0x160))) = var_s4;
            (*((s32*)((char*)(&D_8020FE80)+0x164))) = var_s5;
            gameUpdateStateChecksum_func_800CC4C0(((char*)&D_8020FE80));
            break;
        }
        D_8020ACE8 = 0;
    }
}
