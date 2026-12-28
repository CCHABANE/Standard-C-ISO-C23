#include <stdio.h>
#include <stdlib.h>

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
constexpr int INT_CONST = 4;
constexpr double ARITH_CONST = 2.5 * 4.0;
#else
#define INT_CONST 4
static const double ARITH_CONST = 2.5 * 4.0;
#endif

static int static_obj = 99;
static int *const ADDR_CONST_PTR = &static_obj; /* Address constant expression */
static int *const NULL_ADDR_CONST = nullptr;

static int cmp_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void)
{
    /* Integer constant expression required for array bounds, enum, case, static_assert */
    int arr[INT_CONST] = {4, 1, 3, 2};
    static_assert(INT_CONST == 4, "integer constant check");

    /* Sequence points before/after each qsort comparator invocation */
    qsort(arr, INT_CONST, sizeof arr[0], cmp_int);

    printf("ARITH_CONST=%.1f *ADDR_CONST_PTR=%d NULL_ADDR_CONST==nullptr:%d\n",
           ARITH_CONST, *ADDR_CONST_PTR, NULL_ADDR_CONST == nullptr);
    printf("sorted: %d %d %d %d\n", arr[0], arr[1], arr[2], arr[3]);
    return 0;
}
