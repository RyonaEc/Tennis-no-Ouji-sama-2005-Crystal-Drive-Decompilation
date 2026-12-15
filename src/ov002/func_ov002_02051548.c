#include "types.h"

extern void func_ov002_020700c8(s32, s32);
extern void func_ov002_02070f6c(s32, s32, s32, s32, s32);
extern void func_ov002_0207397c(s32, s32, s32, s32, s32);
extern void func_ov002_020750dc(s32, s32, s32, s32, s32);
extern void func_ov002_02076258(s32, s32, s32, s32, s32);

s32 func_ov002_02051548(u8 *p)
{
    switch (*(u32 *)(p + 0xcc)) {
    case 1:
    case 2:
    case 5:
    case 6:
        func_ov002_02076258(2, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 11:
        func_ov002_020750dc(2, 7, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 12:
        func_ov002_020700c8(2, 9);
        return -1;
    case 27:
        func_ov002_02076258(4, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 30:
    case 31:
        func_ov002_02076258(4, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 43:
        func_ov002_02076258(6, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 44:
        func_ov002_02076258(7, 0, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 50:
    case 52:
        func_ov002_020750dc(8, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 60:
        func_ov002_020750dc(9, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 63:
        func_ov002_02076258(10, 5, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 68:
    case 70:
        func_ov002_02076258(11, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 73:
    case 74:
    case 75:
        func_ov002_02076258(12, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 80:
        func_ov002_02076258(13, 3, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 84:
        func_ov002_020750dc(14, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 86:
        func_ov002_02076258(14, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 87:
    case 88:
        func_ov002_02076258(14, 7, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        func_ov002_02070f6c(14, 6, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 89:
        func_ov002_02076258(15, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 90:
    case 91:
    case 92:
        func_ov002_02076258(15, 3, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 93:
    case 94:
        func_ov002_02076258(15, 5, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 96:
    case 97:
        func_ov002_02076258(16, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 98:
        func_ov002_02076258(16, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 101:
        func_ov002_020750dc(17, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 110:
        func_ov002_020750dc(18, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 115:
    case 116:
        func_ov002_02076258(19, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 117:
    case 118:
        func_ov002_02076258(19, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 125:
    case 126:
        func_ov002_02076258(21, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 127:
        func_ov002_02076258(22, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 128:
        func_ov002_02076258(22, 6, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 146:
        func_ov002_020750dc(26, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 147:
        func_ov002_020750dc(26, 3, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 158:
        func_ov002_02076258(27, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 161:
        func_ov002_02076258(27, 5, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 163:
        func_ov002_02076258(27, 8, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 164:
        func_ov002_02076258(27, 10, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        func_ov002_020700c8(27, 16);
        return -1;
    case 165:
        func_ov002_020750dc(27, 11, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 166:
        func_ov002_02076258(27, 13, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 168:
        func_ov002_020750dc(28, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 179:
        func_ov002_02076258(30, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 181:
    case 183:
        func_ov002_020750dc(30, 5, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 187:
        func_ov002_020750dc(31, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 189:
        func_ov002_02076258(32, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 190:
        func_ov002_02076258(32, 6, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 194:
    case 195:
        func_ov002_02076258(32, 9, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 220:
    case 221:
        func_ov002_02076258(36, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 222:
    case 223:
        func_ov002_02076258(36, 4, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 234:
        func_ov002_020750dc(38, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 257:
    case 258:
    case 259:
        func_ov002_02076258(42, 3, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 271:
        func_ov002_02076258(43, 9, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 288:
        func_ov002_020750dc(46, 6, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 289:
    case 290:
        func_ov002_02076258(46, 11, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 295:
        func_ov002_020750dc(47, 3, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 298:
    case 299:
    case 304:
    case 305:
        func_ov002_020750dc(47, 5, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 308:
        func_ov002_020750dc(48, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 315:
    case 316:
        func_ov002_02076258(48, 10, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 323:
        func_ov002_020750dc(49, 2, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 358:
        func_ov002_020750dc(58, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 366:
        func_ov002_02076258(59, 1, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    case 206:
        func_ov002_0207397c(34, 3, *(s32 *)p, *(s32 *)(p + 0x4), 196608);
        return -1;
    case 208:
    case 209:
    case 210:
        func_ov002_02076258(34, 6, *(s32 *)p, *(s32 *)(p + 0x4), 0);
        return -1;
    }
    return 1;
}