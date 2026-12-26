int func_800EEC44();
typedef struct { char pad[0x15E]; short unk15E; char pad2[0x2F0-0x160]; int unk2F0; } S;
extern S *D_8020AD64;
extern int D_8020FED4;
int func_800EED7C(unsigned short *arg0) {
    if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000) && func_800EEC44() == 1) {
        return 1;
    }
    for (; *arg0 != 0xFF; arg0++) {
        if (D_8020AD64->unk15E == *arg0 && func_800EEC44() == 1) {
            return 1;
        }
    }
    return 0;
}
