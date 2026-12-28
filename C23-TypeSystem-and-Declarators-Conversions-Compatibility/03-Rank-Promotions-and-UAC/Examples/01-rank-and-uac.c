#include <stdarg.h>
#include <stdio.h>

static void show_default_promotions(int count, ...)
{
    va_list args;
    va_start(args, count);
    /* char/short promoted to int; float promoted to double */
    int promoted_char = va_arg(args, int);
    double promoted_float = va_arg(args, double);
    va_end(args);
    printf("default promotions: char->int(%d), float->double(%.2f)\n",
           promoted_char, promoted_float);
}

int main(void)
{
    /* Integer promotion: signed char / short promote to int */
    unsigned char uc1 = 200, uc2 = 100;
    printf("sizeof(uc1 + uc2) = %zu (promoted to int: %d)\n",
           sizeof(uc1 + uc2), uc1 + uc2);

    /* UAC Step 3e: signed int vs unsigned int (same rank) -> unsigned int */
    int s = -1;
    unsigned int u = 1u;
    printf("(-1 < 1u) is %d (because -1 converts to UINT_MAX!)\n", s < u);

    /* UAC Step 2: binary floating takes precedence over integer */
    double mix = 5 + 2.5;
    printf("sizeof(5 + 2.5) = %zu, value = %.1f\n", sizeof(5 + 2.5), mix);

    show_default_promotions(2, (char)'A', 1.25f);
    return 0;
}
