#include "types.h"

extern u32 func_020051a0(u32 a0, u32 a1);
extern void func_020051b8(u32 a0, u32 a1);
extern u8 data_ov005_0206f800[];
extern u8 data_ov005_0206f820[];
extern u8 data_ov005_0206f848[];
extern u8 data_ov005_0206f860[];
extern u8 data_ov005_0206f890[];
extern u8 data_ov005_0206f8b8[];
extern u8 data_ov005_0206f8f0[];
extern u8 data_ov005_0206f918[];

s32 func_ov005_0204cd00(s32 a0)
{
  u16 v[4];

  if (a0 == 0) {
    v[0] = 0x20;
    v[1] = 0x40;
    v[2] = 0xdf;
    v[3] = 0xa0;
    func_020051a0(1, 3);
    func_020051b8((u32)v, 1);
  } else if (a0 == 1) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f800, 4);
  } else if (a0 == 2) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f820, 5);
  } else if (a0 == 3) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f848, 3);
  } else if (a0 == 4) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f860, 6);
  } else if (a0 == 5) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f890, 5);
  } else if (a0 == 6) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f8b8, 7);
  } else if (a0 == 7) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f8f0, 5);
  } else if (a0 == 8) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov005_0206f918, 6);
  }
  return 0;
}