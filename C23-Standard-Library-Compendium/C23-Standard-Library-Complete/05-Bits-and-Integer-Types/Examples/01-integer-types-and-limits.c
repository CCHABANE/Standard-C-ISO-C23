#include <float.h>
#include <limits.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <wchar.h>

int main(void)
{
    printf("CHAR_BIT=%d SCHAR=[%d..%d] UCHAR_MAX=%u\n", CHAR_BIT, SCHAR_MIN, SCHAR_MAX, UCHAR_MAX);
    printf("SHRT=[%d..%d] INT=[%d..%d] LONG=[%ld..%ld] LLONG=[%lld..%lld]\n",
           SHRT_MIN, SHRT_MAX, INT_MIN, INT_MAX, LONG_MIN, LONG_MAX, LLONG_MIN, LLONG_MAX);
    printf("INT8_MAX=%d INT64_MAX=%lld UINT32_MAX=%u SIZE_MAX=%zu\n",
           INT8_MAX, (long long)INT64_MAX, UINT32_MAX, SIZE_MAX);
    printf("INT_LEAST16_MAX=%d INT_FAST32_MAX=%lld INTPTR_MAX=%lld INTMAX_MAX=%lld\n",
           INT_LEAST16_MAX, (long long)INT_FAST32_MAX, (long long)INTPTR_MAX, (long long)INTMAX_MAX);
    printf("PTRDIFF_MAX=%lld SIG_ATOMIC_MAX=%lld WCHAR_MAX=%lld WINT_MAX=%llu\n",
           (long long)PTRDIFF_MAX, (long long)SIG_ATOMIC_MAX, (long long)WCHAR_MAX, (unsigned long long)WINT_MAX);
    printf("INT32_C=%d UINT64_C=%llu\n", INT32_C(42), (unsigned long long)UINT64_C(100));

#ifdef INT_WIDTH
    printf("C23 widths: BOOL_MAX=%d CHAR_WIDTH=%d INT_WIDTH=%d INT32_WIDTH=%d SIZE_WIDTH=%d\n",
           BOOL_MAX, CHAR_WIDTH, INT_WIDTH, INT32_WIDTH, SIZE_WIDTH);
#endif
    printf("FLT_RADIX=%d FLT_ROUNDS=%d FLT_EVAL_METHOD=%d\n", FLT_RADIX, FLT_ROUNDS, FLT_EVAL_METHOD);
    printf("DBL_DIG=%d DBL_EPSILON=%g DBL_MAX=%g DBL_TRUE_MIN=%g\n",
           DBL_DIG, DBL_EPSILON, DBL_MAX, DBL_TRUE_MIN);
#ifdef DBL_NORM_MAX
    printf("DBL_NORM_MAX=%g\n", DBL_NORM_MAX);
#endif
#ifdef DBL_IS_IEC_60559
    printf("DBL_IS_IEC_60559=%d\n", DBL_IS_IEC_60559);
#endif
}
