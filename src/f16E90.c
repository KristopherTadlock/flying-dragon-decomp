#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800ABF20_func_800AC290(u8, s32);
s32 gameWaitFrames_func_800AC30C();
void func_800ABC0C_func_800AC30C(u8, u8);
void func_800ABD30_func_800AC30C(u8);
void func_800ABF74_func_800AC30C(u8);
void func_800AC290_func_800AC384(s32);
void func_800ABF20_func_800AC384(u8, s32);
s32 func_800AC1B4_func_800AC384(u8);
void gameLoadSoundBank_func_800AC674(u8, u8);
void gameLoadSoundBank_func_800AC7BC(u8, u8);
void gameLoadSoundBank_func_800AC92C(u8, u8);
void gameStopAllSounds_func_800ACA94(void);

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800AC290(int arg0) {
    int i;
    unsigned char *p;
    p = D_80129B54;
    for (i = 0; i != 0x2d; i++) {
        if (arg0 == *p && func_800AC160(0, i) != 0) {
            func_800ABF20_func_800AC290(0, i);
        }
        p++;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void gameLoadSoundBank(unsigned char arg0, unsigned char arg1) {
    unsigned char *p[2];
    if (arg1 != D_80129B84[arg0]) {
        p[1] = &D_80129B84[arg0];
        func_800ABF74_func_800AC30C(arg0);
        gameWaitFrames_func_800AC30C(1);
        func_800ABD30_func_800AC30C(arg0);
        gameWaitFrames_func_800AC30C(1);
        *p[1] = arg1;
        func_800ABC0C_func_800AC30C(arg0, arg1);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
 void func_800ABDE0_func_800AC384(u8, s32);
s32 gamePlaySound(u32 arg0) {
    u8 v1; u8 s1; s32 temp;
    if (((arg0 == 0x63) || (arg0 == 0x64)) && (D_8020AD30 != 0)) return 0;
    if ((arg0 >= 0x60U) && (arg0 < 0x65U)) arg0 -= 0x1E;
    if ((arg0 == 0) || ((arg0 >= 0x2EU) && (arg0 < 0x41U)) || ((arg0 >= 0x59U) && (arg0 < 0x80U)) || (arg0 >= 0xCCU)) return 0;
    if (D_8020C2C8 == 1) return 0;
    if (arg0 < 0x20U) {
        s1 = 0;
        D_80200AC8.unk0 = (&D_801297F4)[arg0].unk0;
        D_80200AC8.unk4 = (&D_801297F4)[arg0].unk2;
        D_80200AC8.unk8 = (&D_801297F4)[arg0].unk4;
    } else if (arg0 < 0x40U) {
        D_80200AC8.unk0 = arg0 - 0x20;
        D_80200AC8.unk4 = 0x7FFF;
        s1 = 1;
        D_80200AC8.unk8 = D_80134D80;
    } else if (arg0 < 0x80U) {
        if (D_8020FED8 != 9) {
            if (func_800AC160((u8)(D_8020AE9C + 2), 4) == 1) return 0;
        }
        if (D_8020AE9C == 0) { v1 = D_80129B86; s1 = 2; }
        else { v1 = D_80129B87; s1 = 3; }
        temp = func_800AC1B4_func_800AC384(s1);
        if (temp != -1) func_800ABF20_func_800AC384(s1, temp);
        D_80200AC8.unk0 = arg0 - 0x41;
        D_80200AC8.unk4 = 0x7FFF;
        D_80200AC8.unk8 = D_801295E0[v1];
    } else if (arg0 < 0xCCU) {
        s1 = 0;
        D_80200AC8.unk0 = (&D_801298F4)[arg0 - 0x80].unk0;
        D_80200AC8.unk4 = (&D_801298F4)[arg0 - 0x80].unk2;
        D_80200AC8.unk8 = (&D_801298F4)[arg0 - 0x80].unk4;
    }
    D_80200AC8.unkC = 0x40;
    if ((s1 == 0) && (D_80129B54[D_80200AC8.unk0] == 3)) func_800AC290_func_800AC384(1);
    if (func_800AC160(s1, D_80200AC8.unk0) != 0) {
        func_800ABF20_func_800AC384(s1, D_80200AC8.unk0);
        if (func_800AC160(s1, D_80200AC8.unk0) != 0) {
            do { } while (func_800AC160(s1, D_80200AC8.unk0) != 0);
        }
    }
    func_800ABDE0_func_800AC384(s1, D_80200AC8.unk0);
    return 1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AC66C(void) {}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800AC674(void) {
    if (D_8020FED4 == 0) {
        gameLoadSoundBank_func_800AC674(1, 0x1E);
    } else {
        gameLoadSoundBank_func_800AC674(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        gameLoadSoundBank_func_800AC674(2, 8);
    } else {
        gameLoadSoundBank_func_800AC674(2, D_8020FFDC);
    }
    if (D_8020FFE8 == 0x14) {
        gameLoadSoundBank_func_800AC674(3, 8);
    } else {
        gameLoadSoundBank_func_800AC674(3, D_8020FFE8);
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void gameLoadSoundBank_func_800AC718();

void func_800AC718_func_800AC718(void) {
    if (D_8020FED4 == 0) {
        gameLoadSoundBank_func_800AC718(1, 0x1E);
    } else {
        gameLoadSoundBank_func_800AC718(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        gameLoadSoundBank_func_800AC718(2, 8);
    } else {
        gameLoadSoundBank_func_800AC718(2, D_8020FFDC & 0xFF);
    }
    if (D_8020FFE8 == 0x14) {
        gameLoadSoundBank_func_800AC718(3, 8);
    } else {
        gameLoadSoundBank_func_800AC718(3, D_8020FFE8 & 0xFF);
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800AC7BC(void) {
    if (D_8020FE80.unk54 == 0) {
        if (D_8020C288 != 0) {
            if (D_8020FE80.unk15C == 0x14) {
                gameLoadSoundBank_func_800AC7BC(2, 0x1C);
                gameLoadSoundBank_func_800AC7BC(3, 0x1C);
            } else {
                gameLoadSoundBank_func_800AC7BC(2, D_8020FE80.unk15C + 0x14);
                gameLoadSoundBank_func_800AC7BC(3, D_8020FE80.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80.unk168 == 0x14) {
                gameLoadSoundBank_func_800AC7BC(2, 0x1C);
                gameLoadSoundBank_func_800AC7BC(3, 0x1C);
            } else {
                gameLoadSoundBank_func_800AC7BC(2, D_8020FE80.unk168 + 0x14);
                gameLoadSoundBank_func_800AC7BC(3, D_8020FE80.unk168 + 0x14);
            }
        }
    } else if (D_8020C288 == 0) {
        gameLoadSoundBank_func_800AC7BC(2, ((unsigned char *)&D_8020FE80)[0x15F]);
        gameLoadSoundBank_func_800AC7BC(3, ((unsigned char *)&D_8020FE80)[0x15F]);
    } else {
        gameLoadSoundBank_func_800AC7BC(2, ((unsigned char *)&D_8020FE80)[0x16B]);
        gameLoadSoundBank_func_800AC7BC(3, ((unsigned char *)&D_8020FE80)[0x16B]);
    }
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AC91C(void) {}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800AC924(void) {
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800AC92C(void) {
    if (D_8020FE80.unk54 == 0) {
        if (D_8020C288 == 0) {
            if (D_8020FE80.unk15C == 0x14) {
                gameLoadSoundBank_func_800AC92C(2, 0x1C);
                gameLoadSoundBank_func_800AC92C(3, 0x1C);
            } else {
                gameLoadSoundBank_func_800AC92C(2, D_8020FE80.unk15C + 0x14);
                gameLoadSoundBank_func_800AC92C(3, D_8020FE80.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80.unk168 == 0x14) {
                gameLoadSoundBank_func_800AC92C(2, 0x1C);
                gameLoadSoundBank_func_800AC92C(3, 0x1C);
            } else {
                gameLoadSoundBank_func_800AC92C(2, D_8020FE80.unk168 + 0x14);
                gameLoadSoundBank_func_800AC92C(3, D_8020FE80.unk168 + 0x14);
            }
        }
    } else {
        if (D_8020C288 == 0) {
            gameLoadSoundBank_func_800AC92C(2, D_8020FE80.unk15C);
            gameLoadSoundBank_func_800AC92C(3, D_8020FE80.unk15C);
        } else {
            gameLoadSoundBank_func_800AC92C(2, D_8020FE80.unk168);
            gameLoadSoundBank_func_800AC92C(3, D_8020FE80.unk168);
        }
    }
}
void func_800AC92C_stub(void) {}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800ACA94(void) {
    gameStopAllSounds_func_800ACA94();
}
