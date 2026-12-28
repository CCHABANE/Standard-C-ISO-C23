#include <stddef.h>
#include <stdio.h>

int main(void)
{
    int a = 17, b = 5;
    printf("mul=%d div=%d rem=%d check=%d\n",
           a * b, a / b, a % b, (a / b) * b + (a % b) == a);

    int neg_a = -17;
    printf("neg div=%d neg rem=%d (sign matches dividend)\n", neg_a / b, neg_a % b);

    /* Pointer arithmetic */
    int arr[5] = {10, 20, 30, 40, 50};
    int *start = &arr[0];
    int *p = start + 3;
    int *q = p - 1;
    ptrdiff_t diff = p - q;
    printf("*p=%d *q=%d ptr_diff=%td\n", *p, *q, diff);

    /* Bitwise shifts */
    unsigned int u = 0x05u;
    printf("u<<2 = %u, u>>1 = %u\n", u << 2, u >> 1);
    return 0;
}
