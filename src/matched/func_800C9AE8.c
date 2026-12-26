
typedef int s32; typedef unsigned short u16; typedef unsigned char u8;
struct T{char pad[0x14];u16 f14;u16 f16;};
struct A{u16 f0;char pad[0xC-2];s32 fC;char pad2[0x38-0x10];float f38;char pad3[0x5C-0x3C];u8 f5C;char pad4[1];u8 f5E;char pad5[0x74-0x5F];struct T*f74;};
extern s32 D_80208FA0; extern char D_80135C10[];
void func_800B3A40(s32,u16,s32,s32,s32,s32,s32,float,s32,s32);
void func_800AC384(s32);
void func_800C8CD8(struct A*,s32,s32,s32,s32,s32,void*);
s32 func_800C9AE8(struct A*arg0){
 if(arg0->f38<0.0f || (arg0->f0&0x5000)){
  arg0->fC=0;
  arg0->f0|=0x5000;
  if(arg0->f5C==0){
   if(D_80208FA0==0) func_800B3A40(arg0->f0,arg0->f74->f16,0,0,0,0,0,0.0f,0,0);
   func_800AC384(0x81); func_800AC384(0x90); func_800AC384(0x96);
  }
  if(arg0->f5E==0){
   func_800C8CD8(arg0,0x19,0,0xF,5,0x1A,D_80135C10+arg0->f5C*8);
   arg0->f5C++;
   arg0->f5E=2;
   if(arg0->f5C>=8){ arg0->f74->f14=0xFFFF; return 0; }
  } else {
   arg0->f5E--;
  }
 }
 return 1;
}


