#include <stdint.h>
#include <stdio.h>

static int sample_fn(int x) { return x * 2; }

int main(void)
{
    /* Scalar -> bool (including -0.0 and NaN -> 1) */
    bool b_zero = 0;
    bool b_neg = -42;
    bool b_ptr = nullptr;
    printf("bool: 0->%d, -42->%d, nullptr->%d\n", b_zero, b_neg, b_ptr);

    /* Signed -> Unsigned modulo 2^N (well-defined, never UB) */
    unsigned char uwrap = (unsigned char)-1;
    printf("(unsigned char)-1 = %u (modulo 256)\n", uwrap);

    /* Floating -> Integer (truncates toward zero) */
    int trunc_pos = (int)3.9;
    int trunc_neg = (int)-3.9;
    printf("trunc: 3.9->%d, -3.9->%d\n", trunc_pos, trunc_neg);

    /* Array -> Pointer decay (except sizeof, alignof, &) */
    int arr[4] = {10, 20, 30, 40};
    int *p_elem = arr;
    int (*p_arr)[4] = &arr;
    printf("sizeof(arr)=%zu, sizeof(p_elem)=%zu, (*p_arr)[2]=%d\n",
           sizeof arr, sizeof p_elem, (*p_arr)[2]);

    /* Function designator decay */
    int (*fp)(int) = sample_fn;
    printf("fp(7) = %d\n", fp(7));

    /* Object pointer <-> void * and qualification rules */
    int x = 55;
    void *vp = &x;
    int *ip = vp;
    const int *cip = ip; /* adding const is implicit */
    printf("*cip = %d\n", *cip);

    /* Pointer <-> intptr_t / uintptr_t */
    uintptr_t addr = (uintptr_t)ip;
    int *back = (int *)addr;
    printf("round-trip *back = %d\n", *back);
    return 0;
}
