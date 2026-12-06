#include "types.h"

u32 func_ov004_0204d980(u8 *a0)
{
    return (*a0 >= 0x81 && *a0 <= 0x9f) || (*a0 >= 0xe0 && *a0 <= 0xef);
}