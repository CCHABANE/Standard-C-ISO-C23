#include <stdio.h>

int main(void)
{
    int a = 5, b = 8;
    printf("<:%d >:%d <=:%d >=:%d ==:%d !=:%d\n",
           a < b, a > b, a <= 5, b >= 8, a == b, a != b);

    int arr[3] = {1, 2, 3};
    int *p0 = &arr[0];
    int *p2 = &arr[2];
    int *np = nullptr;
    printf("p0<p2:%d p0==p0:%d np==nullptr:%d\n", p0 < p2, p0 == p0, np == nullptr);

    unsigned int x = 0b1100u;
    unsigned int y = 0b1010u;
    printf("x&y=%u x^y=%u x|y=%u\n", x & y, x ^ y, x | y);
    return 0;
}
