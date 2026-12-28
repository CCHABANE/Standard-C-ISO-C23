#include <stdio.h>

#define type_name(x) _Generic((x), \
    int: "int", \
    double: "double", \
    const char *: "const char *", \
    default: "other")

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
static_assert(sizeof(char) == 1);
#endif
static_assert(sizeof(int) >= 2, "int must be at least 16 bits");

int main(void)
{
    bool ok = true;
    bool fail = false;
    int *p = nullptr;

    printf("ok=%d fail=%d p_is_null=%d\n", ok, fail, p == nullptr);
    printf("sizeof(double)=%zu\n", sizeof(double));
    printf("types: 42->%s, 3.14->%s, hi->%s\n",
           type_name(42), type_name(3.14), type_name((const char *)"hi"));
    return 0;
}
