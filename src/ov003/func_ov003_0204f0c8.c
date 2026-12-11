#include "types.h"

extern u8 *data_ov003_020eb720;
extern void func_020269b8(u16 v, u8 *dst, s32 count);
extern void func_ov003_0204f2b0(void);

s32 func_ov003_0204f0c8(s32 a0)
{
  u8 *b;
  s32 r = 0;
  volatile u16 z;
  b = data_ov003_020eb720 + 0x200;
  if (*(u16 *)(b + 0x5e) == 0) {
    switch (a0) {
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
      r = 1;
      break;
    case 0x23:
    case 0x24:
      r = 1;
      break;
    case 0x26:
    case 0x27:
      r = 1;
      break;
    case 0x19:
    case 0x1a:
      r = 1;
      break;
    case 0x29:
    case 0x2a:
      r = 1;
      break;
    case 0x2c:
    case 0x2d:
      r = 1;
      break;
    case 0x1f:
    case 0x21:
      r = 1;
      break;
    case 0x41:
    case 0x42:
      r = 1;
      break;
    case 0x4a:
    case 0x4b:
    case 0x64:
    case 0x65:
      r = 1;
      break;
    case 0x3e:
    case 0x3f:
      r = 1;
      break;
    case 0x47:
    case 0x48:
      r = 1;
      break;
    case 0x4d:
    case 0x4e:
      r = 1;
      break;
    }
    if (r != 0) {
      z = 0;
      func_020269b8(z, (u8 *)0x0660c800, 0x1200);
      func_ov003_0204f2b0();
    }
  }
  return 0;
}