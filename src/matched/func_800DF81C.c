typedef unsigned char u8;
typedef unsigned int u32;
struct S60 { char pad[0x40]; u8 unk40; char pad41; short unk42; short unk44; char pad46[0x53-0x46]; u8 unk53; char pad54[0xA3-0x54]; u8 unkA3; };
struct S64 { char pad[4]; short unk4; char pad6[0x26-6]; u8 unk26; char pad27[0x4A-0x27]; u8 unk4A; };
struct S5C { char pad[0x28]; float unk28; char pad2[0x16C-0x2C]; u32 unk16C; float unk170; };
extern struct S60 *D_8020AD60;
extern struct S64 *D_8020AD64;
extern struct S5C *D_8020AD5C;
extern int D_8020FED4;
extern double D_80136418;
float func_800F5500(float, float);
void func_800ED978();
int func_800F286C();
int func_800DF81C(void) {
    short v;
    int a0;
    int temp;
    int a2;
    if (D_8020AD60->unkA3 & 0x40) {
        return 0;
    }
    if (D_8020FED4 == 0) {
        v = D_8020AD64->unk4;
        if (v != 0x145 && v != 0x5D && v != 0x5E && v != 0x5F && (D_8020AD60->unk42 & 4) && D_8020AD5C->unk16C >= 0x79) {
            if ((double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170) < D_80136418) {
                func_800ED978(0x145);
            }
            return 1;
        }
        if ((v == 0x145 || v == 0x5D || v == 0x5E) && !(D_8020AD60->unk44 & 4)) {
            func_800ED978(0x5F);
            return 1;
        }
        a0 = D_8020AD60->unk42;
        if (a0 & 0x400) {
            goto block_35;
        }
        if (a0 & 8) {
            goto block_50;
        }
    }
    temp = D_8020AD60->unk40;
    a0 = temp & 1;
    a2 = temp & 2;
    if ((a0 != 0 && (D_8020AD64->unk26 & 0x80)) || (a2 != 0 && !(D_8020AD64->unk26 & 0x80))) {
        goto block_34;
    }
    if ((a0 != 0 && !(D_8020AD64->unk26 & 0x80)) || (a2 != 0 && (D_8020AD64->unk26 & 0x80))) {
        goto block_49;
    }
    if (func_800F286C(0x24, D_8020AD60, a2, &D_8020AD64) != 1) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (((u8 *)&D_8020AD60->unk42)[0] & 0x40) {
                goto block_34;
            }
            goto block_41;
        }
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
block_34:
            v = D_8020AD64->unk4;
block_35:
            if (v != 0x5E) {
                if (v == 0x145) {
                    return 0;
                }
                if (D_8020FED4 != 0) {
                    D_8020AD64->unk4A |= 2;
                }
                D_8020AD60->unk53 = 0;
                func_800ED978(0x11);
                return 1;
            }
            goto block_41;
        }
        goto block_41;
    }
block_41:
    if (func_800F286C(0x25) == 1) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
            goto block_49;
        }
        return 0;
    }
    if (!(((u8 *)&D_8020AD60->unk42)[0] & 0x40)) {
        return 0;
    }
block_49:
    v = D_8020AD64->unk4;
block_50:
    if (v == 0x12) {
        return 0;
    }
    if (v == 0x145) {
        return 0;
    }
    func_800ED978(0x12);
    return 1;
}
