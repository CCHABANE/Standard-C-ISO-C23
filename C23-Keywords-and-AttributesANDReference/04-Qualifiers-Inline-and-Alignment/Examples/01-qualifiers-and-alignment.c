#include <stdio.h>

static inline int add_pair(int a, int b)
{
    return a + b;
}

static void scale_add(int *restrict dst, const int *restrict src, size_t n)
{
    for (size_t i = 0; i < n; i++) {
        dst[i] += src[i];
    }
}

int main(void)
{
    const int factor = 2;
    volatile int sensor = 5;
    _Atomic int counter = 0;
    counter += 1;

    alignas(16) int a[4] = {1, 2, 3, 4};
    int b[4] = {10, 20, 30, 40};
    scale_add(a, b, 4);

    printf("inline add_pair=%d factor=%d sensor=%d atomic=%d\n",
           add_pair(3, 4), factor, sensor, (int)counter);
    printf("a[0]=%d alignof(double)=%zu\n", a[0], alignof(double));
    return 0;
}
