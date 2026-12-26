
typedef int s32; extern s32 D_8020C038; extern s32 D_8013F97C; extern s32 D_8013F984; void func_800AC384(s32);
s32 func_8034D094(void){ s32 v1=0; s32 v0; if(D_8020C038==0) v0=D_8013F97C; else v0=D_8013F984; if(v0&0x9000){func_800AC384(0x1F); v1=1;} return v1; }
