#include "types.h"

extern u8 *data_ov004_020690a0;
extern u8 *data_ov004_020690a8;
extern u8 data_ov004_02064a24[];
extern u8 data_ov004_02064a3c[];
extern u8 data_ov004_02064a54[];
extern u8 data_ov004_02064a6c[];
extern u8 data_ov004_02064a84[];
extern u8 data_ov004_02064a9c[];
extern u8 data_ov004_02064ab4[];
extern u8 data_ov004_02064acc[];
extern u8 data_ov004_02064ae4[];
extern u8 data_ov004_02064afc[];
extern u8 data_ov004_02064b14[];
extern u8 data_ov004_02064b2c[];
extern void func_02026af4(u8 *dst, u32 data, u32 size);
extern s32 func_ov004_020541f8(u32 a0, u32 a1);

void func_ov004_02060030(s32 a0)
{
  u8 *r;
  u8 *s;
  r = data_ov004_020690a0 + 0x11f0;
  s = data_ov004_020690a8;
  if (a0 != 0) {
    func_02026af4(r, 0, 0x1b8);
    *(u32 *)(r + 4) = -1;
  }
  *(u32 *)(r + 0x10) = 0;
  if (*(u32 *)(s + 0xa8) == 0) {
    *(u32 *)(s + 0xa8) = func_ov004_020541f8((u32)data_ov004_02064a24, 0x20);
  }
  if (*(u32 *)(s + 0xac) == 0) {
    *(u32 *)(s + 0xac) = func_ov004_020541f8((u32)data_ov004_02064a3c, 0x20);
  }
  if (*(u32 *)(s + 0xb0) == 0) {
    *(u32 *)(s + 0xb0) = func_ov004_020541f8((u32)data_ov004_02064a54, 0x20);
  }
  if (*(u32 *)(s + 0xb4) == 0) {
    *(u32 *)(s + 0xb4) = func_ov004_020541f8((u32)data_ov004_02064a6c, 0x20);
  }
  if (*(u32 *)(s + 0xbc) == 0) {
    *(u32 *)(s + 0xbc) = func_ov004_020541f8((u32)data_ov004_02064a84, 0x20);
  }
  if (*(u32 *)(s + 0xc0) == 0) {
    *(u32 *)(s + 0xc0) = func_ov004_020541f8((u32)data_ov004_02064a9c, 0x20);
  }
  if (*(u32 *)(s + 0xc4) == 0) {
    *(u32 *)(s + 0xc4) = func_ov004_020541f8((u32)data_ov004_02064ab4, 0x20);
  }
  if (*(u32 *)(s + 0xc8) == 0) {
    *(u32 *)(s + 0xc8) = func_ov004_020541f8((u32)data_ov004_02064acc, 0x20);
  }
  if (*(u32 *)(s + 0xcc) == 0) {
    *(u32 *)(s + 0xcc) = func_ov004_020541f8((u32)data_ov004_02064ae4, 0x20);
  }
  if (*(u32 *)(s + 0xb8) == 0) {
    *(u32 *)(s + 0xb8) = func_ov004_020541f8((u32)data_ov004_02064afc, 0x20);
  }
  if (*(u32 *)(s + 0xd0) == 0) {
    *(u32 *)(s + 0xd0) = func_ov004_020541f8((u32)data_ov004_02064b14, 0x20);
  }
  if (*(u32 *)(s + 0xd4) == 0) {
    *(u32 *)(s + 0xd4) = func_ov004_020541f8((u32)data_ov004_02064b2c, 0x20);
  }
}