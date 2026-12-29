/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f3A968.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D055C(void)  (prototype: include/prototypes.h;
 * the asm leaves a result in $v0 on most paths, ignored here.
 * Callee func_800D0F3C has no prototype, declared locally;
 * several callees are called with an s32 argument their header
 * prototypes do not declare, so they are cast at the call.)
 *
 * Dispatches on the current entry: flag = D_8020AD60[0x87],
 * idx = (flag & 0x3F) * 4 into the table at *(D_8020AD68+0x28),
 * code = entry.s16[0]. Codes 8/9, a set 0x80 flag bit, code 10
 * with 0x13 <= D_8020AD64.s16[2] < 0x17, code 4 with
 * D_8020AD64.s16[0xA] == 8, and other codes with that field
 * == 8 and (u32)D_8020AD5C[0x16C] < 0xA0 all go straight to
 * the tail. Otherwise, unless func_800D6020() returns 0 and
 * D_8020AD64.s16[2] < 3, it calls func_800D07A0 and returns
 * when D_8020AD5C[0x190] < D_8020AD5C[0x18C]. The tail reloads
 * the flag on the fall-through path: with 0x80 set it calls
 * func_800D1890(flag & 0x3F); otherwise it switches on the
 * entry type (u16 at +0, values 0..11, jump table
 * jtbl_80135E40 verified in ROM order) calling the per-type
 * handler with the s16 argument at +2.
 */

s32 func_800D0F3C(s32);

#ifdef NON_MATCHING
void func_800D055C(void) {
    u8 flag = ((u8 *)D_8020AD60)[0x87];
    s32 idx = (flag & 0x3F) * 4;
    char *entry = *(char **)((char *)D_8020AD68 + 0x28) + idx;
    s16 code = *(s16 *)entry;
    s32 tail = 0;
    if (code == 8 || code == 9 || (flag & 0x80)) {
        tail = 1;
    } else if (code == 10 && *(s16 *)((char *)D_8020AD64 + 4) >= 0x13 &&
               *(s16 *)((char *)D_8020AD64 + 4) < 0x17) {
        tail = 1;
    } else if (*(s16 *)((char *)D_8020AD64 + 0x14) == 8 &&
               (code == 4 ||
                *(u32 *)((char *)D_8020AD5C + 0x16C) < 0xA0)) {
        tail = 1;
    }
    if (!tail) {
        if (func_800D6020() != 0 ||
            *(s16 *)((char *)D_8020AD64 + 4) >= 3) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) <
                *(s32 *)((char *)D_8020AD5C + 0x18C)) {
                func_800D07A0();
                return;
            }
        }
        flag = ((u8 *)D_8020AD60)[0x87];
    }
    if (flag & 0x80) {
        func_800D1890(flag & 0x3F);
        return;
    }
    entry = *(char **)((char *)D_8020AD68 + 0x28) + idx;
    {
        u16 type = *(u16 *)entry;
        s16 arg = *(s16 *)(entry + 2);
        s32 result = arg;
        switch (type) {
        case 0: result = func_800D07B4(arg); break;
        case 1: result = func_800D0860(arg); break;
        case 2: result = func_800D08E4(arg); break;
        case 3: result = ((s32 (*)(s32))func_800D0970)(arg); break;
        case 4: result = func_800D09DC(arg); break;
        case 5: result = ((s32 (*)(s32))func_800D0B10)(arg); break;
        case 6: result = func_800D0F3C(arg); break;
        case 7: result = func_800D07A0(); break;
        case 8: result = ((s32 (*)(s32))func_800D15E0)(arg); break;
        case 9: result = ((s32 (*)(s32))func_800D1730)(arg); break;
        case 10: result = func_800D07B4(arg); break;
        case 11: result = ((s32 (*)(s32))func_800D1A1C)(arg); break;
        default: break;
        }
        (void)result;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3A968/func_800D055C.s")
#endif
