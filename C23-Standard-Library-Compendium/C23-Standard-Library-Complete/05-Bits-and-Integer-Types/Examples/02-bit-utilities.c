#include <stdio.h>
#if __has_include(<stdbit.h>)
#include <stdbit.h>
#endif

int main(void)
{
#ifdef __STDC_ENDIAN_NATIVE__
    unsigned int v = 40u; /* 0b101000 */
    printf("leading_zeros       = %u\n", stdc_leading_zeros(v));
    printf("leading_ones        = %u\n", stdc_leading_ones(v));
    printf("trailing_zeros      = %u\n", stdc_trailing_zeros(v));
    printf("trailing_ones       = %u\n", stdc_trailing_ones(v));
    printf("first_leading_zero  = %u\n", stdc_first_leading_zero(v));
    printf("first_leading_one   = %u\n", stdc_first_leading_one(v));
    printf("first_trailing_zero = %u\n", stdc_first_trailing_zero(v));
    printf("first_trailing_one  = %u\n", stdc_first_trailing_one(v));
    printf("count_zeros         = %u\n", stdc_count_zeros(v));
    printf("count_ones          = %u\n", stdc_count_ones(v));
    printf("has_single_bit      = %d\n", stdc_has_single_bit(v));
    printf("bit_width           = %u\n", stdc_bit_width(v));
    printf("bit_floor           = %u\n", stdc_bit_floor(v));
    printf("bit_ceil            = %u\n", stdc_bit_ceil(v));
    puts(__STDC_ENDIAN_NATIVE__ == __STDC_ENDIAN_LITTLE__ ? "little-endian" : "big-endian");
#else
    puts("stdbit.h is not available in this toolchain");
#endif
}
