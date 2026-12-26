typedef int s32;
extern s32 D_8020AD40;
s32 func_800C9100(s32);
s32 func_800C9148(s32 arg0) {
    if (D_8020AD40 == 3) {
        return 0;
    }
    return func_800C9100(arg0);
}
