typedef struct { char pad[2]; unsigned char unk2; } S1;
typedef struct { char pad[4]; short unk4; char pad2[0x28-6]; unsigned char unk28; char pad3[0x36-0x29]; unsigned char unk36; } S2;
typedef struct { char pad[0x124]; unsigned short unk124; unsigned short unk126; } S3;
typedef struct { char pad[0x174]; int unk174; } S4;
extern S1 *D_8020AD60;
extern S2 *D_8020AD64;
extern S3 *D_8020AD6C;
extern S4 *D_8020AD74;
extern unsigned char D_80130540[];
extern int D_8020FED4;
int func_800CE1A0(unsigned char);
void func_800D4868(unsigned char);
void func_800D1ACC(void);
void func_800D36D4(void) {
    if (D_8020AD64->unk4 == 5 && D_8020AD6C->unk124 == 0) {
        if (D_8020AD6C->unk126 != 2 && D_8020AD6C->unk126 != 3 && D_8020AD6C->unk126 != 0xB && func_800CE1A0(D_80130540[D_8020AD74->unk174]) != 0) {
            D_8020AD64->unk36 = 0x12;
            func_800D4868(D_8020AD64->unk36);
            D_8020AD64->unk28 |= 0xC0;
            D_8020AD60->unk2 = 8;
            if (D_8020FED4 == 0) {
                D_8020AD60->unk2 = 0x10;
            }
            func_800D1ACC();
        }
    }
}
