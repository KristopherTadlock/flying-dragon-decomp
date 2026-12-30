/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


  
 
int func_800EFC38(int arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3) {
    D_8020AD64->unk38 = (unsigned char)arg3;
    if (func_800F8990((unsigned short)arg3) == 1) return 0;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk2F0 & 0x20) || (D_8020AD74->unk2F8 & 4)) {
            gamePlaySound(0xC9);
            func_800ED978(0x140);
            return 1;
        } else if (D_8020AD74->unk2F0 & 4) {
            gameStartColorOverlay(4, 0, 1, 0xFA, 0xFA, 0xFA);
            gamePlaySound(0xC9);
            func_800ED978(0x140);
            func_800DC480();
            func_800ED978(0x140);
            func_800DC480();
            return 1;
        }
    }
    func_800F9300();
    func_800ED978(arg1);
    func_800DC480();
    func_800ED978(arg2);
    func_800DC480();
    return 1;
}
