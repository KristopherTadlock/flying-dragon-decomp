typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct { s32 unk0; s32 unk4; u8 *unk8; s32 unkC; s32 unk10; float unk14; s16 unk18; s16 unk1A; } State;
typedef struct { s16 unk0; char pad2[2]; s32 unk4; u8 data[6]; char pad[2]; } Out;
extern s32 func_80115848(State *);
/* Exact only in TU context (tu_midi5800.c, -O3): byte reads go
   through static inlined helper func_80115840 (u8 return), byte
   and byte2 are both u8, running-status stores data[0] before
   data[1], and the 0xC0/0xD0 test is written with !=/&&. This
   flat version inlines the helper as *arg0->unk8++ and is a
   standalone near miss. */
void func_80115894(State *arg0, Out *arg1) {
    s32 temp;
    u8 byte;
    u8 byte2;
    temp = func_80115848(arg0);
    arg0->unkC += temp;
    byte = *arg0->unk8++;
    if (byte == 0xFF) {
        byte2 = *arg0->unk8++;
        if (byte2 == 0x51) {
            arg1->unk0 = 3;
            arg1->unk4 = temp;
            arg1->data[0] = byte;
            arg1->data[1] = byte2;
            arg1->data[2] = *arg0->unk8++;
            arg1->data[3] = *arg0->unk8++;
            arg1->data[4] = *arg0->unk8++;
            arg1->data[5] = *arg0->unk8++;
        } else if (byte2 == 0x2F) {
            arg1->unk0 = 4;
            arg1->unk4 = temp;
            arg1->data[0] = byte;
            arg1->data[1] = byte2;
            arg1->data[2] = *arg0->unk8++;
        }
        arg0->unk1A = 0;
    } else {
        arg1->unk0 = 1;
        arg1->unk4 = temp;
        if (byte & 0x80) {
            arg1->data[0] = byte;
            arg1->data[1] = *arg0->unk8++;
            arg0->unk1A = byte;
        } else {
            arg1->data[0] = arg0->unk1A;
            arg1->data[1] = byte;
        }
        if ((arg1->data[0] & 0xF0) != 0xC0 && (arg1->data[0] & 0xF0) != 0xD0) {
            arg1->data[2] = *arg0->unk8++;
        } else {
            arg1->data[2] = 0;
        }
    }
}
