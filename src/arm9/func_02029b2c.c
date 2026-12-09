#include "types.h"

typedef struct {
    u32 w0;
    u16 own_id;
    u16 index;
    u32 pos;
} FSDirPos;

extern u8 data_0204abec[];
extern u8 *func_0202963c(char *path, u32 i);
extern s32 func_020291f4(u8 *p_file, u32 command);

static inline BOOL is_slash(u32 c)
{
    return (c == 0x2f || c == 0x5c) ? 1 : 0;
}

u32 func_02029b2c(u8 *p_dir, char *path, void *p_file_id, void *p_dir_pos)
{
    FSDirPos pos;

    if (is_slash(*(u8 *)path)) {
        pos.w0 = *(u32 *)data_0204abec;
        pos.own_id = 0;
        pos.pos = 0;
        pos.index = 0;
        ++path;
    } else {
        int i;

        pos = *(FSDirPos *)data_0204abec;
        for (i = 0; i <= 3; ++i) {
            u32 c = *(u8 *)(path + i);

            if (!c || is_slash(c)) {
                break;
            } else if (c == ':') {
                u8 * const p_arc = func_0202963c(path, i);

                BOOL loaded;

                if (!p_arc)
                    return FALSE;
                loaded = (*(u32 *)(p_arc + 0x10) & 2) ? TRUE : FALSE;
                if (loaded == FALSE)
                    return FALSE;
                pos.w0 = (u32)p_arc;
                pos.pos = 0;
                pos.index = 0;
                pos.own_id = 0;
                path += i + 1;
                if (is_slash(*(u8 *)path))
                    ++path;
                break;
            }
        }
    }

    *(u32 *)(p_dir + 8) = pos.w0;
    *(char **)(p_dir + 0x38) = path;
    *(FSDirPos *)(p_dir + 0x2c) = pos;
    if (p_dir_pos) {
        *(u32 *)(p_dir + 0x3c) = 1;
        *(u32 *)(p_dir + 0x40) = (u32)p_dir_pos;
    } else {
        *(u32 *)(p_dir + 0x3c) = 0;
        *(u32 *)(p_dir + 0x40) = (u32)p_file_id;
    }
    return func_020291f4(p_dir, 4);
}