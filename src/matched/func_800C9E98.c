typedef struct {
    char pad[0x14];
    unsigned short unk14;
} S;
typedef struct {
    char pad[0x18];
    float unk18;
    char pad2[4];
    float unk20;
    char pad3[0x2B4];
} T;
typedef struct {
    unsigned short unk0;
    short unk2;
    char pad[0x30];
    float unk34;
    char pad2[4];
    float unk3C;
    int unk40;
    char pad3[0x2C];
    T *unk70;
    S *unk74;
} U;
extern T *D_801224C0;
int func_800C9E98(U *arg0) {
    S *v1;
    T *a2;
    float d;
    v1 = arg0->unk74;
    switch (v1->unk14) {
    case 0:
        a2 = D_801224C0 == arg0->unk70 ? D_801224C0 + 1 : D_801224C0;
        switch (arg0->unk2) {
        case 0:
            arg0->unk34 = a2->unk18;
            arg0->unk3C = a2->unk20;
            break;
        case 1:
            v1->unk14 = v1->unk14 + 1;
            arg0->unk40 = 0;
            break;
        default:
            d = a2->unk18 - arg0->unk34;
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            arg0->unk34 = arg0->unk34 + d;
            d = a2->unk20 - arg0->unk3C;
            if (d >= 5.0f) {
                d = 5.0f;
            } else if (d <= -5.0f) {
                d = -5.0f;
            }
            arg0->unk3C = arg0->unk3C + d;
            break;
        }
        goto ret1;
    case 1:
        if (arg0->unk0 & 0x4000) {
            v1->unk14 = 0xFFFF;
            return 0;
        }
        goto ret1;
    }
ret1:
    return 1;
}
