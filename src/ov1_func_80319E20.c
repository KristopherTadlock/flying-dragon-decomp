#include "common.h"









struct Entry_func_80319E20 {
    s32 unk0;
    s32 vals[4];
};
extern struct Entry_func_80319E20 D_8035E8C8_func_80319E20[2][12];
void func_8031F6C0_func_80319E20(s32, s32, s32, s32);
void func_80319E20(s32 arg0) {
    s32 i;
    s32 j;
    func_8031F6C0_func_80319E20(0, 0x80, 0, 0);
    switch (arg0) {
    case 0:
    case 3:
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 11; j++) {
                func_8031F6C0_func_80319E20(i, 0xC0, j, D_8035E8C8_func_80319E20[i][j].vals[D_8035E8C8_func_80319E20[i][j].unk0]);
            }
        }
        break;
    case 1:
        for (i = 0; i < 11; i++) {
            func_8031F6C0_func_80319E20(0, 0xC0, i, D_8035E8C8_func_80319E20[0][i].vals[D_8035E8C8_func_80319E20[0][i].unk0]);
        }
        break;
    case 2:
    case 4:
        for (i = 0; i < 11; i++) {
            func_8031F6C0_func_80319E20(1, 0xC0, i, D_8035E8C8_func_80319E20[1][i].vals[D_8035E8C8_func_80319E20[1][i].unk0]);
        }
        break;
    }
}
