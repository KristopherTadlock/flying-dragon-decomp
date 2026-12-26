typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

struct T { char pad[0x168]; s32 f168; };
extern s32 D_8020C038;
extern struct T D_8020BBDC;
extern struct T D_8020B780;
extern u16 D_8012AF9C[];
extern u16 D_8012AEC4[];
extern char D_80208290[];
void func_800AEA3C();
void func_800B7C80(void) {
    s32 i;
    u16 *p;
    u16 *q;
    u16 buf[0x14];
    struct T *t;
    if (D_8020C038 != 0) {
        t = &D_8020BBDC;
    } else {
        t = &D_8020B780;
    }
    i = 0;
    p = buf;
    do {
        i += 1;
        *p = 0xFFF9;
        p += 1;
    } while (i < 0x13);
    *p = 0xFFFC;
    q = D_8012AF9C;
    p = buf;
    i = 0;
    do {
        *p = *q;
        i += 1;
        q += 1;
        p += 1;
    } while (i < 0x13);
    for (i = 0; i < 0x13; i++) {
        buf[i] |= 0x8000;
    }
    func_800AEA3C(D_80208290, 0xC, 0xA, D_8012AEC4);
    if (t->f168 == 0) {
        func_800AEA3C(D_80208290, 0xC, 0x12, buf);
    }
}
