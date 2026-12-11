#include "types.h"

extern u8 *data_ov003_020eb720;
extern u8 *func_0200852c(u32 a0);
extern void func_ov003_020ce384(u32 a0, u32 a1, u32 a2, u32 a3);
extern void func_ov003_020ce31c(u32 a0);
extern void func_ov003_020ce080(u32 a0);
extern void func_ov003_0204cf9c(s32 a0, s32 a1);

void func_ov003_02089994(s32 a0, u32 a1, s32 a2)
{
  u8 *g;
  s32 r;
  u8 *src;
  u16 k;
  s32 j;
  u8 *s;
  u16 v;
  g = data_ov003_020eb720;
  r = 0;
  if (a0 == 0) {
    if (*(u16 *)(g + 0x13c) != 0) {
      *(u16 *)(g + 0x13c) = r;
    } else {
      *(u16 *)(g + 0x13c) = 1;
    }
    if (*(u16 *)(g + 0x13c) != 0) {
      v = *(u16 *)(g + 0x140);
      src = func_0200852c(*(u16 *)(g + v * 2 + 0x14c));
      *(u16 *)(g + 0x84) = src[2];
      *(u16 *)(g + 0x86) = src[1];
      *(u16 *)(g + 0x88) = src[3];
      *(u16 *)(g + 0x8a) = src[0];
      *(u16 *)(g + 0x8c) = src[4];
      *(u16 *)(g + 0x8e) = src[5];
      *(u16 *)(g + 0x90) = src[6];
      *(u16 *)(g + 0x92) = src[7];
      *(u16 *)(g + 0x94) = src[8];
      *(u16 *)(g + 0x96) = src[9];
      *(u16 *)(g + 0x98) = src[10];
      *(u16 *)(g + 0x9a) = src[11];
    } else {
      for (k = 0; k < 4; k = k + 1) {
        s = func_0200852c(*(u16 *)(g + 0x100 + k * 2 + 0x4c));
        j = k * 3;
        *(u16 *)(g + 0x6c + j * 2) = s[2];
        *(u16 *)(g + 0x6c + (j + 1) * 2) = s[1];
        *(u16 *)(g + 0x6c + (j + 2) * 2) = s[3];
      }
    }
    r = 1;
  } else {
    if (*(u16 *)(g + 0x13c) != 0) {
      r = 1;
    }
    *(u16 *)(g + 0x13c) = 0;
    func_0200852c(a1);
  }
  if (r == 0) {
    return;
  }
  func_ov003_020ce384(0, *(u16 *)(g + 0x26c), *(u16 *)(g + 0x352), *(u16 *)(g + 0x352));
  func_ov003_020ce31c(*(u16 *)(g + 0x352));
  func_ov003_020ce080(*(u16 *)(g + 0x352));
  if (*(u16 *)(g + 0x13c) != 0) {
    func_ov003_0204cf9c(0, 4);
  } else {
    func_ov003_0204cf9c(0, a2);
  }
}