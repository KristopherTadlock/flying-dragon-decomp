typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad0[0x17E]; u16 a[3]; char pad184[0x48]; u16 b[3]; char pad1D2[0x738]; u16 c[3]; char pad910[0x48]; u16 d[3]; } Big;
typedef struct { char pad0[0x58]; s32 unk58; } Base;
typedef struct { char pad0[4]; u32 unk4; char pad8[0x2D4]; u32 unk2DC; } Idx;
extern Idx *D_801224C0;
extern s32 D_8020C038;
extern s32 D_8020C288;
extern Base D_8020FE80;
void func_800A1CF4();
void func_800CD49C();
void func_800A91B8(void) {
    u32 i;
    u32 j;
    Big *p;
    Big *q;
    func_800CD49C(1);
    i = D_801224C0->unk4;
    j = D_801224C0->unk2DC;
    if (D_8020FE80.unk58 == 3) {
        p = (Big *)((char *)&D_8020FE80 + i * 0x5C);
        p->a[2]++;
        q = (Big *)((char *)&D_8020FE80 + j * 0x5C);
        q->c[2]++;
        switch (D_8020C288) {
        case 0:
            p->a[0]++;
            q->c[1]++;
            break;
        case 1:
            p->a[1]++;
            q->c[0]++;
            break;
        }
    }
    if (D_8020FE80.unk58 == 2) {
        if (D_8020C038 == 0) {
            p = (Big *)((char *)&D_8020FE80 + i * 0x5C);
            p->b[2]++;
        } else {
            q = (Big *)((char *)&D_8020FE80 + j * 0x5C);
            q->d[2]++;
        }
        switch (D_8020C288) {
        case 0:
            if (D_8020C038 == 0) {
                p = (Big *)((char *)&D_8020FE80 + i * 0x5C);
                p->b[0]++;
            } else {
                q = (Big *)((char *)&D_8020FE80 + j * 0x5C);
                q->d[1]++;
            }
            break;
        case 1:
            if (D_8020C038 != 0) {
                q = (Big *)((char *)&D_8020FE80 + j * 0x5C);
                q->d[0]++;
            } else {
                p = (Big *)((char *)&D_8020FE80 + i * 0x5C);
                p->b[1]++;
            }
            break;
        }
    }
    func_800A1CF4(&D_8020FE80);
}
