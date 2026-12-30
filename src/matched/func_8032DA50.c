typedef int s32;
extern s32 D_8035EB30;
extern s32 D_8035EB34;
extern s32 D_8035EB08;
extern s32 D_8035EB0C;
void gamePlaySound(s32);
s32 func_8032DA50(s32 arg0, s32 arg1) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035EB30;
    } else {
        val = D_8035EB34;
    }
    if (arg1 & 0x8000) {
        if (val == 0) {
            gamePlaySound(0x1F);
            if (arg0 == 0) {
                D_8035EB08 = 4;
            } else {
                D_8035EB0C = 4;
            }
        } else {
            gamePlaySound(0xC9);
            if (arg0 == 0) {
                D_8035EB08 = 0;
            } else {
                D_8035EB0C = 0;
            }
        }
    }
    if (arg1 & 0x4000) {
        gamePlaySound(0xC9);
        if (arg0 == 0) {
            D_8035EB08 = 0;
        } else {
            D_8035EB0C = 0;
        }
    }
    if (arg1 & 0xC00) {
        gamePlaySound(0x1F);
        if (arg1 & 0x800) {
            if (val != 0) {
                val--;
            }
        } else {
            if (val == 0) {
                val++;
            }
        }
    }
    if (arg0 == 0) {
        D_8035EB30 = val;
    } else {
        D_8035EB34 = val;
    }
    return 0;
}
