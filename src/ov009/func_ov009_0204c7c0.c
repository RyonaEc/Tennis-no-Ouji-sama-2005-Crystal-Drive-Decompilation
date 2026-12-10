#include "types.h"

extern u32 func_020051a0(u32 a0, u32 a1);
extern void func_020051b8(u32 a0, u32 a1);
extern u8 data_ov009_02052994[];
extern u8 data_ov009_020529b4[];
extern u8 data_ov009_020529dc[];
extern u8 data_ov009_020529f4[];
extern u8 data_ov009_02052a24[];
extern u8 data_ov009_02052a4c[];
extern u8 data_ov009_02052a84[];
extern u8 data_ov009_02052aac[];

s32 func_ov009_0204c7c0(s32 a0)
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
    func_020051b8((u32)data_ov009_02052994, 4);
  } else if (a0 == 2) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_020529b4, 5);
  } else if (a0 == 3) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_020529dc, 3);
  } else if (a0 == 4) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_020529f4, 6);
  } else if (a0 == 5) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_02052a24, 5);
  } else if (a0 == 6) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_02052a4c, 7);
  } else if (a0 == 7) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_02052a84, 5);
  } else if (a0 == 8) {
    func_020051a0(1, 3);
    func_020051b8((u32)data_ov009_02052aac, 6);
  }
  return 0;
}