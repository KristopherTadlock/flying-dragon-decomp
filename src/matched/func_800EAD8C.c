/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800DAC34();
extern void func_800A1CF4();
extern void func_800F2D08();
extern void func_800F2D5C();
void func_800EAD8C(void) {
    if (D_8020AD64->unk2EF == 1) {
        func_800DAC34((char *)D_8020AD64 + 0x1F8,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x40A6,
                      ((char*)&D_8020C150), (char *)D_8020AD64 + 0x25C, ((char*)&D_8020C170), D_8020AD60);
        func_800A1CF4(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D08();
        }
    } else {
        func_800DAC34((char *)D_8020AD64 + 0x202,
                      ((char*)&D_8020FE80) + D_8020AE9C * 0x58 + D_8020AD5C->unk4 * 8 + 0x4156,
                      ((char*)&D_8020C158), (char *)D_8020AD64 + 0x29C, ((char*)&D_8020C178), D_8020AD60);
        func_800A1CF4(((char*)&D_8020FE80));
        if ((D_8020AD60->unkA3 & 0xC0) != 0x40) {
            func_800F2D5C();
        }
    }
}
