typedef unsigned char u8;typedef short s16;
typedef struct{char pad[0x87];u8 unk87;char pad2[0x1A8-0x88];s16 unk1A8;char pad3[0x1D4-0x1AA];union{struct{s16 unk1D4;s16 unk1D6;};struct{char pad4;u8 unk1D5;};};char pad5[0x1E0-0x1D8];int unk1E0;int unk1E4;}S;
extern S *D_8020AD60;
void func_800CFD68(int);void func_800CFE04(int);
void func_800CED3C(void){
if(D_8020AD60->unk1E4==0){
func_800CFD68(D_8020AD60->unk1D6);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E4<D_8020AD60->unk1E0){
D_8020AD60->unk1E4++;
}else if(D_8020AD60->unk1E0<D_8020AD60->unk1E4&&D_8020AD60->unk1E0!=0){
func_800CFD68(D_8020AD60->unk1D4);
D_8020AD60->unk1A8=0;
D_8020AD60->unk1E4++;
}else{
if((D_8020AD60->unk1D5&0xC0)==0xC0){
D_8020AD60->unk87=D_8020AD60->unk1D5&0x3F;
}else{
func_800CFD68(D_8020AD60->unk1D4);
D_8020AD60->unk87=0;
}
func_800CFE04(0);
}
}
