#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

int main(void)
{
    int n_written = 0;
    int x = 42;
    unsigned int ux = 42u;
    double d = 123.456;

    /* Flags: -, +, space, #, 0 and dynamic width/precision (*) */
    printf("[%-6d][%+6d][% 6d][%06d][%*.*f]\n", x, x, x, x, 8, 2, d);

    /* Integer specifiers: %d, %i, %u, %o, %x, %X */
    printf("d=%d i=%i u=%u o=%#o x=%#x X=%#X\n", x, x, ux, ux, ux, ux);

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    /* C23 binary specifiers: %b, %B */
    printf("b=%#b B=%#B\n", ux, ux);
#endif

    /* Floating specifiers: %f, %F, %e, %E, %g, %G, %a, %A */
    printf("f=%f F=%F e=%e E=%E g=%g G=%G a=%a A=%A\n", d, d, d, d, d, d, d, d);

    /* %c, %s, %p, %n, %% */
    printf("c=%c s=%.3s p=%p %% %n\n", 'Z', "C23-text", (void *)&x, &n_written);
    printf("bytes written before %%n = %d\n", n_written);

    /* Standard length modifiers: hh, h, l, ll, j, z, t, L */
    signed char sc = -5;
    short sh = -12;
    long lg = 123456L;
    long long llg = 123456789012LL;
    intmax_t im = INTMAX_MAX;
    size_t sz = sizeof(double);
    ptrdiff_t pd = 10;
    long double ld = 3.14159265L;
    printf("hh=%hhd h=%hd l=%ld ll=%lld j=%jd z=%zu t=%td L=%Lf\n",
           sc, sh, lg, llg, im, sz, pd, ld);

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    /* C23 exact-width (wN) and fastest-width (wfN) length modifiers */
    int32_t i32 = 32;
    int_fast32_t if32 = 64;
    printf("w32=%w32d wf32=%wf32d\n", i32, if32);
#endif
    return 0;
}
