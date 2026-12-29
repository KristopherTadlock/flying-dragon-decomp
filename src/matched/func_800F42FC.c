/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800FDF94(void);
extern void func_800DC350(int,int);
extern int func_800FA500(void);
extern void func_800F446C(void);
extern void func_800DC480(void);
extern void func_800DC524(int);
extern void func_800FFA98(void);
extern void func_800A9A90(void);
extern void func_800F8908(void);
void func_800F42FC(void) {
    (*((u8*)((char*)(&D_8020AEA8)+0x79))) = (*((u8*)((char*)(&D_8020AEA8)+0x375))) = 0;
    func_800FDF94();
    func_800DC350(0, 1);
    if (!func_800FA500()) func_800F446C();
    func_800DC480();
    if (!func_800FA500()) func_800F446C();
    if ((*((s32*)((char*)(D_8020AD5C)+0x104))) & (1<<22)) (*((s32*)((char*)(D_8020AD5C)+0x104))) &= ~0x800000;
    if ((*((s32*)((char*)(D_8020AD6C)+0x104))) & 0x400000) (*((s32*)((char*)(D_8020AD6C)+0x104))) &= ~0x800000;
    if (((*((u8*)((char*)(&D_8020B780)+0x25))) & 0x20) && ((*((u8*)((char*)(&D_8020B780)+0x481))) & 0x20)) {
        (*((f32*)((char*)(&D_8020AEA8)+0x18))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x2C))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x314))) *= 0.5;
        (*((f32*)((char*)(&D_8020AEA8)+0x328))) *= 0.5;
    }
    func_800DC524(0);
    func_800DC524(1);
    func_800FFA98();
    func_800A9A90();
    func_800F8908();
}
