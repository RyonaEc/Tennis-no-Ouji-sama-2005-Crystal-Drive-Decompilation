#include "types.h"

typedef struct {
    s32 m[6];
} Mat;

void func_0201a100(Mat *a, Mat *b, Mat *out)
{
    Mat t;
    Mat *d;

    d = out;
    if (out == b)
        d = &t;
    d->m[0] = (s32)(((s64)a->m[0] * b->m[0] + (s64)a->m[1] * b->m[2]) >> 12);
    d->m[1] = (s32)(((s64)a->m[0] * b->m[1] + (s64)a->m[1] * b->m[3]) >> 12);
    d->m[2] = (s32)(((s64)a->m[2] * b->m[0] + (s64)a->m[3] * b->m[2]) >> 12);
    d->m[3] = (s32)(((s64)a->m[2] * b->m[1] + (s64)a->m[3] * b->m[3]) >> 12);
    d->m[4] = b->m[4] + (s32)(((s64)a->m[4] * b->m[0] + (s64)a->m[5] * b->m[2]) >> 12);
    d->m[5] = b->m[5] + (s32)(((s64)a->m[4] * b->m[1] + (s64)a->m[5] * b->m[3]) >> 12);
    if (d == &t)
        *out = t;
}