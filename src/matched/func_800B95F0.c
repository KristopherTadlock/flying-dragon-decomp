typedef unsigned char u8;
int func_80098B28(void);
void func_800B9C8C(u8 *, int, int);
int func_800B98A0(u8 *);
int func_800B95F0(int arg0, int arg1) {
    struct { u8 buf[0x190]; int unk; } s;
    int i;
    int ret;
    int t;
    s.unk = 0;
    ret = 0xFF;
    for (i = 0; i < 0xC8; i++) {
        s.buf[i * 2] = 0xFF;
        s.buf[i * 2 + 1] = 0;
    }
    switch (arg0) {
    case 0:
        switch (arg1) {
        case 0:
            t = func_80098B28() % 100 < 20 ? 1 : 0;
            if (t) {
                func_800B9C8C(s.buf, 1, 0);
                ret = func_800B98A0(s.buf) & 0xFF;
                break;
            } else {
                func_800B9C8C(s.buf, 2, 0);
                ret = func_800B98A0(s.buf) & 0xFF;
                break;
            }
            break;
        case 1:
            func_800B9C8C(s.buf, 3, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
            break;
        case 2:
            func_800B9C8C(s.buf, 3, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 0:
            t = func_80098B28() % 100 < 20 ? 1 : 0;
            if (t) {
                func_800B9C8C(s.buf, 0, 0);
                ret = func_800B98A0(s.buf) & 0xFF;
                break;
            } else {
                func_800B9C8C(s.buf, 1, 0);
                ret = func_800B98A0(s.buf) & 0xFF;
                break;
            }
            break;
        case 1:
            func_800B9C8C(s.buf, 2, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
            break;
        case 2:
            func_800B9C8C(s.buf, 3, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
            break;
        }
        break;
    case 2:
        if (arg1 == 0) {
            func_800B9C8C(s.buf, 0, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
        }
        break;
    case 3:
        if (arg1 == 0) {
            func_800B9C8C(s.buf, 4, 0);
            ret = func_800B98A0(s.buf) & 0xFF;
        }
        break;
    case 4:
        func_800B9C8C(s.buf, 1, 1);
        ret = func_800B98A0(s.buf) & 0xFF;
        break;
    case 5:
        func_800B9C8C(s.buf, 2, 1);
        ret = func_800B98A0(s.buf) & 0xFF;
        break;
    case 6:
        func_800B9C8C(s.buf, 3, 1);
        ret = func_800B98A0(s.buf) & 0xFF;
        break;
    }
    return ret;
}
