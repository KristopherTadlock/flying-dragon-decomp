/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype s32 func_800E696C(void) in prototypes.h;
 * the D_8020ADxx header pointers are cast to char*.
 * obj = D_8020AD64, other = D_8020AD60; byte obj+0x4D
 * = 0 and the result starts 0. Byte other+0x43 bit
 * 0x40 zeroes byte obj+0x4E and copies it to byte
 * other+0x78. Without byte other+0x45 bit 0x40 it
 * only clears bits 0x18 of byte obj+0x25 and returns
 * 0. Otherwise value = 0 and id = 0xB8: s16 obj+4 of
 * 3 or 7 dispatches on byte other+0x78 (jtbl_801365B8)
 * -- 4/6/8 return 0 via the tail, 9/10/>=13 keep
 * value 0, the rest set value/id to 0xB5/2 (0, 1, 3,
 * 5, 11), 0xB6/3 (2) or 0xB5/1 (7, 12), case 0
 * returning 0 when id already equals value. Other
 * s16 obj+4: s16 obj+0x14 == 0 with byte other+0x44
 * bit 0x20 gives value/id 0x12F/4; s16 obj+0x14 ==
 * 0x16, s16 obj+4 in {0x17,0x1C,0xAA,0xB8,0xBD,0x111,
 * 0x118,0x11C} or byte other+0x44 bit 0x20 clear
 * gives 0xB8/4; otherwise the byte other+0x78 dispatch
 * above runs with id 0xB8. Then, when
 * func_800F5500(float D_8020AD5C+0x28, float +0x170)
 * exceeds 90.0 (the D_801365F0 double): s16 obj+0x14
 * of 0xA/0x3B adds 180.0f to float D_8020AD5C+0x28,
 * subtracting 360.0f at >= 360.0f, and falls through;
 * otherwise func_800ED978(u16 D_8020AD5C+0x124 == 1 ?
 * 0x1E : 0x1D) and returns 1 without the tail clear.
 * Fall-through calls func_800ED978(value), storing id
 * at byte obj+0x4D when it returns 1, result 1. The
 * tail clears bits 0x18 of byte obj+0x25. id is
 * uninitialized in the asm on the value-0 dispatch
 * paths; it is 0 here.
 */

#ifdef NON_MATCHING
s32 func_800E696C(void) {
    char *obj = (char *)D_8020AD64;
    char *other = (char *)D_8020AD60;
    s32 result = 0;
    s32 value = 0;
    s32 id = 0;
    s32 dispatch = 0;

    obj[0x4D] = 0;
    if ((other[0x43] & 0x40) != 0) {
        obj[0x4E] = 0;
        other[0x78] = obj[0x4E];
    }
    if ((other[0x45] & 0x40) == 0) {
        goto tail;
    }
    if (*(s16 *)(obj + 4) == 3 || *(s16 *)(obj + 4) == 7) {
        dispatch = 1;
    } else if (*(s16 *)(obj + 0x14) == 0 &&
               (other[0x44] & 0x20) != 0) {
        value = 0x12F;
        id = 4;
    } else if (*(s16 *)(obj + 0x14) == 0x16 ||
               *(s16 *)(obj + 4) == 0x17 || *(s16 *)(obj + 4) == 0x1C ||
               *(s16 *)(obj + 4) == 0xAA || *(s16 *)(obj + 4) == 0xB8 ||
               *(s16 *)(obj + 4) == 0xBD || *(s16 *)(obj + 4) == 0x111 ||
               *(s16 *)(obj + 4) == 0x118 ||
               *(s16 *)(obj + 4) == 0x11C ||
               (other[0x44] & 0x20) == 0) {
        value = 0xB8;
        id = 4;
    } else {
        dispatch = 1;
    }
    if (dispatch) {
        switch ((u8)other[0x78]) {
        case 0:
            if (value == 0xB8) {
                goto tail;
            }
            value = 0xB5;
            id = 2;
            break;
        case 1:
        case 3:
        case 5:
        case 11:
            if (value != 0xB8) {
                value = 0xB5;
                id = 2;
            }
            break;
        case 2:
            if (value != 0xB8) {
                value = 0xB6;
                id = 3;
            }
            break;
        case 4:
        case 6:
        case 8:
            goto tail;
        case 7:
        case 12:
            if (value != 0xB8) {
                value = 0xB5;
                id = 1;
            }
            break;
        default:
            break;
        }
    }
    if ((f64)func_800F5500(*(f32 *)((char *)D_8020AD5C + 0x28),
                           *(f32 *)((char *)D_8020AD5C + 0x170)) >
        90.0) {
        obj = (char *)D_8020AD64;
        if (*(s16 *)(obj + 0x14) == 0xA ||
            *(s16 *)(obj + 0x14) == 0x3B) {
            *(f32 *)((char *)D_8020AD5C + 0x28) += 180.0f;
            if (*(f32 *)((char *)D_8020AD5C + 0x28) >= 360.0f) {
                *(f32 *)((char *)D_8020AD5C + 0x28) -= 360.0f;
            }
        } else {
            if (*(u16 *)((char *)D_8020AD5C + 0x124) == 1) {
                func_800ED978(0x1E);
            } else {
                func_800ED978(0x1D);
            }
            return 1;
        }
    }
    if (func_800ED978(value) == 1) {
        ((char *)D_8020AD64)[0x4D] = id;
    }
    result = 1;
tail:
    ((char *)D_8020AD64)[0x25] &= 0xE7;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E696C.s")
#endif
