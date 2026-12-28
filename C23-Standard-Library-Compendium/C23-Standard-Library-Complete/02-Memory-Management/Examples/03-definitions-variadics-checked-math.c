#include <limits.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#if __has_include(<stdckdint.h>)
#include <stdckdint.h>
#endif

struct record {
    char tag;
    int id;
};

static int classify_small(int x)
{
    switch (x) {
        case 0: return 10;
        case 1: return 20;
        default:
#ifdef unreachable
            unreachable();
#else
            return -1;
#endif
    }
}

static int sum_copy(int count, ...)
{
    va_list args, copy;
    va_start(args, count);
    va_copy(copy, args);

    int total = 0;
    for (int i = 0; i < count; i++) {
        total += va_arg(args, int);
    }
    int first = va_arg(copy, int);
    va_end(copy);
    va_end(args);
    printf("first (via va_copy) = %d\n", first);
    return total;
}

int main(void)
{
    printf("classify_small(1) = %d\n", classify_small(1));
    printf("sum = %d\n", sum_copy(3, 10, 20, 30));
    printf("offsetof(id) = %zu, sizeof(max_align_t) = %zu\n",
           offsetof(struct record, id), sizeof(max_align_t));
    nullptr_t np = nullptr;
    printf("nullptr_t == nullptr: %d\n", np == nullptr);

#ifdef ckd_add
    int r = 0;
    printf("ckd_add overflow: %d\n", ckd_add(&r, INT_MAX, 1));
    printf("ckd_sub overflow: %d\n", ckd_sub(&r, INT_MIN, 1));
    printf("ckd_mul overflow: %d\n", ckd_mul(&r, INT_MAX, 2));
#else
    puts("stdckdint.h not available in this toolchain");
#endif
}
