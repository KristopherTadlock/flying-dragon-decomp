typedef int s32;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 D_8035FB24;
extern s32 D_8035FADC;
extern s32 D_8035FAD0;
extern void func_80323D78(void);
extern void func_800AC384(s32);
extern void func_80324854(s32, s32);
extern void func_80323F40(s32);

s32 func_80323BFC(void) {
    s32 ret;
    s32 var;
    ret = 1;
    var = D_8013F97C | D_8013F984;
    if (var & 0x8000) {
        func_80323D78();
    }
    if (var & 0x4000) {
        func_800AC384(0xC9);
        if (D_8035FB24 != 0) {
            func_80324854(1, 1);
            D_8035FB24 = 0;
        } else {
            func_80324854(0, 1);
            ret = 0xFF;
            goto end;
        }
    }
    if (var & 0x300) {
        func_80323F40(var);
    }
    if (var & 0x1000) {
        func_800AC384(0x1F);
        if (D_8035FB24 == 0) {
            D_8035FADC++;
        }
    }
    D_8035FAD0++;
    D_8035FAD0 %= 20;
    if (D_8035FAD0 < 10) {
        if (D_8035FB24 == 0) {
            func_80324854(0, 0);
        } else {
            func_80324854(1, 0);
        }
    } else {
        if (D_8035FB24 == 0) {
            func_80324854(0, 1);
        } else {
            func_80324854(1, 1);
        }
    }
end:
    return ret;
}
