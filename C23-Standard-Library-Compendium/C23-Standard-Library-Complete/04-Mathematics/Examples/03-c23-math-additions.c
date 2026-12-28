#include <math.h>
#include <stdio.h>

int main(void)
{
#ifdef iszero
    printf("iszero(0.0)=%d issubnormal(0.0)=%d iscanonical(1.0)=%d issignaling(NAN)=%d iseqsig(1,1)=%d\n",
           iszero(0.0), issubnormal(0.0), iscanonical(1.0), issignaling(NAN), iseqsig(1.0, 1.0));
#endif
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L && defined(sinpi)
    printf("sinpi(0.5)=%.1f cospi(1.0)=%.1f tanpi(0.25)=%.1f\n",
           sinpi(0.5), cospi(1.0), tanpi(0.25));
    printf("exp10(2)=%.1f roundeven(2.5)=%.1f pown(2,3)=%.1f rootn(8,3)=%.1f rsqrt(4)=%.2f\n",
           exp10(2.0), roundeven(2.5), pown(2.0, 3), rootn(8.0, 3), rsqrt(4.0));
    printf("fmaximum=%.1f fminimum=%.1f nextup=%.16f nextdown=%.16f\n",
           fmaximum(1.0, 3.0), fminimum(1.0, 3.0), nextup(1.0), nextdown(1.0));
    printf("fadd=%.1f fsub=%.1f fmul=%.1f fdiv=%.1f ffma=%.1f fsqrt=%.2f\n",
           fadd(1.0, 2.0), fsub(5.0, 2.0), fmul(2.0, 3.0), fdiv(6.0, 2.0), ffma(2.0, 3.0, 1.0), fsqrt(9.0));
#else
    puts("Note: C23 extended math functions (sinpi, exp10, pown, etc.) require glibc 2.39+/GCC 14+ with full C23 libm.");
    printf("Fallback nan(\"1\") isnan=%d\n", isnan(nan("1")));
#endif
}
