#include "types.h"

extern u8 data_ov002_02102070[];
extern s32 func_02034148(s32 a0);
extern void func_ov002_0208102c(u32 a0, s32 a1);

void func_ov002_02080460(u32 a0)
{
  u32 g;
  u8 *ent;
  u8 k;
  u32 t;

  g = (u32)(*(u8 **)data_ov002_02102070);
  ent = (u8 *)(g + 0x2e4 + a0 * 0x158);
  k = *(u8 *)(ent + 2) / 2;
  t = *(u32 *)(g + 0x1000 + 0x8f4);
  switch (t) {
  case 8:
  case 0xb:
  case 0x13:
  case 0x1c:
  case 0x24:
  case 0x2d:
  case 0x3c:
  case 0x54:
  case 0x60:
  case 0x61:
  case 0x65:
  case 0x68:
  case 0x69:
  case 0x6e:
  case 0x7c:
  case 0xa8:
  case 0xac:
  case 0xb4:
  case 0xbb:
  case 0xd5:
  case 0xea:
  case 0xeb:
  case 0x120:
  case 0x125:
  case 0x128:
  case 0x129:
  case 0x134:
  case 0x135:
  case 0x14f:
  case 0x153:
  case 0x162:
    if ((*(u32 *)(ent + 0x4c) & 0x400000) != 0) {
      if (func_02034148(*(s32 *)(ent + 0x38)) > 0x800000) {
        func_ov002_0208102c(k, 0x500000);
      }
    }
    break;
  }
}