typedef unsigned char u8;typedef short s16;
typedef struct{char pad[0x188];int unk188;char pad2[0x1A4-0x18C];int unk1A4;char pad3[2];s16 unk1AA;char pad4[0x1D4-0x1AC];s16 unk1D4;char pad5[2];int unk1D8;}A;
typedef struct{char pad[0x28];u8 unk28;char pad2[0x36-0x29];u8 unk36;}B;
extern A *D_8020AD60;extern B *D_8020AD64;extern int D_8020FED4;
void func_800D1D1C(void);void func_800CFD68(int);void func_800CE624(void);
void func_800CF308(void){
D_8020AD60->unk1D8--;
if(D_8020AD60->unk1D8<=0){
D_8020AD60->unk1AA=0;
if(D_8020AD60->unk188<9)D_8020AD60->unk188++;
}else{
func_800D1D1C();
if(!(D_8020AD64->unk28&0x80)){
func_800CFD68(D_8020AD60->unk1D4);
return;
}
if(D_8020FED4&&D_8020AD60->unk1A4==0x38){
func_800CFD68(D_8020AD60->unk1D4);
return;
}
D_8020AD60->unk1A4=D_8020AD64->unk36;
func_800CE624();
if(D_8020AD60->unk188!=9)D_8020AD60->unk188=1;
}
}
