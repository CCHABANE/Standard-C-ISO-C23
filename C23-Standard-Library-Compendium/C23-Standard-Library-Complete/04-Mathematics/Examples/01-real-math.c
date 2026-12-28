#include <math.h>
#include <stdio.h>

int main(void)
{
    double x = 0.5;
    printf("class=%d finite=%d inf=%d nan=%d normal=%d signbit=%d\n",
           fpclassify(x), isfinite(x), isinf(x), isnan(x), isnormal(x), signbit(-x));
    printf("isgreater=%d isgreaterequal=%d isless=%d islessequal=%d islessgreater=%d isunordered=%d\n",
           isgreater(2.0, 1.0), isgreaterequal(2.0, 2.0), isless(1.0, 2.0),
           islessequal(2.0, 2.0), islessgreater(1.0, 2.0), isunordered(NAN, 1.0));
    printf("sin=%.3f cos=%.3f tan=%.3f asin=%.3f acos=%.3f atan=%.3f atan2=%.3f\n",
           sin(x), cos(x), tan(x), asin(x), acos(x), atan(x), atan2(1.0, 1.0));
    printf("sinh=%.3f cosh=%.3f tanh=%.3f asinh=%.3f acosh=%.3f atanh=%.3f\n",
           sinh(x), cosh(x), tanh(x), asinh(x), acosh(1.5), atanh(x));
    printf("exp=%.3f exp2=%.3f expm1=%.3f log=%.3f log10=%.3f log2=%.3f log1p=%.3f ilogb=%d logb=%.1f\n",
           exp(x), exp2(3.0), expm1(x), log(2.0), log10(100.0), log2(8.0), log1p(x), ilogb(8.0), logb(8.0));

    int exp_out = 0;
    double ip = 0.0;
    printf("frexp=%.2f ldexp=%.1f modf_frac=%.2f scalbn=%.1f scalbln=%.1f\n",
           frexp(8.0, &exp_out), ldexp(1.0, 3), modf(3.25, &ip), scalbn(2.0, 3), scalbln(2.0, 2L));
    printf("pow=%.1f sqrt=%.3f cbrt=%.3f hypot=%.1f erf=%.3f erfc=%.3f tgamma=%.1f lgamma=%.3f\n",
           pow(2.0, 10.0), sqrt(2.0), cbrt(27.0), hypot(3.0, 4.0),
           erf(1.0), erfc(1.0), tgamma(5.0), lgamma(5.0));

    int q = 0;
    printf("ceil=%.0f floor=%.0f trunc=%.0f round=%.0f lround=%ld llround=%lld rint=%.0f nearbyint=%.0f\n",
           ceil(2.3), floor(2.7), trunc(-2.7), round(2.5), lround(2.5), llround(2.5), rint(2.5), nearbyint(2.5));
    printf("fma=%.1f fmod=%.1f remainder=%.1f remquo=%.1f fdim=%.1f fmax=%.1f fmin=%.1f copysign=%.1f nextafter=%.16f\n",
           fma(2.0, 3.0, 4.0), fmod(7.5, 2.0), remainder(7.5, 2.0), remquo(7.5, 2.0, &q),
           fdim(5.0, 2.0), fmax(2.0, 5.0), fmin(2.0, 5.0), copysign(3.0, -1.0), nextafter(1.0, 2.0));
}
