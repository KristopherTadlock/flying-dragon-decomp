typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; s16 *unk4; } Item;
typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; s32 unkC; Item *unk10; } Entry;
extern Entry D_8035A800[];
extern void func_8033B734(s32);
extern void func_8033B6C4(s32, s16, s16, s16, s16, s16, s16, s16, s16, s16, s16);
s32 func_80343ECC(s32 arg0){Item *item; s16 *ptr; s32 idx;
idx=D_8035A800[arg0].unk8;
if(D_8035A800[arg0].unkC==0){D_8035A800[arg0].unk8++; item=&D_8035A800[arg0].unk10[idx]; D_8035A800[arg0].unkC=item->unk0; if(D_8035A800[arg0].unkC==0xFFFF) return 1;}else{D_8035A800[arg0].unkC--; item=&D_8035A800[arg0].unk10[idx];}
ptr=item->unk4; if(ptr==0){func_8033B734(D_8035A800[arg0].unk0); return 0;}
func_8033B6C4(D_8035A800[arg0].unk0, ptr[0]+D_8035A800[arg0].unk4, ptr[1]+D_8035A800[arg0].unk6, ptr[2],ptr[3],ptr[4],ptr[5],ptr[6],ptr[7],ptr[8],ptr[9]); return 0;}
