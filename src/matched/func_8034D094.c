
typedef int s32; extern s32 D_8020C038; extern s32 gamePadPressed; extern s32 gamePad2Pressed; void gamePlaySound(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038==0) v0=gamePadPressed; else v0=gamePad2Pressed; if(v0&0x9000){gamePlaySound(0x1F); v1=1;} return v1; }
