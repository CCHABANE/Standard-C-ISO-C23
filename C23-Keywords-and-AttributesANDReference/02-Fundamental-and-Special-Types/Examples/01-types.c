#include <limits.h>
#include <stdio.h>

static void print_tag(void)
{
    puts("void return and void parameter list");
}

int main(void)
{
    print_tag();

    char c = 'A';
    signed char sc = -10;
    unsigned char uc = 250;
    short s = -123;
    unsigned short us = 50000;
    int i = -42;
    unsigned int ui = 42u;
    long l = 100000L;
    long long ll = 10000000000LL;
    float f = 1.5f;
    double d = 2.75;
    long double ld = 3.125L;
    bool flag = true;

    void *generic = &i;
    (void)generic;

    printf("char=%c sc=%d uc=%u short=%d ushort=%u int=%d uint=%u\n",
           c, sc, uc, s, us, i, ui);
    printf("long=%ld llong=%lld float=%.1f double=%.2f ldouble=%.3Lf bool=%d\n",
           l, ll, f, d, ld, flag);

#if defined(__BITINT_MAXWIDTH__) && __BITINT_MAXWIDTH__ >= 12
    signed _BitInt(12) bi_s = -500;
    unsigned _BitInt(7) bi_u = 120u;
    printf("_BitInt(12)=%d _BitInt(7)=%u\n", (int)bi_s, (unsigned)bi_u);
#else
    puts("_BitInt(N) not supported by this compiler version");
#endif

#ifndef __STDC_NO_COMPLEX__
    double _Complex z = 3.0 + 4.0 * 1.0i;
    printf("_Complex size = %zu\n", sizeof z);
#endif

#ifdef _Imaginary_I
    double _Imaginary im = 2.0 * _Imaginary_I;
    printf("_Imaginary size = %zu\n", sizeof im);
#else
    puts("_Imaginary is optional and not enabled on this target");
#endif

#ifdef __STDC_IEC_60559_DFP__
    _Decimal32 d32 = 1.25DF;
    _Decimal64 d64 = 1234.5678DD;
    _Decimal128 d128 = 1.0000000000000001DL;
    printf("DFP sizes: %zu %zu %zu\n", sizeof d32, sizeof d64, sizeof d128);
#else
    puts("_Decimal32 / _Decimal64 / _Decimal128 require __STDC_IEC_60559_DFP__");
#endif
    return 0;
}
