typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
#define NULL 0
#define M2C_FIELD(p,t,o) (*(t) ((char *) (p) + (o)))
int func_8009C1A8(); /* extern */
int func_8009C314();                     /* extern */
int func_8009CB00();                     /* extern */
int func_8009D438();              /* extern */
int func_8009FB30();                            /* extern */
void * func_800ACC84();             /* extern */
void * func_800ADEA8(); /* extern */
void * func_800AE19C();               /* extern */
void * func_800AE274();             /* extern */
void func_80103450();            /* extern */
int func_801045C0();                            /* extern */
extern u16 D_80122450;
extern s32 D_80123134;
extern s32 D_80129F28;
extern s32 D_80129F2C;
extern char D_80148E08[];
extern char D_801490C8[];
extern void *D_801696C8;
extern s32 D_801696CC;
extern char D_8016B1D0[];
extern s32 D_8016B24C;
extern char D_80208290[];
extern s32 D_802082A4;
extern char D_802082A8[];
extern s32 D_802082BC;
extern s16 D_80208330;
extern s16 D_80208332;
extern s16 D_80208334;
extern s16 D_80208336;
extern s16 D_80208338;
extern s16 D_8020833A;
extern s16 D_8020833C;
extern s16 D_8020833E;
extern s16 D_80208340;
extern s16 D_80208342;
extern s16 D_80208344;
extern s16 D_80208346;
extern s16 D_80208348;
extern s16 D_8020834A;
extern s16 D_8020834C;
extern s16 D_8020834E;
extern s16 D_80208350;
extern s16 D_80208352;
extern s16 D_80208354;
extern s16 D_80208356;

void func_8009FD04(void) {
    char *sp44;
    char *temp_a1;
    char *temp_v0;
    char *temp_v1;

    func_80103450(0, 0xA);
    D_801696C8 = (D_801696CC << 0xE) + D_801490C8;
    sp44 = (D_801696CC * 0x58) + D_80148E08;
    func_8009CB00(3);
    if ((D_80129F28 != 0) && (D_8020833E & 0xFC)) {
        D_801696C8 = func_800ADEA8(D_801696C8, D_80129F28, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
    }
    if ((D_80129F2C != 0) && (D_80208352 & 0xFC)) {
        D_801696C8 = func_800ADEA8(D_801696C8, D_80129F2C, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
    }
    temp_v0 = func_800AE19C(D_801696C8, 1);
    D_801696C8 = temp_v0;
    temp_v0 = func_800ACC84(temp_v0, &D_8016B1D0);
    D_801696C8 = temp_v0;
    D_801696C8 = func_800AE19C(temp_v0, 0);
    temp_v0 = D_801696C8;
    D_801696C8 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1 = D_801696C8;
    D_801696C8 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    func_801045C0();
    temp_a1 = (D_801696CC << 0xE) + D_801490C8;
    func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8 - temp_a1) >> 3) * 8, 6, 0);
    if (D_8016B24C != 0) {
        D_801696C8 = (D_801696CC << 0xE) + D_801490C8;
        sp44 = (D_801696CC * 0x58) + D_80148E08;
        func_8009C314(0);
        func_8009FB30();
        temp_v1 = D_801696C8;
        D_801696C8 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = D_801696C8;
        D_801696C8 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        func_801045C0();
        temp_a1 = (D_801696CC << 0xE) + D_801490C8;
        func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8 - temp_a1) >> 3) * 8, 4, 0);
    }
    D_801696C8 = (D_801696CC << 0xE) + D_801490C8;
    sp44 = (D_801696CC * 0x58) + D_80148E08;
    func_8009CB00(3);
    if (D_802082A4 != 0) {
        D_801696C8 = func_800AE274(D_801696C8, &D_80208290);
    }
    temp_v1 = D_801696C8;
    D_801696C8 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
    temp_v1 = D_801696C8;
    D_801696C8 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    func_801045C0();
    temp_a1 = (D_801696CC << 0xE) + D_801490C8;
    func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8 - temp_a1) >> 3) * 8, 6, 0);
    if (D_80122450 == 1) {
        func_8009D438(&D_80122450, 0);
    }
    if (D_802082BC != 0) {
        D_801696C8 = (D_801696CC << 0xE) + D_801490C8;
        sp44 = (D_801696CC * 0x58) + D_80148E08;
        func_8009CB00(3);
        if ((D_80129F28 != 0) && !(D_8020833E & 0xFC)) {
            D_801696C8 = func_800ADEA8(D_801696C8, D_80129F28, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
        }
        if ((D_80129F2C != 0) && !(D_80208352 & 0xFC)) {
            D_801696C8 = func_800ADEA8(D_801696C8, D_80129F2C, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
        }
        if (D_802082BC != 0) {
            D_801696C8 = func_800AE274(D_801696C8, &D_802082A8);
        }
        temp_v1 = D_801696C8;
        D_801696C8 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = D_801696C8;
        D_801696C8 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        func_801045C0();
        temp_a1 = (D_801696CC << 0xE) + D_801490C8;
        func_8009C1A8(sp44, temp_a1, ((s32) ((char *) D_801696C8 - temp_a1) >> 3) * 8, 6, 0);
    }
    func_8009D438(&D_80122450, 0x40);
    if (D_80123134 != 0) {
        func_80103450(0, 0x37);
    }
}
