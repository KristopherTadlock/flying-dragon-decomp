/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f3019C.c.
 * func_800C5CC8, 1340B. No prototype in prototypes.h;
 * definition void(void *). s16 array D_8020A748 absent
 * from globals.h, local extern. arg0 holds four 20-byte
 * records, initialized to {-1, -1, 0, 0, 0}. With sel =
 * D_8020C038, stage = (s32 at D_8020FE80+0x168 if sel
 * else +0x15C) - 9, and a 62-byte signed count array
 * zeroed on the stack, it scans 100 u16 values at
 * D_8020FE80 + sel*2200 + stage*200 + 0x2E5E and
 * increments counts[func_800C6244(i)] for each value
 * >= 0x226. nibble = sel ? (D_8020C27C >> 4) & 0xF :
 * D_8020C27C & 0xF. For slot 0..3: id = byte at
 * D_8020FE80 + sel*66 + stage*6 + 0x3F8E + slot, extra
 * = 0 except slot 2 (byte D_8020C264/D_8020C262 by sel)
 * and slot 3 (D_8020C265/D_8020C263). Unless id == 0xFF:
 * kind = u16 at D_8020FE80 + sel*1800 + id*18 + 0x424E;
 * record[slot] +0 = id, +4 = kind; value = u16 at
 * D_8020FE80 + sel*2200 + stage*200 + 0x2E5E + kind*2;
 * record +0xC = +0x10 = func_800C6204(value); bucket =
 * func_800C6244(kind). When bucket < 0x3D, q = bucket /
 * 15 (unsigned) picks base/points: q 0/1 both nibble*2;
 * q 2 base extra*5, points 0; q 3/4 both nibble*2 when
 * kind*2 is one of 0x6C/0x6E/0x70/0x72/0x30/0x32/0x34/
 * 0x44/0x46/0x48/0x62/0x6A/0x92/0xB2/0xC2, else extra*2;
 * q >= 5 both 0. gain = base * (s16 D_8020A7C4[sel] +
 * 1) is added to s16 D_8020A748[bucket]; points +=
 * counts[bucket]. When kind*2 < 0xC8, record +8 = gain
 * and value = min(gain + value, 0x3E7) is stored back
 * as u16 at its address (otherwise value for the next
 * call stays gain); record +0x10 = func_800C6204(that).
 * Finally u16 at D_8020FE80 + sel*1800 + id*18 + 0x4250
 * becomes min(points + old, 0x3E7).
 */

#ifdef NON_MATCHING
extern s16 D_8020A748[];

void func_800C5CC8(void *arg0) {
    char *out = (char *)arg0;
    char *base = (char *)&D_8020FE80;
    char counts[0x3E];
    s32 stage;
    s32 nibble;
    s32 i;
    s32 slot;

    for (i = 0; i < 4; i++) {
        *(s32 *)(out + i * 0x14) = -1;
        *(s32 *)(out + i * 0x14 + 4) = -1;
        *(s32 *)(out + i * 0x14 + 8) = 0;
        *(s32 *)(out + i * 0x14 + 0xC) = 0;
        *(s32 *)(out + i * 0x14 + 0x10) = 0;
    }
    if (D_8020C038 != 0) {
        stage = *(s32 *)(base + 0x168) - 9;
    } else {
        stage = *(s32 *)(base + 0x15C) - 9;
    }
    for (i = 0; i < 0x3E; i++) {
        counts[i] = 0;
    }
    for (i = 0; i < 0x64; i++) {
        u16 *values = (u16 *)(base + D_8020C038 * 2200 +
                              stage * 200 + 0x2E5E);

        if (values[i] >= 0x226) {
            counts[func_800C6244(i)] += 1;
        }
    }
    if (D_8020C038 != 0) {
        nibble = (D_8020C27C >> 4) & 0xF;
    } else {
        nibble = D_8020C27C & 0xF;
    }
    for (slot = 0; slot < 4; slot++) {
        s32 extra = 0;
        u8 id = (u8)base[D_8020C038 * 66 + stage * 6 + 0x3F8E + slot];
        char *record;
        u16 kind;
        s32 value;
        s32 bucket;

        if (slot == 2) {
            extra = D_8020C038 != 0 ? D_8020C264 : D_8020C262;
        } else if (slot == 3) {
            extra = D_8020C038 != 0 ? D_8020C265 : D_8020C263;
        }
        if (id == 0xFF) {
            continue;
        }
        kind = *(u16 *)(base + D_8020C038 * 1800 + id * 18 + 0x424E);
        record = out + slot * 0x14;
        *(s32 *)record = id;
        *(s32 *)(record + 4) = kind;
        value = *(u16 *)(base + D_8020C038 * 2200 + stage * 200 +
                         0x2E5E + kind * 2);
        *(s32 *)(record + 0xC) = func_800C6204(value);
        *(s32 *)(record + 0x10) = *(s32 *)(record + 0xC);
        bucket = func_800C6244(kind);
        if (bucket < 0x3D) {
            s32 gainBase;
            s32 points;
            s32 gain;
            s32 total;

            switch ((u32)bucket / 15U) {
            case 0:
            case 1:
                gainBase = nibble * 2;
                points = gainBase;
                break;
            case 2:
                gainBase = extra * 5;
                points = 0;
                break;
            case 3:
            case 4:
                switch (kind * 2) {
                case 0x6C:
                case 0x6E:
                case 0x70:
                case 0x72:
                case 0x30:
                case 0x32:
                case 0x34:
                case 0x44:
                case 0x46:
                case 0x48:
                case 0x62:
                case 0x6A:
                case 0x92:
                case 0xB2:
                case 0xC2:
                    gainBase = nibble * 2;
                    break;
                default:
                    gainBase = extra * 2;
                    break;
                }
                points = gainBase;
                break;
            default:
                gainBase = 0;
                points = 0;
                break;
            }
            gain = gainBase *
                   (((s16 *)&D_8020A7C4)[D_8020C038] + 1);
            D_8020A748[bucket] += (s16)gain;
            points += counts[bucket];
            if (kind * 2 < 0xC8) {
                u16 *cell = (u16 *)(base + D_8020C038 * 2200 +
                                    stage * 200 + 0x2E5E + kind * 2);

                *(s32 *)(record + 8) = gain;
                value = gain + *cell;
                if (value >= 0x3E7) {
                    value = 0x3E7;
                }
                *cell = (u16)value;
            } else {
                value = gain;
            }
            *(s32 *)(record + 0x10) = func_800C6204(value);
            total = points +
                    *(u16 *)(base + D_8020C038 * 1800 + id * 18 +
                             0x4250);
            if (total >= 0x3E7) {
                total = 0x3E7;
            }
            *(u16 *)(base + D_8020C038 * 1800 + id * 18 + 0x4250) =
                (u16)total;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5CC8.s")
#endif
