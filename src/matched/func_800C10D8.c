typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 f0; char pad[4]; s32 f8; char pad2[8]; s32 *f14; } S;
extern char D_8012CE1C; extern char D_8012CE28; extern char D_8012CE34;
extern s32 D_8020C274; extern s32 D_8020C288; extern s32 D_8020FED4;
void func_800C082C(s32); s32 *func_800C0A68(s32);
void func_800C0A10(s32 *, s32, s32, s32, void *);
void func_800AC384(s32); void func_800C1BE4(s32 *);
s32 func_800C10D8(S *arg0) {
    s32 *p;
    S *s;
    s = arg0;
    func_800C082C(3);
    if (s->f8 != 0) {
        s->f8--;
    } else {
        switch (s->f0) {
        case 0:
            p = func_800C0A68(1);
            s->f14 = p;
            if (D_8020C288 == 0xFF) {
                func_800C0A10(p, 0xF, 0x58, 0x80, &D_8012CE34);
                if (D_8020FED4 != 0) {
                    s->f8 = 6;
                } else {
                    s->f8 = 0xC;
                }
                func_800AC384(0x27);
                s->f0++;
            } else {
                switch (D_8020C274) {
                case 0:
                case 3:
                    if (D_8020C288 == 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    } else {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    }
                    func_800AC384(0x25);
                    break;
                case 1:
                    if (D_8020C288 != 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        func_800AC384(0x25);
                    } else {
                        func_800C0A10(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        func_800AC384(0x26);
                    }
                    break;
                case 2:
                    if (D_8020C288 == 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        func_800AC384(0x25);
                    } else {
                        func_800C0A10(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        func_800AC384(0x26);
                    }
                    break;
                }
                s->f0++;
            }
            break;
        case 1:
            if (*s->f14 == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4(s->f14);
    return 1;
}
